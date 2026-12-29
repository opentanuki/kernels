/* Long triangular solves can cancel several leading powers of a small
 * denominator. Keep a floating-point expansion in each lane of each live
 * wire. The multiply and divide instructions have one scalar operand, as
 * checked by the wire encoder. */
#include "compensated.h"

#define OT_TERMS 6

typedef struct {
    OT_LOCAL(ot_value) t[OT_TERMS];
} OT_LOCAL(ot_expansion);

static inline OT_LOCAL(ot_expansion) OT_LOCAL(ot_expand)(OT_LOCAL(ot_value) a) {
    OT_LOCAL(ot_expansion) x = {0};
    x.t[0] = a;
    return x;
}

static inline void OT_LOCAL(ot_insert)(OT_LOCAL(ot_expansion) *x, int start, OT_LOCAL(ot_value) a) {
    for (int j = start; j < OT_TERMS; ++j) {
        const OT_LOCAL(ot_pair) s = OT_LOCAL(ot_sum)(x->t[j], a);
        x->t[j] = s.hi;
        a = s.lo;
    }
}

/* Move low terms up after cancellation without losing roundoff between
 * adjacent terms. The terms are ordered from high to low. */
static inline OT_LOCAL(ot_expansion) OT_LOCAL(ot_normalize)(OT_LOCAL(ot_expansion) x) {
    for (int j = OT_TERMS - 1; j > 0; --j) {
        const OT_LOCAL(ot_pair) s = OT_LOCAL(ot_sum)(x.t[j - 1], x.t[j]);
        x.t[j - 1] = s.hi;
        x.t[j] = s.lo;
    }
    return x;
}

static inline OT_LOCAL(ot_expansion) OT_LOCAL(ot_negate)(OT_LOCAL(ot_expansion) x) {
    for (int j = 0; j < OT_TERMS; ++j) x.t[j] = -x.t[j];
    return x;
}

/* The leading sum s comes from the prescribed gate, including OT_FMA for
 * a weighted gate. The only permitted weights are signed powers of two. */
static inline OT_LOCAL(ot_expansion) OT_LOCAL(ot_combine)(OT_LOCAL(ot_expansion) a,
        OT_LOCAL(ot_expansion) b, OT_REAL w, OT_LOCAL(ot_value) s) {
    const OT_LOCAL(ot_value) v = s - a.t[0];
    const OT_LOCAL(ot_value) e = (a.t[0] - (s - v)) + (w * b.t[0] - v);
    a.t[0] = s;
    OT_LOCAL(ot_insert)(&a, 1, e);
    for (int j = 1; j < OT_TERMS; ++j)
        OT_LOCAL(ot_insert)(&a, j, w * b.t[j]);
    return OT_LOCAL(ot_normalize)(a);
}

static inline OT_LOCAL(ot_expansion) OT_LOCAL(ot_times_scalar)(OT_LOCAL(ot_expansion) a, OT_LOCAL(ot_value) b) {
    OT_LOCAL(ot_expansion) x = {0};
    for (int j = 0; j < OT_TERMS; ++j) {
        const OT_LOCAL(ot_pair) p = OT_LOCAL(ot_mul)(OT_LOCAL(ot_single)(a.t[j]), OT_LOCAL(ot_single)(b));
        OT_LOCAL(ot_insert)(&x, j, p.hi);
        OT_LOCAL(ot_insert)(&x, j + 1, p.lo);
    }
    return OT_LOCAL(ot_normalize)(x);
}

/* Each quotient term removes the current leading residual. */
static inline OT_LOCAL(ot_expansion) OT_LOCAL(ot_over_scalar)(OT_LOCAL(ot_expansion) a, OT_LOCAL(ot_value) b) {
    OT_LOCAL(ot_expansion) q;
    for (int j = 0; j < OT_TERMS; ++j) {
        q.t[j] = a.t[0] / b;
        if (j + 1 < OT_TERMS) {
            const OT_LOCAL(ot_pair) p = OT_LOCAL(ot_mul)(OT_LOCAL(ot_single)(q.t[j]), OT_LOCAL(ot_single)(b));
            OT_LOCAL(ot_insert)(&a, 0, -p.hi);
            OT_LOCAL(ot_insert)(&a, 0, -p.lo);
            a = OT_LOCAL(ot_normalize)(a);
        }
    }
    return OT_LOCAL(ot_normalize)(q);
}

#undef OT_TERMS
