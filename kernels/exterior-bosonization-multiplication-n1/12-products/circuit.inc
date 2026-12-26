/* Generated from circuit C001258,
 * exterior-bosonization-multiplication-12-products-n1.txt by
 * tools/circuit_body.py: 12 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[2] * y[2];

    out[0] = m0 + m1;

    const V m3 = x[0] * y[1];
    const V m4 = x[1] * y[0];
    const V m5 = x[2] * y[3];
    const V m6 = x[3] * y[2];

    out[1] = m3 + m4 + m5 - m6;

    const V m8 = x[0] * y[2];
    const V m9 = x[2] * y[0];

    out[2] = m8 + m9;

    const V m11 = x[0] * y[3];
    const V m12 = x[1] * y[2];
    const V m13 = x[2] * y[1];
    const V m14 = x[3] * y[0];

    out[3] = m11 + m13 + m14 - m12;
