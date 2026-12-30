/* Generated from circuit C012281,
 * hurwitz-quaternion-multiplication-16-products.txt by
 * tools/circuit_body.py: 16 products and 27 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];
    const V m2 = x[1] * y[2];
    const V m3 = x[1] * y[3];
    const V m4 = x[2] * y[1];
    const V m5 = x[2] * y[2];
    const V m6 = x[3] * y[2];
    const V m7 = x[3] * y[3];

    out[0] = m0 + m4 - m1 - m2 - m3 - m5 - m6 - m7;

    const V m9 = x[0] * y[1];
    const V m10 = x[1] * y[0];
    const V m11 = x[2] * y[3];
    const V m12 = x[3] * y[1];

    out[1] = m10 + m11 + m12 + m4 + m9 - m2 - m6;

    const V m14 = x[0] * y[2];
    const V m15 = x[2] * y[0];

    out[2] = m11 + m12 + m14 + m15 + m4 - m2 - m3;

    const V m17 = x[0] * y[3];
    const V m18 = x[3] * y[0];

    out[3] = OT_FMA(OT_FMA(m17 + m18 + m3 + m6 + m7, m2, 2) - m11 - m12, m4, -2);
