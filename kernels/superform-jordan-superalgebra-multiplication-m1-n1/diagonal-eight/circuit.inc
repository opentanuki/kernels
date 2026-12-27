/* Generated from circuit C001894,
 * superform-jordan-superalgebra-multiplication-diagonal-eight-m1-n1.txt by
 * tools/circuit_body.py: 8 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    const V m2 = m0 + m1;
    const V m3 = x[0] + x[1];
    const V m4 = y[0] + y[1];

    const V m5 = m3 * m4;

    out[1] = m5 - m2;
    const V m7 = x[2] + x[3];
    const V m8 = y[3] - y[2];

    const V m9 = m7 * m8;
    const V m10 = x[2] * y[2];
    const V m11 = x[3] * y[3];

    out[0] = m10 + m2 + m9 - m11;
    const V m13 = x[0] + x[2];
    const V m14 = y[0] + y[2];

    const V m15 = m13 * m14;

    out[2] = m15 - m0 - m10;
    const V m17 = x[0] + x[3];
    const V m18 = y[0] + y[3];

    const V m19 = m17 * m18;

    out[3] = m19 - m0 - m11;
