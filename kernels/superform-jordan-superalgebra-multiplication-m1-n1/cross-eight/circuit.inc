/* Generated from circuit C001919,
 * superform-jordan-superalgebra-multiplication-cross-eight-m1-n1.txt by
 * tools/circuit_body.py: 8 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] + x[1];
    const V m1 = y[0] + y[1];

    const V m2 = m0 * m1;
    const V m3 = x[0] * y[0];
    const V m4 = x[1] * y[1];

    const V m5 = m3 + m4;
    out[1] = m2 - m5;

    const V m7 = x[2] * y[3];
    const V m8 = x[3] * y[2];

    const V m9 = x[0] + x[2];
    const V m10 = y[3] - y[0];

    const V m11 = m9 * m10;

    const V m12 = m11 - m7;
    const V m13 = y[2] + m10;

    const V m14 = x[0] * m13;

    const V m15 = x[3] + m9;

    const V m16 = m15 * y[0];

    out[0] = m5 + m7 - m8;
    out[2] = m14 - m12;
    out[3] = m12 + m16;
