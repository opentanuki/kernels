/* Generated from circuit C002640,
 * gram-product-of-an-upper-triangular-matrix-10-products-n3.txt by
 * tools/circuit_body.py: 10 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];
    const V m2 = x[2] * x[2];

    out[0] = m0 + m1 + m2;

    const V m4 = x[1] * x[3];
    const V m5 = x[2] * x[4];

    out[1] = m4 + m5;

    out[2] = x[2] * x[5];
    const V m8 = x[3] * x[3];
    const V m9 = x[4] * x[4];

    out[3] = m8 + m9;

    out[4] = x[4] * x[5];
    out[5] = x[5] * x[5];
