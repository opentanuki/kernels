#include "internal.h"
#include <stdint.h>
#include <string.h>

/* Another method names its evaluation file, relative to this directory,
 * before including this header. */
#ifndef OT_EVALUATE
#ifdef OT_GUARDED
#define OT_EVALUATE "guarded-44/evaluate.inc"
#else
#define OT_EVALUATE "studio-44/circuit.inc"
#endif
#endif
/* A gate v + w u with a power-of-two weight w rounds once, because w u is
 * exact. A fused multiply-add evaluates such a gate in one instruction where
 * the variant's instruction set has one. The separate form rounds the same
 * way unless w u overflows or leaves the normal range. */
#if OT_BYTES == 32 && defined(__FMA__)
#include <immintrin.h>
#define OT_FMA_F32(v, u, w) (V)_mm256_fmadd_ps((__m256)(u), (__m256)((V){0} + (w)), (__m256)(v))
#define OT_FMA_F64(v, u, w) (V)_mm256_fmadd_pd((__m256d)(u), (__m256d)((V){0} + (w)), (__m256d)(v))
#elif OT_BYTES == 64 && defined(__AVX512F__)
#include <immintrin.h>
#define OT_FMA_F32(v, u, w) (V)_mm512_fmadd_ps((__m512)(u), (__m512)((V){0} + (w)), (__m512)(v))
#define OT_FMA_F64(v, u, w) (V)_mm512_fmadd_pd((__m512d)(u), (__m512d)((V){0} + (w)), (__m512d)(v))
#elif OT_BYTES == 16 && defined(__aarch64__)
#include <arm_neon.h>
#define OT_FMA_F32(v, u, w) (V)vfmaq_f32((float32x4_t)(v), (float32x4_t)(u), (float32x4_t)((V){0} + (w)))
#define OT_FMA_F64(v, u, w) (V)vfmaq_f64((float64x2_t)(v), (float64x2_t)(u), (float64x2_t)((V){0} + (w)))
#else
#define OT_FMA_F32(v, u, w) ((v) + (w) * (u))
#define OT_FMA_F64(v, u, w) ((v) + (w) * (u))
#endif
/* AVX-512 moves whole blocks of rows with permutes instead of building
 * each coefficient vector one element at a time. */
#if OT_BYTES == 64 && defined(__AVX512F__)
#include "transpose.h"
#define OT_ROWS_LOAD5_F32(v, p) ot_rows_load_ps((p), (__m512 *)(v))
#define OT_ROWS_STORE5_F32(p, v) ot_rows_store_ps((p), (const __m512 *)(v))
#define OT_ROWS_LOAD5_F64(v, p) ot_rows_load_pd((p), (__m512d *)(v))
#define OT_ROWS_STORE5_F64(p, v) ot_rows_store_pd((p), (const __m512d *)(v))
#endif
#define OT_PAIR(p) (p)[0], (p)[5]
#define OT_FOUR(p) OT_PAIR(p), OT_PAIR((p) + 10)
#define OT_EIGHT(p) OT_FOUR(p), OT_FOUR((p) + 20)
#define OT_SIXTEEN(p) OT_EIGHT(p), OT_EIGHT((p) + 40)

#if OT_BYTES == 64
#define OT_PACK OT_SIXTEEN
#elif OT_BYTES == 32
#define OT_PACK OT_EIGHT
#else
#define OT_PACK OT_FOUR
#endif
#define OT_REAL float
#define OT_FMA OT_FMA_F32
#ifdef OT_GUARDED
#define OT_UINT uint32_t
#define OT_DIRECT direct_f32
#endif
#define OT_FUNCTION OT_IMPL(f32)
#define OT_TAIL OT_SCALAR_IMPL(f32)
#define OT_PLANAR_FUNCTION OT_PLANAR_IMPL(f32)
#define OT_PLANAR_TAIL OT_SCALAR_PLANAR_IMPL(f32)
#ifdef OT_ROWS_LOAD5_F32
#define OT_ROWS_LOAD5 OT_ROWS_LOAD5_F32
#define OT_ROWS_STORE5 OT_ROWS_STORE5_F32
#endif
#include "batch.inc"

#if OT_BYTES == 64
#define OT_PACK OT_EIGHT
#elif OT_BYTES == 32
#define OT_PACK OT_FOUR
#else
#define OT_PACK OT_PAIR
#endif
#define OT_REAL double
#define OT_FMA OT_FMA_F64
#ifdef OT_GUARDED
#define OT_UINT uint64_t
#define OT_DIRECT direct_f64
#endif
#define OT_FUNCTION OT_IMPL(f64)
#define OT_TAIL OT_SCALAR_IMPL(f64)
#define OT_PLANAR_FUNCTION OT_PLANAR_IMPL(f64)
#define OT_PLANAR_TAIL OT_SCALAR_PLANAR_IMPL(f64)
#ifdef OT_ROWS_LOAD5_F64
#define OT_ROWS_LOAD5 OT_ROWS_LOAD5_F64
#define OT_ROWS_STORE5 OT_ROWS_STORE5_F64
#endif
#include "batch.inc"
