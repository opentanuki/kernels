/* Generated from circuit C003959,
 * symmetric-matrix-vector-product-9-products-n3.txt by
 * tools/circuit_body.py: 9 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];
    const V m2 = x[2] * y[2];

    out[0] = m0 + m1 + m2;

    const V m4 = x[1] * y[0];
    const V m5 = x[3] * y[1];
    const V m6 = x[4] * y[2];

    out[1] = m4 + m5 + m6;

    const V m8 = x[2] * y[0];
    const V m9 = x[4] * y[1];
    const V m10 = x[5] * y[2];

    out[2] = m10 + m8 + m9;
