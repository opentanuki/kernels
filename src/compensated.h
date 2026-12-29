/* Included once per precision. Each wire keeps the leading value and the
 * residual from its most recent operation. All steps use the precision
 * of the input. The two sums and the split products require round-to-nearest,
 * no contraction, and no reassociation. */
#if OT_BYTES
typedef OT_REAL OT_LOCAL(ot_value) __attribute__((vector_size(OT_BYTES)));
#else
typedef OT_REAL OT_LOCAL(ot_value);
#endif

typedef struct {
    OT_LOCAL(ot_value) hi, lo;
} OT_LOCAL(ot_pair);

static inline OT_LOCAL(ot_pair) OT_LOCAL(ot_single)(OT_LOCAL(ot_value) x) {
    return (OT_LOCAL(ot_pair)){x, (OT_LOCAL(ot_value)){0}};
}

static inline OT_LOCAL(ot_pair) OT_LOCAL(ot_sum)(OT_LOCAL(ot_value) a, OT_LOCAL(ot_value) b) {
    const OT_LOCAL(ot_value) s = a + b;
    const OT_LOCAL(ot_value) v = s - a;
    return (OT_LOCAL(ot_pair)){s, (a - (s - v)) + (b - v)};
}

static inline OT_LOCAL(ot_pair) OT_LOCAL(ot_add)(OT_LOCAL(ot_pair) a, OT_LOCAL(ot_pair) b) {
    const OT_LOCAL(ot_pair) s = OT_LOCAL(ot_sum)(a.hi, b.hi);
    return OT_LOCAL(ot_sum)(s.hi, (s.lo + a.lo) + b.lo);
}

static inline OT_LOCAL(ot_pair) OT_LOCAL(ot_neg)(OT_LOCAL(ot_pair) a) {
    return (OT_LOCAL(ot_pair)){-a.hi, -a.lo};
}

static inline OT_LOCAL(ot_pair) OT_LOCAL(ot_sub)(OT_LOCAL(ot_pair) a, OT_LOCAL(ot_pair) b) {
    return OT_LOCAL(ot_add)(a, OT_LOCAL(ot_neg)(b));
}

static inline OT_LOCAL(ot_pair) OT_LOCAL(ot_split)(OT_LOCAL(ot_value) a) {
    const OT_LOCAL(ot_value) t = a * OT_CONSTANT(4097.0f, 134217729.0);
    const OT_LOCAL(ot_value) h = t - (t - a);
    return (OT_LOCAL(ot_pair)){h, a - h};
}

static inline OT_LOCAL(ot_pair) OT_LOCAL(ot_mul)(OT_LOCAL(ot_pair) a, OT_LOCAL(ot_pair) b) {
    const OT_LOCAL(ot_pair) x = OT_LOCAL(ot_split)(a.hi);
    const OT_LOCAL(ot_pair) y = OT_LOCAL(ot_split)(b.hi);
    const OT_LOCAL(ot_value) p = a.hi * b.hi;
    const OT_LOCAL(ot_value) e = (((x.hi * y.hi - p) + x.hi * y.lo) + x.lo * y.hi) + x.lo * y.lo;
    return OT_LOCAL(ot_sum)(p, (e + a.hi * b.lo) + a.lo * b.hi);
}

static inline OT_LOCAL(ot_pair) OT_LOCAL(ot_div)(OT_LOCAL(ot_pair) a, OT_LOCAL(ot_pair) b) {
    const OT_LOCAL(ot_value) q = a.hi / b.hi;
    const OT_LOCAL(ot_pair) r = OT_LOCAL(ot_sub)(a, OT_LOCAL(ot_mul)(OT_LOCAL(ot_single)(q), b));
    return OT_LOCAL(ot_sum)(q, (r.hi + r.lo) / b.hi);
}

/* Return a power of two for each row, chosen from the largest exponent
 * of its input. Dividing all coordinates by that power keeps high-degree
 * intermediates in range. An inverse has degree -1, so the same division
 * restores the scale of the result. */
static inline OT_LOCAL(ot_value) OT_LOCAL(ot_scale)(const OT_LOCAL(ot_value) *x, size_t n) {
    enum { width = sizeof(OT_LOCAL(ot_value)) / sizeof(OT_REAL) };
    const OT_UINT mask = sizeof(OT_REAL) == 4 ? (OT_UINT)0x7f800000u : (OT_UINT)0x7ff0000000000000ull;
    OT_UINT largest[width] = {0};
    for (size_t k = 0; k < n; ++k) {
        OT_UINT bits[width];
        memcpy(bits, x + k, sizeof bits);
        for (size_t j = 0; j < width; ++j) {
            const OT_UINT power = bits[j] & mask;
            if (power > largest[j]) largest[j] = power;
        }
    }
    for (size_t j = 0; j < width; ++j) {
        if (!largest[j]) largest[j] = mask & (0 - mask);
    }
    OT_LOCAL(ot_value) scale;
    memcpy(&scale, largest, sizeof scale);
    return scale;
}
