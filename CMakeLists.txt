cmake_minimum_required(VERSION 3.18)
project(opentanuki_kernels VERSION 0.1.0 LANGUAGES C)
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
option(OT_SIMD "Build native SIMD variants for this architecture" ON)
option(OT_BENCHMARKS "Build the native timing driver" OFF)
include(CTest)

# Keep the dispatcher and scalar fallback free of optional instructions.
string(TOLOWER "${CMAKE_SYSTEM_PROCESSOR}" arch)
if(APPLE AND CMAKE_OSX_ARCHITECTURES)
    set(arch "${CMAKE_OSX_ARCHITECTURES}")
endif()
# A metadata edit, addition or removal triggers a fresh configure.
find_package(Python 3.10 REQUIRED COMPONENTS Interpreter)
file(GLOB_RECURSE manifests CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/kernels/implementation.yml")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    ${manifests} tools/registry.py tools/residue_registry.py tools/complex_registry.py
    schemas/implementation.schema.json)
set(backends scalar)
set(architecture_definitions)
if(OT_SIMD AND NOT MSVC AND CMAKE_C_COMPILER_ID MATCHES "GNU|Clang")
    if(arch MATCHES "^(x86_64|amd64)$")
        set(architecture_definitions OT_X86)
        list(APPEND backends sse2 avx2 avx512)
    elseif(arch MATCHES "^(aarch64|arm64)$")
        set(architecture_definitions OT_ARM64)
        list(APPEND backends neon)
    endif()
endif()
set(OT_IMPLEMENTATION_SELECTION "" CACHE FILEPATH
    "Optional measurement subset, one implementation ID per line")
set(selection_args)
if(OT_IMPLEMENTATION_SELECTION)
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${OT_IMPLEMENTATION_SELECTION}")
    list(APPEND selection_args --selection "${OT_IMPLEMENTATION_SELECTION}")
endif()

if(OT_BENCHMARKS)
    list(APPEND selection_args --benchmarks)
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
        tools/benchmark_inputs.py tools/complex_reference.py)
endif()

# Manifests validated by an earlier configure, by content digest, so that a reconfigure parses only what changed.
# CI passes the index of its plan job.
set(OT_MANIFEST_INDEX "${CMAKE_CURRENT_BINARY_DIR}/manifest-index.json" CACHE FILEPATH
    "Validated manifests, read and updated by every configure")

# Generate the registry of one library target from a directory of manifests.
function(ot_registry target generated)
    execute_process(COMMAND "${Python_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/tools/registry.py"
        "${generated}" ${backends} --target ${target} --index "${OT_MANIFEST_INDEX}" ${ARGN}
        RESULT_VARIABLE registry_result)
    if(NOT registry_result EQUAL 0)
        message(FATAL_ERROR "Implementation registration failed. Check the manifests and Python build dependencies.")
    endif()
endfunction()

# A shared library holding the dispatcher and the kernels of one registry.
function(ot_library target generated)
    add_library(${target} SHARED src/dispatch.c)
    target_include_directories(${target} PUBLIC include "${generated}" PRIVATE src)
    target_compile_definitions(${target} PRIVATE OT_BUILD ${architecture_definitions})
    set_target_properties(${target} PROPERTIES C_VISIBILITY_PRESET hidden PREFIX "")
    if(MSVC)
        target_compile_options(${target} PRIVATE /fp:strict /W4)
    else()
        target_compile_options(${target} PRIVATE -Wall -Wextra -Wpedantic
                               -fno-fast-math -ffp-contract=off)
    endif()
endfunction()

# Each source defines one kernel. The remaining arguments are the compile
# definitions generated from its manifest, and evaluation files are named
# relative to the map directory. Its vector routines pass remaining rows to
# the scalar kernel of the same implementation.
function(ot_source target file backend map_directory)
    target_sources(${target} PRIVATE "${file}")
    set_source_files_properties("${file}" PROPERTIES COMPILE_DEFINITIONS "${ARGN}"
        INCLUDE_DIRECTORIES "${CMAKE_CURRENT_SOURCE_DIR}/${map_directory}")
    if(NOT backend STREQUAL "scalar")
        set_property(SOURCE "${file}" APPEND PROPERTY COMPILE_OPTIONS -fno-tree-vectorize)
        if(backend STREQUAL "avx2")
            set_property(SOURCE "${file}" APPEND PROPERTY COMPILE_OPTIONS -mavx2 -mfma)
        elseif(backend STREQUAL "avx512")
            set_property(SOURCE "${file}" APPEND PROPERTY COMPILE_OPTIONS -mavx512f)
        endif()
    endif()
endfunction()

# Only the packaged library installs manifests and has benchmark references.
function(ot_manifest target directory family slug)
    if(SKBUILD AND target STREQUAL "otkernels")
        install(FILES "${directory}/implementation.yml"
                DESTINATION "opentanuki_kernels/kernels/${family}/${slug}")
    endif()
endfunction()

function(ot_map target family)
    if(OT_BENCHMARKS AND target STREQUAL "otkernels")
        target_sources(ot_bench PRIVATE "benchmarks/maps/${family}.c")
    endif()
endfunction()

set(generated "${CMAKE_CURRENT_BINARY_DIR}/generated")
ot_registry(otkernels "${generated}" ${selection_args})
ot_library(otkernels "${generated}")

if(SKBUILD)
    install(TARGETS otkernels LIBRARY DESTINATION opentanuki_kernels
            RUNTIME DESTINATION opentanuki_kernels)
else()
    install(TARGETS otkernels)
    install(FILES include/opentanuki/kernel.h "${generated}/opentanuki/registered.h" DESTINATION include/opentanuki)
endif()
if(BUILD_TESTING)
    add_executable(test_kernel tests/test_kernel.c)
    target_link_libraries(test_kernel PRIVATE otkernels)
    if(OT_IMPLEMENTATION_SELECTION)
        file(STRINGS "${OT_IMPLEMENTATION_SELECTION}" selected_ids)
        list(LENGTH selected_ids selected_count)
        target_compile_definitions(test_kernel PRIVATE OT_TEST_COUNT=${selected_count})
        foreach(iid I000001 I000002 I000003)
            if(iid IN_LIST selected_ids)
                target_compile_definitions(test_kernel PRIVATE OT_TEST_${iid})
            endif()
        endforeach()
    endif()
    add_test(NAME kernels COMMAND test_kernel)
    file(STRINGS "${generated}/typed-manifests.txt" typed_manifests)
    if(typed_manifests)
        add_test(NAME typed_kernels COMMAND "${Python_EXECUTABLE}"
                 "${CMAKE_CURRENT_SOURCE_DIR}/tests/typed_selection.py"
                 "$<TARGET_FILE:otkernels>" "${generated}/typed-manifests.txt")
    endif()

    # Fixture implementations of other arities form a separate library that
    # is never installed. A copy of the Python module beside it loads it.
    file(GLOB_RECURSE fixtures CONFIGURE_DEPENDS
         "${CMAKE_CURRENT_SOURCE_DIR}/tests/fixtures/kernels/implementation.yml")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${fixtures})
    set(fixture_generated "${CMAKE_CURRENT_BINARY_DIR}/fixtures/generated")
    set(fixture_package "${CMAKE_CURRENT_BINARY_DIR}/fixtures/opentanuki_kernels")
    ot_registry(otkernels_fixtures "${fixture_generated}"
                --kernels "${CMAKE_CURRENT_SOURCE_DIR}/tests/fixtures/kernels")
    ot_library(otkernels_fixtures "${fixture_generated}")
    configure_file(python/opentanuki_kernels/__init__.py "${fixture_package}/__init__.py" COPYONLY)
    add_executable(test_arity tests/test_arity.c)
    target_link_libraries(test_arity PRIVATE otkernels_fixtures)
    foreach(target otkernels_fixtures test_arity)
        set_target_properties(${target} PROPERTIES
            LIBRARY_OUTPUT_DIRECTORY "$<1:${fixture_package}>"
            RUNTIME_OUTPUT_DIRECTORY "$<1:${fixture_package}>"
            ARCHIVE_OUTPUT_DIRECTORY "$<1:${fixture_package}>")
    endforeach()
    set_target_properties(otkernels_fixtures PROPERTIES OUTPUT_NAME otkernels)
    add_test(NAME arity_kernels COMMAND test_arity)
    add_test(NAME arity_python COMMAND "${Python_EXECUTABLE}" -m unittest -v test_arity
             WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/tests")
    set_tests_properties(arity_python PROPERTIES ENVIRONMENT "OT_FIXTURE_PACKAGE=${fixture_package}")
    include("${fixture_generated}/sources.cmake")
endif()
if(OT_BENCHMARKS)
    add_executable(ot_bench benchmarks/bench.c)
    # One independent table of regular inputs and exact answers per packed map.
    function(ot_residue_cases directory iid)
        set(record "${CMAKE_CURRENT_SOURCE_DIR}/${directory}/implementation.yml")
        set(cases "${generated}/cases_${iid}.c")
        add_custom_command(OUTPUT "${cases}"
            COMMAND "${Python_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/tools/benchmark_inputs.py"
                    "${record}" "${cases}"
            DEPENDS "${record}" tools/benchmark_inputs.py tools/residue_reference.py VERBATIM)
        target_sources(ot_bench PRIVATE "${cases}")
    endfunction()
    include("${generated}/typed_sources.cmake")
    target_link_libraries(ot_bench PRIVATE otkernels)
    if(UNIX AND NOT APPLE)
        target_link_libraries(ot_bench PRIVATE m)
    endif()
    target_compile_definitions(ot_bench PRIVATE
        OT_COMPILER="${CMAKE_C_COMPILER_ID} ${CMAKE_C_COMPILER_VERSION}"
        OT_CONFIG="$<CONFIG>")
    if(MSVC)
        target_compile_options(ot_bench PRIVATE /fp:strict)
    else()
        target_compile_options(ot_bench PRIVATE -fno-fast-math -ffp-contract=off)
    endif()
endif()
include("${generated}/sources.cmake")
