/* Generated from circuit C002898,
 * hyperbolic-quaternion-multiplication-paired-twelve.txt by
 * tools/circuit_body.py: 12 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    const V m2 = x[0] + x[1];
    const V m3 = y[0] + y[1];

    const V m4 = m2 * m3;
    const V m5 = x[0] * y[2];
    const V m6 = x[1] * y[3];

    const V m7 = y[2] + y[3];

    const V m8 = m2 * m7;
    const V m9 = x[2] * y[0];
    const V m10 = x[3] * y[1];

    const V m11 = x[2] - x[3];

    const V m12 = m11 * m3;
    const V m13 = x[2] * y[2];
    const V m14 = x[3] * y[3];
    const V m15 = m11 * m7;

    const V m16 = m0 + m1 + m13;
    const V m17 = m10 + m5;
    const V m18 = m9 - m6;
    out[0] = m14 + m16;
    out[1] = m14 + m15 + m4 - m16;
    out[2] = m17 + m18;
    out[3] = m18 + m8 - m12 - m17;
