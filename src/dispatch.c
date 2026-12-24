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

/* Each entry holds the original and guarded kernels for one backend. */
#define OT_PAIR(name) {{ot_##name##_f32, ot_##name##_f64}, \
                       {ot_guarded_##name##_f32, ot_guarded_##name##_f64}}
static const ot_batch functions[OT_NEON+1][2][2] = {
    [OT_SCALAR] = OT_PAIR(scalar),
#ifdef OT_X86
    [OT_SSE2] = OT_PAIR(sse2),
    [OT_AVX2] = OT_PAIR(avx2),
    [OT_AVX512] = OT_PAIR(avx512),
#endif
#ifdef OT_ARM64
    [OT_NEON] = OT_PAIR(neon),
#endif
};

static int execute(const void *a, const void *b, void *out, size_t n,
                   size_t itemsize, int backend, int guarded) {
    if (backend < OT_AUTO || backend > OT_NEON ||
        n > SIZE_MAX / (5 * itemsize) || (n && (!a || !b || !out)))
        return OT_INVALID;
    if (backend == OT_AUTO) backend = ot_select(n, itemsize);
    if (!ot_available(backend)) return OT_UNAVAILABLE;
    if (n) functions[backend][guarded][itemsize == 8](a, b, out, n);
    return OT_OK;
}

int ot_pentarnion_mul_f32(const float *a, const float *b, float *out,
                          size_t n, int backend) {
    return execute(a, b, out, n, sizeof(float), backend, 0);
}

int ot_pentarnion_mul_f64(const double *a, const double *b, double *out,
                          size_t n, int backend) {
    return execute(a, b, out, n, sizeof(double), backend, 0);
}

int ot_pentarnion_mul_guarded44_f32(const float *a, const float *b, float *out,
                                    size_t n, int backend) {
    return execute(a, b, out, n, sizeof(float), backend, 1);
}

int ot_pentarnion_mul_guarded44_f64(const double *a, const double *b, double *out,
                                    size_t n, int backend) {
    return execute(a, b, out, n, sizeof(double), backend, 1);
}
