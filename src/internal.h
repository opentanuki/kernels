#ifndef OT_INTERNAL_H
#define OT_INTERNAL_H
#include "opentanuki/kernel.h"

typedef void (*ot_batch)(const void *, const void *, void *, size_t);
#define OT_DECLARE(name) \
    void ot_##name##_f32(const void *, const void *, void *, size_t); \
    void ot_##name##_f64(const void *, const void *, void *, size_t)
OT_DECLARE(scalar);
OT_DECLARE(sse2);
OT_DECLARE(avx2);
OT_DECLARE(avx512);
OT_DECLARE(neon);
OT_DECLARE(guarded_scalar);
OT_DECLARE(guarded_sse2);
OT_DECLARE(guarded_avx2);
OT_DECLARE(guarded_avx512);
OT_DECLARE(guarded_neon);
#endif
