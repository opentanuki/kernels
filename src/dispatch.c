#include "internal.h"
#include <stdint.h>

int ot_abi_version(void) { return OT_ABI_VERSION; }

int ot_available(int backend) {
    switch (backend) {
    case OT_AUTO:
    case OT_SCALAR: return 1;
#ifdef OT_X86
    case OT_SSE2: return 1;  /* Baseline on x86-64. */
    case OT_AVX2: return !!__builtin_cpu_supports("avx2");
    case OT_AVX512: return __builtin_cpu_supports("avx2") &&
                           __builtin_cpu_supports("avx512f");
#endif
#ifdef OT_ARM64
    case OT_NEON: return 1;  /* Advanced SIMD is required on supported arm64 targets. */
#endif
    default: return 0;
    }
}

int ot_select(size_t count, size_t itemsize) {
    if (itemsize != 4 && itemsize != 8) return -1;
    if (count >= 64 / itemsize && ot_available(OT_AVX512)) return OT_AVX512;
    if (count >= 32 / itemsize && ot_available(OT_AVX2)) return OT_AVX2;
    if (count >= 16 / itemsize && ot_available(OT_SSE2)) return OT_SSE2;
    if (count >= 16 / itemsize && ot_available(OT_NEON)) return OT_NEON;
    return OT_SCALAR;
}

static int execute(const void *a, const void *b, void *out, size_t n,
                   size_t itemsize, int backend) {
    static const ot_batch functions[][2] = {
        {NULL, NULL}, {ot_scalar_f32, ot_scalar_f64},
#ifdef OT_X86
        {ot_sse2_f32, ot_sse2_f64}, {ot_avx2_f32, ot_avx2_f64},
        {ot_avx512_f32, ot_avx512_f64},
#else
        {NULL, NULL}, {NULL, NULL}, {NULL, NULL},
#endif
#ifdef OT_ARM64
        {ot_neon_f32, ot_neon_f64},
#else
        {NULL, NULL},
#endif
    };
    if (backend < OT_AUTO || backend > OT_NEON ||
        n > SIZE_MAX / (5 * itemsize) || (n && (!a || !b || !out)))
        return OT_INVALID;
    if (backend == OT_AUTO) backend = ot_select(n, itemsize);
    if (!ot_available(backend)) return OT_UNAVAILABLE;
    if (n) functions[backend][itemsize == 8](a, b, out, n);
    return OT_OK;
}

int ot_pentarnion_mul_f32(const float *a, const float *b, float *out,
                          size_t n, int backend) {
    return execute(a, b, out, n, sizeof(float), backend);
}

int ot_pentarnion_mul_f64(const double *a, const double *b, double *out,
                          size_t n, int backend) {
    return execute(a, b, out, n, sizeof(double), backend);
}
