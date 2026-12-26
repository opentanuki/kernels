/* Generated from circuit C002636,
 * gram-product-of-a-diagonal-plus-skew-matrix-15-products-n3.txt by
 * tools/circuit_body.py: 15 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];
    const V m2 = x[2] * x[2];

    out[0] = m0 + m1 + m2;

    const V m4 = x[0] * x[1];
    const V m5 = x[1] * x[3];
    const V m6 = x[2] * x[4];

    out[1] = m5 + m6 - m4;

    const V m8 = x[0] * x[2];
    const V m9 = x[1] * x[4];
    const V m10 = x[2] * x[5];

    out[2] = m10 - m8 - m9;

    const V m12 = x[3] * x[3];
    const V m13 = x[4] * x[4];

    out[3] = m1 + m12 + m13;

    const V m15 = x[1] * x[2];
    const V m16 = x[3] * x[4];
    const V m17 = x[4] * x[5];

    out[4] = m15 + m17 - m16;

    const V m19 = x[5] * x[5];

    out[5] = m13 + m19 + m2;
