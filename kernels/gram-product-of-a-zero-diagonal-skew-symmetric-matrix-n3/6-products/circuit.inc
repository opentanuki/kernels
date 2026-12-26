/* Generated from circuit C002639,
 * gram-product-of-a-zero-diagonal-skew-symmetric-matrix-6-products-n3.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];

    out[0] = m0 + m1;

    out[1] = x[1] * x[2];
    const V m4 = x[0] * x[2];

    out[2] = -m4;

    const V m6 = x[2] * x[2];

    out[3] = m0 + m6;

    out[4] = x[0] * x[1];

    out[5] = m1 + m6;
