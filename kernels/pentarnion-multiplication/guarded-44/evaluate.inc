/* These empirical cutoffs target roughly unit-scale data. Only the
 * affected rows switch to direct multiplication. A row is screened when an
 * input magnitude lies outside [2^-12, 8], including zero and nonfinite
 * values, or when an output magnitude lies below 2^-12. No test branches
 * on the data, so mixed signs cost no mispredictions. */
#if OT_BYTES == 0
    /* Unsigned IEEE magnitudes are ordered by their bit patterns.
     * Subtraction wraps below the lower endpoint, so a single unsigned
     * comparison tests both endpoints, including zero and nonfinite values. */
    const OT_REAL lo = 0x1p-12f, hi = 8;
    const OT_UINT magnitude = (~(OT_UINT)0) >> 1;
    OT_UINT lower, upper, bits;
    memcpy(&lower, &lo, sizeof lower);
    memcpy(&upper, &hi, sizeof upper);
    int retry = 0;
    for (int j = 0; j < 5; ++j) {
        memcpy(&bits, &a[j], sizeof bits);
        retry |= ((bits & magnitude) - lower) > (upper - lower);
        memcpy(&bits, &b[j], sizeof bits);
        retry |= ((bits & magnitude) - lower) > (upper - lower);
    }
    if (!retry) {
        #include "balanced.inc"
        for (int j = 0; j < 5; ++j) {
            memcpy(&bits, &c[j], sizeof bits);
            retry |= (bits & magnitude) < lower;
        }
    }
    if (retry) {
        OT_DIRECT(a, b, c);
    }
#else
    /* Ordered floating-point comparisons are native at every vector width,
     * unlike unsigned 64-bit integer comparisons, and a NaN fails both
     * range tests. Clearing the sign bit gives each magnitude. */
    typedef OT_UINT U __attribute__((vector_size(OT_BYTES)));
    const V lo = (V){0} + 0x1p-12f, hi = (V){0} + 8;
    const OT_UINT magnitude = (~(OT_UINT)0) >> 1;
    const U zero = {0};
    U retry = zero;
    for (int j = 0; j < 5; ++j) {
        const V u = (V)((U)a[j] & magnitude), v = (V)((U)b[j] & magnitude);
        retry |= ~(U)((u >= lo) & (u <= hi) & (v >= lo) & (v <= hi));
    }
    /* Suppress unsafe operands before arithmetic, including huge values
     * that could overflow in the balanced circuit. */
    if (memcmp(&retry, &zero, sizeof retry)) {
        for (int j = 0; j < 5; ++j) {
            a[j] = (V)((U)a[j] & ~retry);
            b[j] = (V)((U)b[j] & ~retry);
        }
    }
    #include "balanced.inc"
    for (int j = 0; j < 5; ++j)
        retry |= (U)((V)((U)c[j] & magnitude) < lo);
    if (memcmp(&retry, &zero, sizeof retry)) {
        /* Recompute the block directly from the stored inputs and select the
         * screened lanes, so that no lane of c is indexed by a variable.
         * Each lane rounds exactly as the scalar direct product does. */
        V direct[5];
        {
            V a[5], b[5], c[5];
            OT_RELOAD(a, b);
            #include "../definition.inc"
            for (int j = 0; j < 5; ++j)
                direct[j] = c[j];
        }
        for (int j = 0; j < 5; ++j)
            c[j] = (V)(((U)direct[j] & retry) | ((U)c[j] & ~retry));
    }
#endif
