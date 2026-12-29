/* Generated from circuit C011664,
 * truncated-polynomial-squaring-12-products-n6.txt by tools/circuit_body.py:
 * 12 products and 14 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 6 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[2];

    const V w2 = 2*w1;

    const V w3 = x[0] * x[4];

    const V w4 = 2*w3;

    const V w5 = x[2] * x[2];

    const V w6 = w4 + w5;

    const V w7 = x[1] * x[1];
    const V w8 = x[1] * x[3];

    const V w9 = 2*w8;

    const V w10 = x[1] * x[5];

    const V w11 = 2*w10;

    const V w12 = x[3] * x[3];

    const V w13 = w11 + w12;
    const V w14 = x[0] + x[1];
    const V w15 = x[2] + x[3];
    const V w16 = x[4] + x[5];

    const V w17 = w14 * w14;
    const V w18 = w14 * w15;

    const V w19 = 2*w18;

    const V w20 = w14 * w16;

    const V w21 = 2*w20;

    const V w22 = w15 * w15;

    const V w23 = w21 + w22;
    const V w24 = w17 - w0;
    const V w25 = w19 - w2;
    const V w26 = w23 - w6;
    out[1] = w24 - w7;
    out[3] = w25 - w9;
    out[5] = w26 - w13;
    out[2] = w2 + w7;
    out[4] = w6 + w9;
    out[0] = w0;
