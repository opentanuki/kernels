/* Generated from circuit C002026,
 * hyperbolic-quaternion-multiplication-paired-eight.txt by
 * tools/circuit_body.py: 8 products and 22 linear gates, of which 15 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V m0 = x[1] + x[2];
    const V m1 = x[0] - x[3];
    const V m2 = m1 - m0;
    const V m3 = OT_FMA(m2, x[3], 2);
    const V m4 = OT_FMA(m3, x[2], 2);
    const V m5 = OT_FMA(m3, x[1], 2);
    const V m6 = y[1] + y[2];
    const V m7 = y[0] - y[3];
    const V m8 = m7 - m6;
    const V m9 = OT_FMA(m8, y[3], 2);
    const V m10 = OT_FMA(m9, y[2], 2);
    const V m11 = OT_FMA(m9, y[1], 2);

    const V m12 = x[3] * y[1];
    const V m13 = m4 * m10;
    const V m14 = m5 * m11;
    const V m15 = x[1] * y[2];
    const V m16 = x[2] * y[3];
    const V m17 = m2 * m8;
    const V m18 = m1 * m7;
    const V m19 = m0 * m6;

    const V m20 = OT_FMA(0.5f*m13, m14, 0.5f);
    const V m21 = m18 + m19;
    const V m22 = OT_FMA(0.5f*m21, m20, -0.5f);
    const V m23 = OT_FMA(-m17, m22, 2);
    out[0] = OT_FMA(0.5f*m20, m21, 0.5f);
    out[1] = OT_FMA(OT_FMA(0.5f*m14, m16, 2), m23, 0.5f);
    out[2] = OT_FMA(OT_FMA(2*m12, m13, 0.5f), m23, 0.5f);
    out[3] = OT_FMA(-m22, m15, 2);
