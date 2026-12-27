/* Generated from circuit C002006,
 * hyperbolic-quaternion-multiplication-paired-eleven.txt by
 * tools/circuit_body.py: 11 products and 16 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] + x[1];
    const V m1 = y[0] + y[1];

    const V m2 = m0 * m1;

    const V m3 = x[0] - x[1];
    const V m4 = y[0] - y[1];

    const V m5 = m3 * m4;

    const V m6 = y[2] + y[3];

    const V m7 = x[0] * m6;
    const V m8 = m0 * y[3];
    const V m9 = m3 * y[2];
    const V m10 = x[2] * m1;
    const V m11 = x[3] * m4;

    const V m12 = x[2] + x[3];

    const V m13 = m12 * y[0];
    const V m14 = x[2] * y[3];
    const V m15 = x[3] * y[2];
    const V m16 = m12 * m6;

    const V m17 = OT_FMA(-m15, m2, 0.5f);
    const V m18 = OT_FMA(-m14, m5, 0.5f);
    const V m19 = m13 + m7;
    out[0] = m16 + m17 + m18;
    out[1] = m17 - m18;
    out[2] = m19 - m11 - m8;
    out[3] = m19 - m10 - m9;
