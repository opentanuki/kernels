/* Transposes between rows of five interleaved coefficients and five
 * coefficient vectors, using AVX-512 two-source permutes. A block of W rows
 * fills five whole vectors, and coefficient j of row r is element 5r + j.
 * Each coefficient vector takes its lanes from the first two vectors and
 * from the next two with one permute each, merges them with a blend and
 * fills the remaining lanes from the last vector with a masked permute.
 * Storing reverses the steps. W is 8 for double and 16 for float. The
 * index tables list lanes from the highest down, as _mm512_set_epi* expects.
 * The shared template uses them for every input and output of five
 * coefficients. */
#include <immintrin.h>

static inline void ot_rows_load_pd(const double *p, __m512d v[5]) {
    const __m512d l0 = _mm512_loadu_pd(p), l1 = _mm512_loadu_pd(p + 8), l2 = _mm512_loadu_pd(p + 16);
    const __m512d l3 = _mm512_loadu_pd(p + 24), l4 = _mm512_loadu_pd(p + 32);
    v[0] = _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x70,
        _mm512_permutex2var_pd(l0, _mm512_set_epi64(0, 0, 0, 0, 15, 10, 5, 0), l1),
        _mm512_permutex2var_pd(l2, _mm512_set_epi64(0, 14, 9, 4, 0, 0, 0, 0), l3)),
        (__mmask8)0x80, _mm512_set_epi64(3, 0, 0, 0, 0, 0, 0, 0), l4);
    v[1] = _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x78,
        _mm512_permutex2var_pd(l0, _mm512_set_epi64(0, 0, 0, 0, 0, 11, 6, 1), l1),
        _mm512_permutex2var_pd(l2, _mm512_set_epi64(0, 15, 10, 5, 0, 0, 0, 0), l3)),
        (__mmask8)0x80, _mm512_set_epi64(4, 0, 0, 0, 0, 0, 0, 0), l4);
    v[2] = _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x38,
        _mm512_permutex2var_pd(l0, _mm512_set_epi64(0, 0, 0, 0, 0, 12, 7, 2), l1),
        _mm512_permutex2var_pd(l2, _mm512_set_epi64(0, 0, 11, 6, 1, 0, 0, 0), l3)),
        (__mmask8)0xc0, _mm512_set_epi64(5, 0, 0, 0, 0, 0, 0, 0), l4);
    v[3] = _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x38,
        _mm512_permutex2var_pd(l0, _mm512_set_epi64(0, 0, 0, 0, 0, 13, 8, 3), l1),
        _mm512_permutex2var_pd(l2, _mm512_set_epi64(0, 0, 12, 7, 2, 0, 0, 0), l3)),
        (__mmask8)0xc0, _mm512_set_epi64(6, 1, 0, 0, 0, 0, 0, 0), l4);
    v[4] = _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x38,
        _mm512_permutex2var_pd(l0, _mm512_set_epi64(0, 0, 0, 0, 0, 14, 9, 4), l1),
        _mm512_permutex2var_pd(l2, _mm512_set_epi64(0, 0, 13, 8, 3, 0, 0, 0), l3)),
        (__mmask8)0xc0, _mm512_set_epi64(7, 2, 0, 0, 0, 0, 0, 0), l4);
}
static inline void ot_rows_store_pd(double *p, const __m512d c[5]) {
    _mm512_storeu_pd(p + 0, _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x8c,
        _mm512_permutex2var_pd(c[0], _mm512_set_epi64(0, 9, 1, 0, 0, 0, 8, 0), c[1]),
        _mm512_permutex2var_pd(c[2], _mm512_set_epi64(1, 0, 0, 0, 8, 0, 0, 0), c[3])),
        (__mmask8)0x10, _mm512_set_epi64(0, 0, 0, 0, 0, 0, 0, 0), c[4]));
    _mm512_storeu_pd(p + 8, _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x31,
        _mm512_permutex2var_pd(c[0], _mm512_set_epi64(3, 0, 0, 0, 10, 2, 0, 0), c[1]),
        _mm512_permutex2var_pd(c[2], _mm512_set_epi64(0, 0, 10, 2, 0, 0, 0, 9), c[3])),
        (__mmask8)0x42, _mm512_set_epi64(0, 2, 0, 0, 0, 0, 1, 0), c[4]));
    _mm512_storeu_pd(p + 16, _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0xc6,
        _mm512_permutex2var_pd(c[0], _mm512_set_epi64(0, 0, 12, 4, 0, 0, 0, 11), c[1]),
        _mm512_permutex2var_pd(c[2], _mm512_set_epi64(12, 4, 0, 0, 0, 11, 3, 0), c[3])),
        (__mmask8)0x8, _mm512_set_epi64(0, 0, 0, 0, 3, 0, 0, 0), c[4]));
    _mm512_storeu_pd(p + 24, _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x18,
        _mm512_permutex2var_pd(c[0], _mm512_set_epi64(14, 6, 0, 0, 0, 13, 5, 0), c[1]),
        _mm512_permutex2var_pd(c[2], _mm512_set_epi64(0, 0, 0, 13, 5, 0, 0, 0), c[3])),
        (__mmask8)0x21, _mm512_set_epi64(0, 0, 5, 0, 0, 0, 0, 4), c[4]));
    _mm512_storeu_pd(p + 32, _mm512_mask_permutexvar_pd(_mm512_mask_blend_pd((__mmask8)0x63,
        _mm512_permutex2var_pd(c[0], _mm512_set_epi64(0, 0, 0, 15, 7, 0, 0, 0), c[1]),
        _mm512_permutex2var_pd(c[2], _mm512_set_epi64(0, 15, 7, 0, 0, 0, 14, 6), c[3])),
        (__mmask8)0x84, _mm512_set_epi64(7, 0, 0, 0, 0, 6, 0, 0), c[4]));
}
static inline void ot_rows_load_ps(const float *p, __m512 v[5]) {
    const __m512 l0 = _mm512_loadu_ps(p), l1 = _mm512_loadu_ps(p + 16), l2 = _mm512_loadu_ps(p + 32);
    const __m512 l3 = _mm512_loadu_ps(p + 48), l4 = _mm512_loadu_ps(p + 64);
    v[0] = _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0x1f80,
        _mm512_permutex2var_ps(l0, _mm512_set_epi32(0, 0, 0, 0, 0, 0, 0, 0, 0, 30, 25, 20, 15, 10, 5, 0), l1),
        _mm512_permutex2var_ps(l2, _mm512_set_epi32(0, 0, 0, 28, 23, 18, 13, 8, 3, 0, 0, 0, 0, 0, 0, 0), l3)),
        (__mmask16)0xe000, _mm512_set_epi32(11, 6, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), l4);
    v[1] = _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0x1f80,
        _mm512_permutex2var_ps(l0, _mm512_set_epi32(0, 0, 0, 0, 0, 0, 0, 0, 0, 31, 26, 21, 16, 11, 6, 1), l1),
        _mm512_permutex2var_ps(l2, _mm512_set_epi32(0, 0, 0, 29, 24, 19, 14, 9, 4, 0, 0, 0, 0, 0, 0, 0), l3)),
        (__mmask16)0xe000, _mm512_set_epi32(12, 7, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), l4);
    v[2] = _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0x1fc0,
        _mm512_permutex2var_ps(l0, _mm512_set_epi32(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 22, 17, 12, 7, 2), l1),
        _mm512_permutex2var_ps(l2, _mm512_set_epi32(0, 0, 0, 30, 25, 20, 15, 10, 5, 0, 0, 0, 0, 0, 0, 0), l3)),
        (__mmask16)0xe000, _mm512_set_epi32(13, 8, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), l4);
    v[3] = _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0x1fc0,
        _mm512_permutex2var_ps(l0, _mm512_set_epi32(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 23, 18, 13, 8, 3), l1),
        _mm512_permutex2var_ps(l2, _mm512_set_epi32(0, 0, 0, 31, 26, 21, 16, 11, 6, 1, 0, 0, 0, 0, 0, 0), l3)),
        (__mmask16)0xe000, _mm512_set_epi32(14, 9, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), l4);
    v[4] = _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0xfc0,
        _mm512_permutex2var_ps(l0, _mm512_set_epi32(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 24, 19, 14, 9, 4), l1),
        _mm512_permutex2var_ps(l2, _mm512_set_epi32(0, 0, 0, 0, 27, 22, 17, 12, 7, 2, 0, 0, 0, 0, 0, 0), l3)),
        (__mmask16)0xf000, _mm512_set_epi32(15, 10, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), l4);
}
static inline void ot_rows_store_ps(float *p, const __m512 c[5]) {
    _mm512_storeu_ps(p + 0, _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0x318c,
        _mm512_permutex2var_ps(c[0], _mm512_set_epi32(3, 0, 0, 0, 18, 2, 0, 0, 0, 17, 1, 0, 0, 0, 16, 0), c[1]),
        _mm512_permutex2var_ps(c[2], _mm512_set_epi32(0, 0, 18, 2, 0, 0, 0, 17, 1, 0, 0, 0, 16, 0, 0, 0), c[3])),
        (__mmask16)0x4210, _mm512_set_epi32(0, 2, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0), c[4]));
    _mm512_storeu_ps(p + 16, _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0x18c6,
        _mm512_permutex2var_ps(c[0], _mm512_set_epi32(22, 6, 0, 0, 0, 21, 5, 0, 0, 0, 20, 4, 0, 0, 0, 19), c[1]),
        _mm512_permutex2var_ps(c[2], _mm512_set_epi32(0, 0, 0, 21, 5, 0, 0, 0, 20, 4, 0, 0, 0, 19, 3, 0), c[3])),
        (__mmask16)0x2108, _mm512_set_epi32(0, 0, 5, 0, 0, 0, 0, 4, 0, 0, 0, 0, 3, 0, 0, 0), c[4]));
    _mm512_storeu_ps(p + 32, _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0x8c63,
        _mm512_permutex2var_ps(c[0], _mm512_set_epi32(0, 25, 9, 0, 0, 0, 24, 8, 0, 0, 0, 23, 7, 0, 0, 0), c[1]),
        _mm512_permutex2var_ps(c[2], _mm512_set_epi32(9, 0, 0, 0, 24, 8, 0, 0, 0, 23, 7, 0, 0, 0, 22, 6), c[3])),
        (__mmask16)0x1084, _mm512_set_epi32(0, 0, 0, 8, 0, 0, 0, 0, 7, 0, 0, 0, 0, 6, 0, 0), c[4]));
    _mm512_storeu_ps(p + 48, _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0xc631,
        _mm512_permutex2var_ps(c[0], _mm512_set_epi32(0, 0, 28, 12, 0, 0, 0, 27, 11, 0, 0, 0, 26, 10, 0, 0), c[1]),
        _mm512_permutex2var_ps(c[2], _mm512_set_epi32(28, 12, 0, 0, 0, 27, 11, 0, 0, 0, 26, 10, 0, 0, 0, 25), c[3])),
        (__mmask16)0x842, _mm512_set_epi32(0, 0, 0, 0, 11, 0, 0, 0, 0, 10, 0, 0, 0, 0, 9, 0), c[4]));
    _mm512_storeu_ps(p + 64, _mm512_mask_permutexvar_ps(_mm512_mask_blend_ps((__mmask16)0x6318,
        _mm512_permutex2var_ps(c[0], _mm512_set_epi32(0, 0, 0, 31, 15, 0, 0, 0, 30, 14, 0, 0, 0, 29, 13, 0), c[1]),
        _mm512_permutex2var_ps(c[2], _mm512_set_epi32(0, 31, 15, 0, 0, 0, 30, 14, 0, 0, 0, 29, 13, 0, 0, 0), c[3])),
        (__mmask16)0x8421, _mm512_set_epi32(15, 0, 0, 0, 0, 14, 0, 0, 0, 0, 13, 0, 0, 0, 0, 12), c[4]));
}
