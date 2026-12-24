    /* Eleven shared products in the integral basis at gamma = 1. Each
     * linear line is one gate: an addition or a fused multiply-add
     * OT_FMA(v, u, w) = v + w u with w = 2 or -2. */
    const V a23 = a[3] + a[2];
    const V a123 = a23 + a[1];
    const V a04 = a[0] - a[4];
    const V a_base = a123 + a04;
    const V a_flip1 = OT_FMA(a_base, a[1], -2);
    const V a_flip2 = OT_FMA(a_base, a[2], -2);
    const V a_flip3 = OT_FMA(a_base, a[3], -2);
    const V a_all = OT_FMA(a_base, a[4], 2);

    const V b23 = b[3] + b[2];
    const V b123 = b23 + b[1];
    const V b1234 = b[4] + b123;
    const V b_diff = b[0] - b1234;
    const V b_scalar = OT_FMA(b[0], b1234, 2);
    const V b_base = OT_FMA(b_diff, b[4], 2);
    const V b_flip3 = OT_FMA(b_base, b[3], 2);
    const V b_flip2 = OT_FMA(b_base, b[2], 2);
    const V b_flip1 = OT_FMA(b_base, b[1], 2);

    const V m0 = a_all * b[4];
    const V m1 = a123 * b_diff;
    const V m2 = a_flip1 * b[2];
    const V m3 = a_flip2 * b[3];
    const V m4 = a_flip3 * b[1];
    const V m5 = a_all * b123;
    const V m6 = a[3] * b_flip2;
    const V m7 = a[2] * b_flip1;
    const V m8 = a[1] * b_flip3;
    const V m9 = a[4] * b_diff;
    const V m10 = a[0] * b_scalar;
