/* Generated from circuit C005606,
 * hyperbolic-quaternion-multiplication-one-pair-fifteen.txt by
 * tools/circuit_body.py: 15 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    const V m2 = x[0] + x[1];
    const V m3 = y[0] + y[1];

    const V m4 = m2 * m3;
    const V m5 = x[0] * y[2];
    const V m6 = x[0] * y[3];
    const V m7 = x[1] * y[2];
    const V m8 = x[1] * y[3];
    const V m9 = x[2] * y[0];
    const V m10 = x[2] * y[1];
    const V m11 = x[3] * y[0];
    const V m12 = x[3] * y[1];
    const V m13 = x[2] * y[2];
    const V m14 = x[2] * y[3];
    const V m15 = x[3] * y[2];
    const V m16 = x[3] * y[3];

    const V m17 = m0 + m1;
    out[0] = m13 + m16 + m17;
    out[1] = m14 + m4 - m15 - m17;
    out[2] = m12 + m5 + m9 - m8;
    out[3] = m11 + m6 + m7 - m10;
