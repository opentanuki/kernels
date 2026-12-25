#include "opentanuki/kernel.h"
#include <stdint.h>

int ot_abi_version(void) { return OT_ABI_VERSION; }

int ot_available(int backend) {
    switch (backend) {
    case OT_AUTO:
    case OT_SCALAR: return 1;
#ifdef OT_X86
    case OT_SSE2: return 1;  /* Baseline on x86-64. */
    case OT_AVX2: return __builtin_cpu_supports("avx2") &&
                         __builtin_cpu_supports("fma");
    case OT_AVX512: return __builtin_cpu_supports("avx2") &&
                           __builtin_cpu_supports("avx512f");
#endif
#ifdef OT_ARM64
    case OT_NEON: return 1;  /* Advanced SIMD is required on supported arm64 targets. */
#endif
    default: return 0;
    }
}

/* Kernel entry points. Element i of inputs points to the coefficients of
 * input i. */
typedef void (*kernel_rows)(const void *const *, void *, size_t);
typedef void (*kernel_planar)(const void *const *, void *, size_t, size_t);
typedef struct {
    ot_implementation_info info;
    kernel_rows functions[OT_NEON + 1][2];
    kernel_planar planar[OT_NEON + 1][2];
} entry;

static int execute(size_t index, const void *const *inputs, void *out,
                   size_t count, size_t itemsize, int backend);
static int execute_planar(size_t index, const void *const *inputs, void *out,
                          size_t count, size_t stride, size_t itemsize, int backend);
#include "registry.inc"

size_t ot_implementation_count(void) { return sizeof registry / sizeof *registry; }

const ot_implementation_info *ot_implementation_at(size_t index) {
    return index < ot_implementation_count() ? &registry[index].info : NULL;
}

int ot_implementation_available(size_t index, int backend) {
    if (index >= ot_implementation_count() || !ot_available(backend)) return 0;
    return backend == OT_AUTO || registry[index].functions[backend][0] ||
           registry[index].functions[backend][1];
}

/* Index SIZE_MAX selects by CPU support alone, as ot_select reports. */
static int select_backend(size_t index, size_t count, size_t itemsize) {
    static const int order[] = {OT_AVX512, OT_AVX2, OT_SSE2, OT_NEON};
    static const int width[] = {64, 32, 16, 16};
    if (itemsize != 4 && itemsize != 8) return -1;
    for (size_t i = 0; i < sizeof order / sizeof *order; ++i) {
        if (count < width[i] / itemsize) continue;
        if (index == SIZE_MAX ? ot_available(order[i]) : ot_implementation_available(index, order[i]))
            return order[i];
    }
    return OT_SCALAR;
}

int ot_select(size_t count, size_t itemsize) {
    return select_backend(SIZE_MAX, count, itemsize);
}

int ot_implementation_select(size_t index, size_t count, size_t itemsize) {
    const ot_implementation_info *info = ot_implementation_at(index);
    if (!info || (itemsize == 4 && !info->f32) || (itemsize == 8 && !info->f64))
        return -1;
    return select_backend(index, count, itemsize);
}

const char *ot_implementation_kernel(size_t index, size_t count, size_t itemsize) {
    int backend = ot_implementation_select(index, count, itemsize);
    return backend < 0 ? NULL : registry[index].info.kernels[backend];
}

/* With a nonzero count, every input pointer and the output must be present. */
static int present(const ot_implementation_info *info, const void *const *inputs,
                   const void *out, size_t count) {
    if (!count) return 1;
    if (!inputs || !out) return 0;
    for (size_t i = 0; i < info->arity; ++i)
        if (!inputs[i]) return 0;
    return 1;
}

/* A buffer of count rows of the given width has count * width elements. */
static int rows_fit(const ot_implementation_info *info, size_t count, size_t itemsize) {
    size_t limit = SIZE_MAX / itemsize;
    if (count > limit / info->output_dimension) return 0;
    for (size_t i = 0; i < info->arity; ++i)
        if (count > limit / info->input_dimensions[i]) return 0;
    return 1;
}

static int execute(size_t index, const void *const *inputs, void *out,
                   size_t count, size_t itemsize, int backend) {
    const ot_implementation_info *info = &registry[index].info;
    if (backend < OT_AUTO || backend > OT_NEON || !rows_fit(info, count, itemsize) ||
        !present(info, inputs, out, count))
        return OT_INVALID;
    if (backend == OT_AUTO) backend = select_backend(index, count, itemsize);
    kernel_rows fn = registry[index].functions[backend][itemsize == 8];
    if (!fn || !ot_available(backend)) return OT_UNAVAILABLE;
    if (count) fn(inputs, out, count);
    return OT_OK;
}

/* The last element of a planar buffer lies at (width - 1) * stride + count - 1. */
static int planar_fits(size_t width, size_t count, size_t stride, size_t itemsize) {
    size_t limit = SIZE_MAX / itemsize;
    return count <= limit && (width <= 1 || stride <= (limit - count) / (width - 1));
}

static int execute_planar(size_t index, const void *const *inputs, void *out,
                          size_t count, size_t stride, size_t itemsize, int backend) {
    const ot_implementation_info *info = &registry[index].info;
    if (backend < OT_AUTO || backend > OT_NEON || (count && stride < count) ||
        !planar_fits(info->output_dimension, count, stride, itemsize) ||
        !present(info, inputs, out, count))
        return OT_INVALID;
    for (size_t i = 0; i < info->arity; ++i)
        if (!planar_fits(info->input_dimensions[i], count, stride, itemsize)) return OT_INVALID;
    if (backend == OT_AUTO) backend = select_backend(index, count, itemsize);
    kernel_planar fn = registry[index].planar[backend][itemsize == 8];
    if (!fn || !ot_available(backend)) return OT_UNAVAILABLE;
    if (count) fn(inputs, out, count, stride);
    return OT_OK;
}
