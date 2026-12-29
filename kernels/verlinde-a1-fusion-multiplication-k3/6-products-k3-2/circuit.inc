/* Generated from circuit C009981,
 * verlinde-a1-fusion-multiplication-6-products-k3-2.txt by
 * tools/circuit_body.py: 6 products and 24 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] + x[3];
    const V w2 = x[1] + x[2];
    const V w3 = x[0] - x[3];
    const V w4 = x[1] - x[2];
    const V w5 = y[0] + y[3];
    const V w6 = y[1] + y[2];
    const V w7 = y[0] - y[3];
    const V w8 = y[1] - y[2];

    const V w9 = w1 * w5;
    const V w10 = w2 * w6;

    const V w11 = w1 + w2;
    const V w12 = w5 + w6;

    const V w13 = w11 * w12;

    const V w14 = w13 - w9;
    const V w15 = w14 - w10;
    const V w16 = w9 + w10;
    const V w17 = w15 + w10;

    const V w18 = w3 * w7;
    const V w19 = w4 * w8;

    const V w20 = w3 + w4;
    const V w21 = w7 + w8;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 + w19;
    const V w26 = w24 - w19;
    out[0] = OT_FMA(0.5f*w16, w25, 0.5f);
    out[1] = OT_FMA(0.5f*w17, w26, 0.5f);
    out[2] = OT_FMA(0.5f*w17, w26, -0.5f);
    out[3] = OT_FMA(0.5f*w16, w25, -0.5f);
