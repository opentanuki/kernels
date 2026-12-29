/* Generated from circuit C011733,
 * characteristic-polynomial-13-products-n3.txt by tools/circuit_body.py: 13
 * products and 11 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 6 negations. Inputs x and output out. */
    const V w1 = -x[8];
    const V w2 = -x[4];

    const V w3 = x[5] * x[7];

    const V w4 = -w3;
    const V w5 = w1 + w2;

    const V w6 = w2 * w1;

    const V w7 = w6 + w4;
    const V w8 = -x[0];

    const V w9 = x[1] * x[3];
    const V w10 = x[2] * x[6];

    const V w11 = w9 + w10;
    const V w12 = -w11;

    const V w13 = x[4] * x[3];
    const V w14 = x[5] * x[6];

    const V w15 = w13 + w14;

    const V w16 = x[7] * x[3];
    const V w17 = x[8] * x[6];

    const V w18 = w16 + w17;

    const V w19 = x[1] * w15;
    const V w20 = x[2] * w18;

    const V w21 = w19 + w20;
    const V w22 = -w21;
    out[2] = w5 + w8;

    const V w24 = w8 * w5;

    const V w25 = w7 + w24;
    out[1] = w25 + w12;

    const V w27 = w8 * w7;
    const V w28 = w12 * w5;

    const V w29 = w27 + w28;
    out[0] = w29 + w22;
