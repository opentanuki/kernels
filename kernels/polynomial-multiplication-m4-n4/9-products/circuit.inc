/* Generated from circuit C009715,
 * polynomial-multiplication-9-products-m4-n4.txt by tools/circuit_body.py: 9
 * products and 24 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[1] * y[1];

    const V w3 = x[0] + x[1];
    const V w4 = y[0] + y[1];

    const V w5 = w3 * w4;

    const V w6 = w1 + w2;
    const V w7 = w5 - w6;

    const V w8 = x[2] * y[2];
    const V w9 = x[3] * y[3];

    const V w10 = x[2] + x[3];
    const V w11 = y[2] + y[3];

    const V w12 = w10 * w11;

    const V w13 = w8 + w9;
    const V w14 = w12 - w13;
    const V w15 = x[0] + x[2];
    const V w16 = x[1] + x[3];
    const V w17 = y[0] + y[2];
    const V w18 = y[1] + y[3];

    const V w19 = w15 * w17;
    const V w20 = w16 * w18;

    const V w21 = w15 + w16;
    const V w22 = w17 + w18;

    const V w23 = w21 * w22;

    const V w24 = w19 + w20;
    const V w25 = w23 - w24;
    const V w26 = w1 + w8;
    const V w27 = w19 - w26;
    const V w28 = w7 + w14;
    out[3] = w25 - w28;
    const V w30 = w2 + w9;
    const V w31 = w20 - w30;
    out[2] = w2 + w27;
    out[4] = w31 + w8;
    out[0] = w1;
    out[1] = w7;
    out[5] = w14;
    out[6] = w9;
