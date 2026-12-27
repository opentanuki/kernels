/* Generated from circuit C001925,
 * superform-jordan-superalgebra-multiplication-shared-nine-m1-n1.txt by
 * tools/circuit_body.py: 9 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    const V m2 = m0 + m1;
    const V m3 = x[0] + x[1];
    const V m4 = y[0] + y[1];

    const V m5 = m3 * m4;

    out[1] = m5 - m2;

    const V m7 = x[2] * y[3];
    const V m8 = x[3] * y[2];

    out[0] = m2 + m7 - m8;

    const V m10 = x[0] * y[2];
    const V m11 = x[2] * y[0];

    out[2] = m10 + m11;

    const V m13 = x[0] * y[3];
    const V m14 = x[3] * y[0];

    out[3] = m13 + m14;
