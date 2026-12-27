/* Generated from circuit C001969,
 * hyperbolic-quaternion-multiplication-signs-seven.txt by
 * tools/circuit_body.py: 7 products and 27 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] + x[1];
    const V m1 = x[0] - x[1];
    const V m2 = x[2] + x[3];
    const V m3 = x[2] - x[3];
    const V m4 = m0 + m2;
    const V m5 = m0 - m2;
    const V m6 = m1 + m3;
    const V m7 = m1 - m3;
    const V m8 = y[0] + y[1];
    const V m9 = y[0] - y[1];
    const V m10 = y[2] + y[3];
    const V m11 = y[2] - y[3];
    const V m12 = m10 + m8;
    const V m13 = m8 - m10;
    const V m14 = m11 + m9;
    const V m15 = m9 - m11;

    const V m16 = m4 * m12;
    const V m17 = m6 * m14;
    const V m18 = m5 * m13;
    const V m19 = m7 * m15;

    const V m20 = OT_FMA(0.5f*m16, m17, 0.5f);
    const V m21 = OT_FMA(0.5f*m16, m17, -0.5f);
    const V m22 = OT_FMA(0.5f*m18, m19, 0.5f);
    const V m23 = OT_FMA(0.5f*m18, m19, -0.5f);
    out[0] = OT_FMA(0.5f*m20, m22, 0.5f);
    const V m25 = OT_FMA(0.5f*m20, m22, -0.5f);
    const V m26 = OT_FMA(0.5f*m21, m23, 0.5f);
    const V m27 = OT_FMA(0.5f*m21, m23, -0.5f);

    const V m28 = x[3] * y[2];

    out[1] = OT_FMA(m26, m28, -2);

    const V m30 = x[1] * y[3];

    out[2] = OT_FMA(m25, m30, -2);

    const V m32 = x[2] * y[1];

    out[3] = OT_FMA(m27, m32, -2);
