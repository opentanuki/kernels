#ifndef OPENTANUKI_KERNEL_H
#define OPENTANUKI_KERNEL_H
#include <stddef.h>
#include <stdint.h>

#ifdef _WIN32
# ifdef OT_BUILD
#  define OT_API __declspec(dllexport)
# else
#  define OT_API __declspec(dllimport)
# endif
#else
# define OT_API __attribute__((visibility("default")))
#endif

#ifdef __cplusplus
extern "C" {
#endif

#define OT_ABI_VERSION 3
/* Every implementation takes between 1 and OT_MAX_ARITY inputs. */
#define OT_MAX_ARITY 64

enum ot_backend {
    OT_AUTO = 0, OT_SCALAR = 1, OT_SSE2 = 2,
    OT_AVX2 = 3, OT_AVX512 = 4, OT_NEON = 5
};
enum ot_status { OT_OK = 0, OT_INVALID = 1, OT_UNAVAILABLE = 2 };

OT_API int ot_abi_version(void);
OT_API int ot_available(int backend);
/* Select a backend for count evaluations of float (4 bytes) or double
 * (8 bytes). Returns -1 for an invalid element size. */
OT_API int ot_select(size_t count, size_t itemsize);

/* Entry points of a descriptor. Element i of inputs points to the buffer of
 * input i, for each of the arity inputs, and the field holding the pointer
 * fixes the coefficient type. A row entry point takes consecutive rows of
 * coefficients. A planar entry point also takes a stride, and coefficient j
 * of row i lies at position j * stride + i of each buffer. When count is
 * zero, inputs and output may be null. */
typedef int (*ot_rows)(const void *const *inputs, void *output, size_t count, int backend);
typedef int (*ot_planar)(const void *const *inputs, void *output, size_t count, size_t stride,
                         int backend);

/* Read-only implementation descriptors in implementation ID order. Indices
 * are local to this build. The slug names the implementation within its
 * map, the algorithm slug names the algorithm it realizes and circuit is
 * the catalogue ID of its primary circuit. Input i has input_dimensions[i]
 * coefficients, for i below arity, and the output has output_dimension
 * coefficients. A null entry point means that the precision or layout is
 * unsupported. Entry kernels[backend] holds the ID of the kernel compiled
 * for that backend and is null for OT_AUTO and for backends absent from
 * this build. Entry fused_multiply_add[backend] is 1 when that kernel
 * evaluates weighted gates with fused multiply-add instructions and 0
 * otherwise, including at OT_AUTO and at absent backends. */
typedef struct {
    const char *id, *map, *slug, *algorithm, *circuit;
    size_t arity;
    const size_t *input_dimensions;
    size_t output_dimension;
    int is_default;
    ot_rows f32, f64;
    ot_planar planar_f32, planar_f64;
    const char *kernels[OT_NEON + 1];
    int fused_multiply_add[OT_NEON + 1];
} ot_implementation_info;

OT_API size_t ot_implementation_count(void);
OT_API const ot_implementation_info *ot_implementation_at(size_t index);
OT_API int ot_implementation_available(size_t index, int backend);
OT_API int ot_implementation_select(size_t index, size_t count, size_t itemsize);
/* The ID of the kernel that OT_AUTO runs for count evaluations of the given
 * element size, or a null pointer for an invalid index, an invalid element
 * size or an unsupported precision. */
OT_API const char *ot_implementation_kernel(size_t index, size_t count, size_t itemsize);

/* A packed residue is the base-modulus encoding of the polynomial
 * coefficients, starting with the constant coordinate. A zero degree
 * denotes the ordinary residue ring. Each input and output coordinate
 * belongs to [0, order). An out-of-range input returns OT_INVALID and a
 * divisor outside the group of units returns OT_NONUNIT. On failure the
 * output is unspecified, since earlier blocks may already have been written. */
typedef struct {
    const char *id, *map, *slug, *algorithm, *circuit;
    size_t arity;
    const size_t *input_dimensions;
    size_t output_dimension;
    int is_default;
    uint64_t modulus, order;
    const uint64_t *polynomial;
    size_t degree;
    ot_rows rows;
    ot_planar planar;
    const char *kernels[OT_NEON + 1];
} ot_residue_implementation_info;

enum { OT_NONUNIT = 3 };
OT_API size_t ot_residue_implementation_count(void);
OT_API const ot_residue_implementation_info *ot_residue_implementation_at(size_t index);
OT_API int ot_residue_implementation_available(size_t index, int backend);
OT_API int ot_residue_implementation_select(size_t index, size_t count);

/* Each complex coefficient occupies two adjacent components, real first.
 * The components are float for c64 and double for c128. Dimensions and
 * planar strides count complex coefficients. The item size passed to the
 * selector is 8 for c64 and 16 for c128, including both components. */
typedef struct {
    const char *id, *map, *slug, *algorithm, *circuit;
    size_t arity;
    const size_t *input_dimensions;
    size_t output_dimension;
    int is_default;
    ot_rows c64, c128;
    ot_planar planar_c64, planar_c128;
    const char *kernels[OT_NEON + 1];
} ot_complex_implementation_info;

OT_API size_t ot_complex_implementation_count(void);
OT_API const ot_complex_implementation_info *ot_complex_implementation_at(size_t index);
OT_API int ot_complex_implementation_available(size_t index, int backend);
OT_API int ot_complex_implementation_select(size_t index, size_t count, size_t itemsize);
OT_API const char *ot_complex_implementation_kernel(size_t index, size_t count, size_t itemsize);

/* Each declared row function of an implementation with k inputs takes the
 * k input buffers in argument order, a disjoint output buffer, a row count
 * and a backend. A planar function, named with the suffix _planar, also
 * takes the stride after the row count. Buffers may be null when the count
 * is zero. Kernel sources define OT_KERNEL_SOURCE and skip these
 * declarations, so that adding an implementation, which regenerates them,
 * recompiles only its own kernels and the dispatcher. */
#ifndef OT_KERNEL_SOURCE
#include "opentanuki/registered.h"
#endif

#ifdef __cplusplus
}
#endif
#endif
