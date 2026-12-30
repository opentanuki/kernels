/* Generated from circuit C011176,
 * truncated-polynomial-squaring-14-products-n7.txt by tools/circuit_body.py:
 * 14 products and 16 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 8 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[2];

    const V w2 = 2*w1;

    const V w3 = x[0] * x[4];

    const V w4 = 2*w3;

    const V w5 = x[2] * x[2];

    const V w6 = w4 + w5;

    const V w7 = x[0] * x[6];

    const V w8 = 2*w7;

    const V w9 = x[2] * x[4];

    const V w10 = 2*w9;
    const V w11 = w8 + w10;

    const V w12 = x[1] * x[1];
    const V w13 = x[1] * x[3];

    const V w14 = 2*w13;

    const V w15 = x[1] * x[5];

    const V w16 = 2*w15;

    const V w17 = x[3] * x[3];

    const V w18 = w16 + w17;
    const V w19 = x[0] + x[1];
    const V w20 = x[2] + x[3];
    const V w21 = x[4] + x[5];

    const V w22 = w19 * w19;
    const V w23 = w19 * w20;

    const V w24 = 2*w23;

    const V w25 = w19 * w21;

    const V w26 = 2*w25;

    const V w27 = w20 * w20;

    const V w28 = w26 + w27;
    const V w29 = w22 - w0;
    const V w30 = w24 - w2;
    const V w31 = w28 - w6;
    out[1] = w29 - w12;
    out[3] = w30 - w14;
    out[5] = w31 - w18;
    out[2] = w2 + w12;
    out[4] = w6 + w14;
    out[6] = w11 + w18;
    out[0] = w0;
