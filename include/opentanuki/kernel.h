#ifndef OPENTANUKI_KERNEL_H
#define OPENTANUKI_KERNEL_H
#include <stddef.h>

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

#define OT_ABI_VERSION 2

enum ot_backend {
    OT_AUTO = 0, OT_SCALAR = 1, OT_SSE2 = 2,
    OT_AVX2 = 3, OT_AVX512 = 4, OT_NEON = 5
};
enum ot_status { OT_OK = 0, OT_INVALID = 1, OT_UNAVAILABLE = 2 };

OT_API int ot_abi_version(void);
OT_API int ot_available(int backend);
/* Select a backend for count products of float (4 bytes) or double (8 bytes).
 * Returns -1 for an invalid element size. */
OT_API int ot_select(size_t count, size_t itemsize);

/* Read-only implementation descriptors in implementation ID order. Indices
 * are local to this build. The slug names the implementation within its
 * map, the algorithm slug names the algorithm it realizes and circuit is
 * the catalogue ID of its primary circuit. A null function pointer means
 * the precision or layout is unsupported. Row entry
 * points take consecutive rows of coefficients. Planar entry points take a
 * row count and a stride, and coefficient j of row i lies at position
 * j * stride + i of each buffer. Entry kernels[backend] holds the ID of the
 * kernel compiled for that backend and is null for OT_AUTO and for backends
 * absent from this build. */
typedef int (*ot_f32)(const float *, const float *, float *, size_t, int);
typedef int (*ot_f64)(const double *, const double *, double *, size_t, int);
typedef int (*ot_planar_f32)(const float *, const float *, float *, size_t, size_t, int);
typedef int (*ot_planar_f64)(const double *, const double *, double *, size_t, size_t, int);
typedef struct {
    const char *id, *map, *slug, *algorithm, *circuit;
    size_t left, right, output;
    int is_default;
    ot_f32 f32;
    ot_f64 f64;
    ot_planar_f32 planar_f32;
    ot_planar_f64 planar_f64;
    const char *kernels[OT_NEON + 1];
} ot_implementation_info;

OT_API size_t ot_implementation_count(void);
OT_API const ot_implementation_info *ot_implementation_at(size_t index);
OT_API int ot_implementation_available(size_t index, int backend);
OT_API int ot_implementation_select(size_t index, size_t count, size_t itemsize);
/* The ID of the kernel that OT_AUTO runs for count products of the given
 * element size, or a null pointer for an invalid index, an invalid element
 * size or an unsupported precision. */
OT_API const char *ot_implementation_kernel(size_t index, size_t count, size_t itemsize);

/* Each declared row function takes two row buffers, a disjoint output, a
 * row count and a backend. A planar function, named with the suffix
 * _planar, also takes the stride after the row count. Buffers may be null
 * when the count is zero. */
#include "opentanuki/registered.h"

#ifdef __cplusplus
}
#endif
#endif
