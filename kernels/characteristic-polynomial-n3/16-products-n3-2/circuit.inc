/* Generated from circuit C011736,
 * characteristic-polynomial-16-products-n3-2.txt by tools/circuit_body.py:
 * 16 products and 13 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 7 negations. Inputs x and output out. */
    const V w1 = x[1] * x[4];
    const V w2 = x[2] * x[7];

    const V w3 = w1 + w2;

    const V w4 = x[1] * x[5];
    const V w5 = x[2] * x[8];

    const V w6 = w4 + w5;
    const V w7 = -x[0];

    const V w8 = x[1] * x[3];
    const V w9 = x[2] * x[6];

    const V w10 = w8 + w9;
    const V w11 = -w10;

    const V w12 = w3 * x[3];
    const V w13 = w6 * x[6];

    const V w14 = w12 + w13;
    const V w15 = -w14;

    const V w16 = x[5] * x[8];

    const V w17 = -x[4];

    const V w18 = x[5] * x[7];

    const V w19 = -w18;

    const V w20 = w16 * x[7];

    const V w21 = -w20;
    const V w22 = -x[8];
    const V w23 = w17 + w7;

    const V w24 = w7 * w17;

    const V w25 = w19 + w24;
    const V w26 = w25 + w11;

    const V w27 = w7 * w19;
    const V w28 = w11 * w17;

    const V w29 = w21 + w27;
    const V w30 = w28 + w15;
    const V w31 = w29 + w30;
    out[2] = w22 + w23;

    const V w33 = w23 * w22;

    out[1] = w33 + w26;

    const V w35 = w26 * w22;

    out[0] = w35 + w31;
