/* Shared kernel template. A kernel source defines OT_BYTES, the vector width
 * in bytes or 0 for scalar code, and includes a map header that defines the
 * following macros before including this file.
 *
 *   OT_INPUTS(X)   expands X(index, name) once for each input, where index
 *                  counts the inputs from 0 in argument order and name is
 *                  the array holding that input's coefficients
 *   OT_OUTPUT      the array holding the output coefficients
 *   OT_EVALUATE    the evaluation body, named relative to the map directory
 *   OT_PRELUDE     optionally, a file included once per precision before
 *                  the entry points, also named relative to the map directory
 *
 * CMake passes the manifest's shape and tags to every kernel source: the
 * kernel IDs, OT_ARITY, OT_INPUT_DIMENSION_0 and so on, OT_OUTPUT_DIMENSION,
 * OT_F32 and OT_F64 for the listed precisions, OT_PLANAR, and
 * OT_FUSED_MULTIPLY_ADD. The template defines one row and, when OT_PLANAR is
 * 1, one planar entry point for each listed precision. Inside the body, V is
 * the coefficient type, a scalar or one vector of independent lanes.
 * OT_FMA(v, u, w) evaluates the gate v + w u for a constant weight w, and
 * OT_MULADD(x, y, w) evaluates x y + w for three values of type V. A quotient
 * x / y and a reciprocal 1 / x divide lane by lane. OT_SPLAT(c) is the
 * constant c as a value of type V, OT_RATIO(p, q) is the rational
 * constant p/q rounded once to the coefficient type, and OT_CONSTANT(f, d)
 * is an algebraic constant, whose value is rounded once to float32 as f and
 * once to float64 as d. */
#include "internal.h"
#include <stdint.h>
#include <string.h>

#if !defined(OT_ARITY) || !defined(OT_OUTPUT_DIMENSION) || !defined(OT_FUSED_MULTIPLY_ADD) || \
    !defined(OT_F32) || !defined(OT_F64) || !defined(OT_PLANAR)
#error "Compile kernel sources through CMake, which passes the manifest's shape and tags"
#endif

#define OT_CAT_(a, b) a##b
#define OT_CAT(a, b) OT_CAT_(a, b)
/* The number of coefficients of input index, taken from the manifest. */
#define OT_DIMENSION(index) OT_CAT(OT_INPUT_DIMENSION_, index)
/* A name local to this translation unit and the current precision. */
#define OT_LOCAL(name) OT_CAT(name, OT_CAT(_, OT_SUFFIX))

/* OT_INPUTS lists each input of the manifest once, by its index. */
#define OT_COUNT_(index, name) + 1
#define OT_MASK_(index, name) | (1ull << (index))
_Static_assert(0 OT_INPUTS(OT_COUNT_) == OT_ARITY && OT_ARITY <= OT_MAX_ARITY,
               "OT_INPUTS must name every input of the manifest");
_Static_assert((0 OT_INPUTS(OT_MASK_)) == (~0ull >> (64 - OT_ARITY)),
               "OT_INPUTS must number the inputs from 0 in argument order");

/* A constant as a value of type V, which the weighted gates below need. */
#define OT_SPLAT(c) ((V){0} + (c))
/* Both operands are integers below 2^24, so they are exact in either
 * precision, and the quotient rounds once. */
#define OT_RATIO(p, q) ((OT_REAL)(p) / (OT_REAL)(q))
/* The literal of the current precision, chosen when a body expands. */
#define OT_CONSTANT(f, d) OT_CAT(OT_CONSTANT_, OT_SUFFIX)(f, d)
#define OT_CONSTANT_f32(f, d) (f)
#define OT_CONSTANT_f64(f, d) (d)

/* A gate v + w u with a power-of-two weight w rounds once, because w u is
 * exact. A multiply-add x y + w of three values rounds once only in a fused
 * instruction. When the manifest tags the variant with fused_multiply_add,
 * a fused instruction evaluates both kinds of gate. The separate form of a
 * weighted gate rounds the same way unless w u overflows or leaves the
 * normal range, while the separate form of a multiply-add rounds x y first.
 * Contraction is disabled, so an unfused variant never fuses. The validator
 * preprocesses each kernel with OT_FMA_PROBE defined to find the gates that
 * it evaluates. */
#if defined(OT_FMA_PROBE)
#define OT_FMA_F32(v, u, w) OT_FMA_PROBE(v, u, w)
#define OT_FMA_F64(v, u, w) OT_FMA_PROBE(v, u, w)
#define OT_MULADD_F32(x, y, w) OT_FMA_PROBE(w, x, y)
#define OT_MULADD_F64(x, y, w) OT_FMA_PROBE(w, x, y)
#elif !OT_FUSED_MULTIPLY_ADD
#define OT_FMA_F32(v, u, w) ((v) + (w) * (u))
#define OT_FMA_F64(v, u, w) ((v) + (w) * (u))
#define OT_MULADD_F32(x, y, w) ((x) * (y) + (w))
#define OT_MULADD_F64(x, y, w) ((x) * (y) + (w))
#elif OT_BYTES == 32 && defined(__FMA__)
#include <immintrin.h>
#define OT_MULADD_F32(x, y, w) (V)_mm256_fmadd_ps((__m256)(x), (__m256)(y), (__m256)(w))
#define OT_MULADD_F64(x, y, w) (V)_mm256_fmadd_pd((__m256d)(x), (__m256d)(y), (__m256d)(w))
#elif OT_BYTES == 64 && defined(__AVX512F__)
#include <immintrin.h>
#define OT_MULADD_F32(x, y, w) (V)_mm512_fmadd_ps((__m512)(x), (__m512)(y), (__m512)(w))
#define OT_MULADD_F64(x, y, w) (V)_mm512_fmadd_pd((__m512d)(x), (__m512d)(y), (__m512d)(w))
#elif OT_BYTES == 16 && defined(__aarch64__)
#include <arm_neon.h>
#define OT_MULADD_F32(x, y, w) (V)vfmaq_f32((float32x4_t)(w), (float32x4_t)(x), (float32x4_t)(y))
#define OT_MULADD_F64(x, y, w) (V)vfmaq_f64((float64x2_t)(w), (float64x2_t)(x), (float64x2_t)(y))
#else
#error "fused_multiply_add requires a vector instruction set with fused multiply-add"
#endif
#if OT_FUSED_MULTIPLY_ADD && !defined(OT_FMA_PROBE)
#define OT_FMA_F32(v, u, w) OT_MULADD_F32(u, OT_SPLAT(w), v)
#define OT_FMA_F64(v, u, w) OT_MULADD_F64(u, OT_SPLAT(w), v)
#endif

/* A vector initializer from the same coefficient of consecutive rows, which
 * lie d elements apart. */
#define OT_PAIR(p, d) (p)[0], (p)[d]
#define OT_FOUR(p, d) OT_PAIR(p, d), OT_PAIR((p) + 2*(d), d)
#define OT_EIGHT(p, d) OT_FOUR(p, d), OT_FOUR((p) + 4*(d), d)
#define OT_SIXTEEN(p, d) OT_EIGHT(p, d), OT_EIGHT((p) + 8*(d), d)
#if OT_BYTES == 64
#define OT_PACK_F32 OT_SIXTEEN
#define OT_PACK_F64 OT_EIGHT
#elif OT_BYTES == 32
#define OT_PACK_F32 OT_EIGHT
#define OT_PACK_F64 OT_FOUR
#else
#define OT_PACK_F32 OT_FOUR
#define OT_PACK_F64 OT_PAIR
#endif

/* AVX-512 moves whole blocks of rows of five coefficients with permutes
 * instead of building each coefficient vector one element at a time. */
#if OT_BYTES == 64 && defined(__AVX512F__) && !defined(OT_FMA_PROBE)
#include "transpose.h"
#define OT_ROWS5_F32 1
#define OT_ROWS5_F64 1
#define OT_LOAD5_F32(v, p) ot_rows_load_ps((p), (__m512 *)(v))
#define OT_STORE5_F32(p, v) ot_rows_store_ps((p), (const __m512 *)(v))
#define OT_LOAD5_F64(v, p) ot_rows_load_pd((p), (__m512d *)(v))
#define OT_STORE5_F64(p, v) ot_rows_store_pd((p), (const __m512d *)(v))
#else
#define OT_ROWS5_F32 0
#define OT_ROWS5_F64 0
#define OT_LOAD5_F32(v, p) ((void)0)
#define OT_STORE5_F32(p, v) ((void)0)
#define OT_LOAD5_F64(v, p) ((void)0)
#define OT_STORE5_F64(p, v) ((void)0)
#endif

#if OT_F32 && !defined(OT_WIDE_INVERSE)
#define OT_REAL float
#define OT_UINT uint32_t
#define OT_SUFFIX f32
#define OT_FMA OT_FMA_F32
#define OT_MULADD OT_MULADD_F32
#define OT_PACK OT_PACK_F32
#define OT_ROWS5 OT_ROWS5_F32
#define OT_LOAD5 OT_LOAD5_F32
#define OT_STORE5 OT_STORE5_F32
#define OT_FUNCTION OT_IMPL(f32)
#define OT_TAIL OT_SCALAR_IMPL(f32)
#define OT_PLANAR_FUNCTION OT_PLANAR_IMPL(f32)
#define OT_PLANAR_TAIL OT_SCALAR_PLANAR_IMPL(f32)
#include "batch.inc"
#endif

#if OT_F64
#define OT_REAL double
#define OT_UINT uint64_t
#define OT_SUFFIX f64
#define OT_FMA OT_FMA_F64
#define OT_MULADD OT_MULADD_F64
#define OT_PACK OT_PACK_F64
#define OT_ROWS5 OT_ROWS5_F64
#define OT_LOAD5 OT_LOAD5_F64
#define OT_STORE5 OT_STORE5_F64
#define OT_FUNCTION OT_IMPL(f64)
#define OT_TAIL OT_SCALAR_IMPL(f64)
#define OT_PLANAR_FUNCTION OT_PLANAR_IMPL(f64)
#define OT_PLANAR_TAIL OT_SCALAR_PLANAR_IMPL(f64)
#include "batch.inc"
#endif

#if OT_F32 && defined(OT_WIDE_INVERSE)
#include "wide_inverse.inc"
#endif
