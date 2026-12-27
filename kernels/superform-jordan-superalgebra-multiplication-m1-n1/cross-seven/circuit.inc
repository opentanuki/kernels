/* Generated from circuit C001899,
 * superform-jordan-superalgebra-multiplication-cross-seven-m1-n1.txt by
 * tools/circuit_body.py: 7 products and 15 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] + x[1];
    const V m1 = y[0] + y[1];

    const V m2 = m0 * m1;

    const V m3 = x[0] - x[1];
    const V m4 = y[0] - y[1];

    const V m5 = m3 * m4;

    const V m6 = OT_FMA(0.5f*m2, m5, 0.5f);
    out[1] = OT_FMA(0.5f*m2, m5, -0.5f);

    const V m8 = x[2] * y[3];
    const V m9 = x[3] * y[2];

    const V m10 = x[0] + x[2];
    const V m11 = y[3] - y[0];

    const V m12 = m10 * m11;

    const V m13 = m12 - m8;
    const V m14 = y[2] + m11;

    const V m15 = x[0] * m14;

    const V m16 = x[3] + m10;

    const V m17 = m16 * y[0];

    out[0] = m6 + m8 - m9;
    out[2] = m15 - m13;
    out[3] = m13 + m17;
