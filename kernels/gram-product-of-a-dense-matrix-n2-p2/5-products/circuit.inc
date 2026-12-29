/* Generated from circuit C009939,
 * gram-product-of-a-dense-matrix-5-products-n2-p2.txt by
 * tools/circuit_body.py: 5 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w1 = x[0] * x[0];
    const V w2 = x[1] * x[1];

    out[0] = w1 + w2;
    const V w4 = w1 - w2;

    const V w5 = x[2] * x[2];
    const V w6 = x[3] * x[3];

    out[2] = w5 + w6;
    const V w8 = w5 - w6;
    const V w9 = x[2] + x[0];
    const V w10 = x[3] - x[1];
    const V w11 = w9 + w10;
    const V w12 = w9 - w10;

    const V w13 = w11 * w12;

    out[1] = OT_FMA(OT_FMA(0.5f*w13, w8, -0.5f), w4, -0.5f);
