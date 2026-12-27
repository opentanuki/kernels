/* Generated from circuit C003319, gram-wt-333-rank11-rec-0-2-1-z.txt by
 * tools/circuit_body.py: 11 products and 34 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V m1_0 = x[1] + x[2];
    const V m1_1 = x[2] - x[4];

    const V m1 = m1_0 * m1_1;

    const V m2_0 = OT_FMA(x[0] + x[1], x[2], 2);

    const V m2 = m2_0 * x[2];
    const V m3 = x[2] * x[2];

    const V m4_1 = x[0] - x[1];

    const V m4 = x[0] * m4_1;

    const V m5_1 = x[4] + x[5];

    const V m5 = x[4] * m5_1;

    const V m6_0 = x[1] + x[2] - x[3] - x[4];

    const V m6 = m6_0 * x[4];

    const V m7_1 = x[2] + x[4] + x[5];

    const V m7 = x[2] * m7_1;

    const V m8_1 = x[1] + x[2] + x[3] - x[4];

    const V m8 = x[1] * m8_1;

    const V m9_0 = x[1] - x[3];
    const V m9_1 = x[3] - x[4];

    const V m9 = m9_0 * m9_1;

    const V m10_0 = x[0] + x[1];

    const V m10 = m10_0 * x[1];

    const V m11_0 = x[4] - x[5];

    const V m11 = m11_0 * x[5];

    out[0] = m3 + m4 + m10;
    out[1] = m3 - m1 + m8 - m10;
    out[2] = m1 - m2 + m7;
    out[3] = m3 - m1 - m6 + m8 - m9;
    out[4] = m1 - m3 + m5 + m6;
    out[5] = m3 + m5 - m11;
