/* Generated from circuit C002633,
 * gram-product-of-a-dense-matrix-6-products-n2-p2.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];

    out[0] = m0 + m1;

    const V m3 = x[0] * x[2];
    const V m4 = x[1] * x[3];

    out[1] = m3 + m4;

    const V m6 = x[2] * x[2];
    const V m7 = x[3] * x[3];

    out[2] = m6 + m7;
