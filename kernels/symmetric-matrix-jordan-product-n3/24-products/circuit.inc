/* Generated from circuit C012406,
 * symmetric-matrix-jordan-product-24-products-n3.txt by
 * tools/circuit_body.py: 24 products and 21 linear gates, of which 15 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[3] * y[3];
    const V w2 = x[4] * y[4];

    out[0] = w0 + w1 + w2;

    const V w4 = x[1] * y[1];
    const V w5 = x[5] * y[5];

    out[1] = w1 + w4 + w5;

    const V w7 = x[2] * y[2];

    out[2] = w2 + w5 + w7;

    const V w9 = x[0] * y[3];
    const V w10 = x[3] * y[1];
    const V w11 = x[4] * y[5];
    const V w12 = x[3] * y[0];
    const V w13 = x[1] * y[3];
    const V w14 = x[5] * y[4];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w9, w10, 0.5f), w11, 0.5f), w12, 0.5f), w13, 0.5f), w14, 0.5f);

    const V w16 = x[0] * y[4];
    const V w17 = x[3] * y[5];
    const V w18 = x[4] * y[2];
    const V w19 = x[4] * y[0];
    const V w20 = x[5] * y[3];
    const V w21 = x[2] * y[4];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w16, w17, 0.5f), w18, 0.5f), w19, 0.5f), w20, 0.5f), w21, 0.5f);

    const V w23 = x[3] * y[4];
    const V w24 = x[1] * y[5];
    const V w25 = x[5] * y[2];
    const V w26 = x[4] * y[3];
    const V w27 = x[5] * y[1];
    const V w28 = x[2] * y[5];

    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w23, w24, 0.5f), w25, 0.5f), w26, 0.5f), w27, 0.5f), w28, 0.5f);
