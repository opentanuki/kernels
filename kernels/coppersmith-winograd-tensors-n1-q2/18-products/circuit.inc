/* Generated from circuit C012282,
 * coppersmith-winograd-tensors-18-products-n1-q2.txt by
 * tools/circuit_body.py: 18 products and 28 linear gates, of which 13 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] * y[0];

    const V w2 = y[2] - y[1];

    const V w3 = x[0] * w2;
    const V w4 = x[0] * y[1];

    const V w5 = x[2] - x[1];

    const V w6 = w5 * y[0];
    const V w7 = x[1] * y[0];
    const V w8 = x[1] * y[1];
    const V w9 = x[0] * y[0];

    const V w10 = y[1] - y[2];

    const V w11 = x[0] * w10;
    const V w12 = x[0] * y[2];

    const V w13 = x[1] - x[2];

    const V w14 = w13 * y[0];
    const V w15 = x[2] * y[0];
    const V w16 = x[2] * y[2];
    const V w17 = x[0] * y[0];

    const V w18 = y[1] + y[2];

    const V w19 = x[0] * w18;

    const V w20 = -y[3];

    const V w21 = x[0] * w20;

    const V w22 = x[1] + x[2];

    const V w23 = w22 * y[0];

    const V w24 = -x[3];

    const V w25 = w24 * y[0];
    out[3] = x[0] * y[0];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3, w1, 4), w4, 2) + w6, w7, 2) + w8, w9, 4) + w11, w12, 2) + w14, w15, 2) + w16, w17, -8), w19, -2) - w21, w23, -2) - w25;
    out[1] = OT_FMA(OT_FMA(w4, w1, 2) + w7, w17, -2);
    out[2] = OT_FMA(OT_FMA(w12, w9, 2) + w15, w17, -2);
