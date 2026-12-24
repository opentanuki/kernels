/* These empirical cutoffs target roughly unit-scale data. Only the
 * affected rows switch to direct multiplication. */
#if OT_BYTES == 0
    int safe = 1;
    for (int j = 0; j < 5; ++j) {
        const OT_REAL u = a[j] < 0 ? -a[j] : a[j];
        const OT_REAL v = b[j] < 0 ? -b[j] : b[j];
        if (!(u >= 0x1p-12f && u <= 8 && v >= 0x1p-12f && v <= 8)) {
            safe = 0;
            break;
        }
    }
    if (safe) {
        #include "balanced.inc"
        for (int j = 0; j < 5; ++j)
            if (c[j] > -0x1p-12f && c[j] < 0x1p-12f) safe = 0;
    }
    if (!safe) {
        OT_DIRECT(a, b, c);
    }
#else
    /* Unsigned IEEE magnitudes are ordered by their bit patterns.
     * Subtraction wraps below the lower endpoint, so a single unsigned
     * comparison tests both endpoints, including zero and nonfinite values. */
    typedef OT_UINT U __attribute__((vector_size(OT_BYTES)));
    const OT_REAL lo = 0x1p-12f, hi = 8;
    OT_UINT lower, upper;
    memcpy(&lower, &lo, sizeof lower);
    memcpy(&upper, &hi, sizeof upper);
    const OT_UINT magnitude = (~(OT_UINT)0) >> 1;
    const U zero = {0};
    U retry = zero;
    for (int j = 0; j < 5; ++j) {
        U u, v;
        memcpy(&u, &a[j], sizeof u);
        memcpy(&v, &b[j], sizeof v);
        retry |= (U)(((u & magnitude) - lower) > (upper - lower));
        retry |= (U)(((v & magnitude) - lower) > (upper - lower));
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
        retry |= (U)(((U)c[j] & magnitude) < lower);
    if (memcmp(&retry, &zero, sizeof retry)) {
        for (int lane = 0; lane < lanes; ++lane) {
            if (!retry[lane]) continue;
            OT_REAL row[5];
            OT_DIRECT(x + 5*lane, y + 5*lane, row);
            for (int j = 0; j < 5; ++j) c[j][lane] = row[j];
        }
    }
#endif
