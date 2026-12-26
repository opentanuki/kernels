/* Generated from circuit C001013,
 * toeplitz-plus-hankel-matrix-vector-product-combined-entry-four.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[1];
    const V m1 = x[1] * y[0];

    const V m2 = x[1] + x[3];

    const V m3 = m2 * y[1];
    const V m4 = x[2] * y[0];

    out[0] = m0 + m1;
    out[1] = m3 + m4;
