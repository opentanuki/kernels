/* Generated from circuit C001977,
 * hyperbolic-quaternion-multiplication-rotated-nine.txt by
 * tools/circuit_body.py: 9 products and 23 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V m0 = x[0] - x[3];
    const V m1 = x[2] - x[1];
    const V m2 = x[2] + x[3];
    const V m3 = m1 - m0;
    const V m4 = OT_FMA(-m3, m2, 2);
    const V m5 = y[0] + y[1];
    const V m6 = y[0] + y[2];
    const V m7 = y[3] - y[1];
    const V m8 = y[2] + y[3];
    const V m9 = m7 - m6;

    const V m10 = m2 * m9;
    const V m11 = x[3] * y[3];
    const V m12 = x[0] * y[0];
    const V m13 = m4 * m5;
    const V m14 = x[1] * y[1];
    const V m15 = x[2] * y[2];
    const V m16 = m0 * m6;
    const V m17 = m1 * m7;
    const V m18 = m3 * m8;

    const V m19 = m11 + m14;
    const V m20 = m15 + m19;
    const V m21 = m12 + m20;
    const V m22 = OT_FMA(m17, m14, -2);
    const V m23 = OT_FMA(m10, m19, -2);
    const V m24 = m16 - m21;
    const V m25 = m13 + m23;
    const V m26 = m20 - m12;
    out[1] = m25 + m26;
    const V m28 = m22 + m24;
    out[2] = m28 - m23;
    const V m30 = m22 - m24;
    out[3] = m30 - m18;
    out[0] = m21;
