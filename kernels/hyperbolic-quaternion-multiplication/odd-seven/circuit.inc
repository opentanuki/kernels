/* Generated from circuit C002020,
 * hyperbolic-quaternion-multiplication-odd-seven.txt by
 * tools/circuit_body.py: 7 products and 24 linear gates, of which 16 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V m0 = x[2] - x[3];
    const V m1 = x[1] - m0;
    const V m2 = x[0] + m1;
    const V m3 = OT_FMA(m2, m0, 2);
    const V m4 = OT_FMA(m2, x[1], -2);
    const V m5 = OT_FMA(m4, x[3], -2);
    const V m6 = OT_FMA(m4, x[2], 2);
    const V m7 = y[2] - y[3];
    const V m8 = y[1] - m7;
    const V m9 = OT_FMA(0.5f*y[0], m8, 0.5f);
    const V m10 = m7 + m9;
    const V m11 = OT_FMA(2*m9, y[1], -2);
    const V m12 = OT_FMA(m11, y[3], -2);
    const V m13 = OT_FMA(m11, y[2], 2);

    const V m14 = m5 * m12;
    const V m15 = m6 * m13;
    const V m16 = m2 * m9;
    const V m17 = m3 * m10;
    const V m18 = x[2] * y[3];
    const V m19 = x[3] * y[1];
    const V m20 = x[1] * y[2];

    const V m21 = OT_FMA(0.5f*m14, m15, 0.5f);
    const V m22 = OT_FMA(OT_FMA(0.5f*m16, m21, 0.5f), m17, 0.5f);
    const V m23 = m17 - m22;
    out[1] = OT_FMA(m22, m18, 2) - m21;
    out[2] = OT_FMA(OT_FMA(m23, m15, 0.5f), m19, 2);
    out[3] = OT_FMA(OT_FMA(-m23, m20, 2), m14, -0.5f);
    out[0] = m22;
