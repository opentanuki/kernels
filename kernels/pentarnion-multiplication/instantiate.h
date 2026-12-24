#include "internal.h"
#include <stdint.h>
#include <string.h>

#ifdef OT_GUARDED
#define OT_EVALUATE "guarded-44/evaluate.inc"
#define OT_SCALAR guarded_scalar
#else
#define OT_EVALUATE "studio-44/circuit.inc"
#define OT_SCALAR scalar
#endif
#define OT_NAME_IMPL(backend, suffix) ot_##backend##_##suffix
#define OT_NAME(backend, suffix) OT_NAME_IMPL(backend, suffix)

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
#ifdef OT_GUARDED
#define OT_UINT uint32_t
#define OT_DIRECT direct_f32
#endif
#define OT_FUNCTION OT_NAME(OT_VARIANT, f32)
#define OT_TAIL OT_NAME(OT_SCALAR, f32)
#include "batch.inc"

#if OT_BYTES == 64
#define OT_PACK OT_EIGHT
#elif OT_BYTES == 32
#define OT_PACK OT_FOUR
#else
#define OT_PACK OT_PAIR
#endif
#define OT_REAL double
#ifdef OT_GUARDED
#define OT_UINT uint64_t
#define OT_DIRECT direct_f64
#endif
#define OT_FUNCTION OT_NAME(OT_VARIANT, f64)
#define OT_TAIL OT_NAME(OT_SCALAR, f64)
#include "batch.inc"
