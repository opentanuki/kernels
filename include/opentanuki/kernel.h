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

#define OT_ABI_VERSION 1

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

/* Each buffer contains count rows in the basis (1,I,J,K,L). The input
 * buffers may coincide. Output storage must be disjoint from both inputs.
 * No buffers are read or written when count is zero. */
OT_API int ot_pentarnion_mul_f32(const float *a, const float *b, float *out,
                                size_t count, int backend);
OT_API int ot_pentarnion_mul_f64(const double *a, const double *b, double *out,
                                size_t count, int backend);

/* Same layout and status codes. Guarded rows use direct multiplication. */
OT_API int ot_pentarnion_mul_guarded44_f32(const float *a, const float *b, float *out,
                                          size_t count, int backend);
OT_API int ot_pentarnion_mul_guarded44_f64(const double *a, const double *b, double *out,
                                          size_t count, int backend);

#ifdef __cplusplus
}
#endif
#endif
