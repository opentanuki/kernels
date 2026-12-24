#include "internal.h"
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
#define OT_FUNCTION OT_NAME(OT_VARIANT, f32)
#define OT_TAIL ot_scalar_f32
#include "batch.inc"

#if OT_BYTES == 64
#define OT_PACK OT_EIGHT
#elif OT_BYTES == 32
#define OT_PACK OT_FOUR
#else
#define OT_PACK OT_PAIR
#endif
#define OT_REAL double
#define OT_FUNCTION OT_NAME(OT_VARIANT, f64)
#define OT_TAIL ot_scalar_f64
#include "batch.inc"
