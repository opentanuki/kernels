/* Generated from circuit C012437,
 * unitriangular-group-conjugation-12-products-n4.txt by
 * tools/circuit_body.py: 12 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[3];
    const V m1 = x[3] * y[0];

    out[1] = m0 + y[1] - m1;

    const V m3 = x[0] * x[5];
    const V m4 = m3 * y[3];
    const V m5 = x[0] * y[4];
    const V m6 = x[1] * y[5];
    const V m7 = x[3] * x[5];
    const V m8 = m7 * y[0];
    const V m9 = x[4] * y[0];
    const V m10 = x[5] * y[1];

    out[2] = m5 + m6 + m8 + y[2] - m10 - m4 - m9;

    const V m12 = x[3] * y[5];
    const V m13 = x[5] * y[3];

    out[4] = m12 + y[4] - m13;
    out[0] = y[0];
    out[3] = y[3];
    out[5] = y[5];
