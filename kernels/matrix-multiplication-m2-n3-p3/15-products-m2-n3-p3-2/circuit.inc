/* Generated from circuit C009860,
 * matrix-multiplication-15-products-m2-n3-p3-2.txt by tools/circuit_body.py:
 * 15 products and 58 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[6] + y[7];

    const V w2 = x[5] * w1;

    const V w3 = x[0] - x[5];
    const V w4 = y[0] + y[8];

    const V w5 = w3 * w4;

    const V w6 = y[1] - y[2] - y[8];

    const V w7 = x[0] * w6;

    const V w8 = x[0] - x[2];

    const V w9 = w8 * y[8];

    const V w10 = x[2] - x[5];
    const V w11 = y[3] + y[6] - y[8];

    const V w12 = w10 * w11;

    const V w13 = y[4] - y[5] + y[7];

    const V w14 = x[1] * w13;

    const V w15 = x[1] - x[2] + x[5];
    const V w16 = y[3] - y[7];

    const V w17 = w15 * w16;

    const V w18 = x[0] - x[3] + x[4];
    const V w19 = y[1] + y[5];

    const V w20 = w18 * w19;

    const V w21 = x[3] - x[4];

    const V w22 = w21 * y[1];

    const V w23 = x[1] - x[2] - x[4] + x[5];

    const V w24 = w23 * y[3];

    const V w25 = x[1] - x[2];

    const V w26 = w25 * y[7];

    const V w27 = y[1] + y[3] + y[4];

    const V w28 = x[4] * w27;

    const V w29 = x[0] - x[1] - x[3] + x[4];

    const V w30 = w29 * y[5];

    const V w31 = x[3] - x[5];

    const V w32 = w31 * y[0];

    const V w33 = x[0] - x[3];
    const V w34 = y[0] - y[2] - y[5];

    const V w35 = w33 * w34;

    out[0] = w2 + w5 - w9 + w12 + w17 + w26;
    out[1] = w14 + w20 + w22 - w26 - w30;
    out[2] = -w7 - w9 + w20 + w22 - w30;
    out[3] = w2 + w17 - w24 + w26 + w32;
    out[4] = w22 - w17 + w24 - w26 + w28;
    out[5] = -w5 - w7 + w20 + w22 + w32 + w35;
