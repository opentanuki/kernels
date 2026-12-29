/* Generated from circuit C009815,
 * matrix-multiplication-15-products-m2-n3-p3.txt by tools/circuit_body.py:
 * 15 products and 58 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 7 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[3];
    const V w2 = -y[6] - y[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = -y[2] - y[3] + y[0];

    const V w5 = x[0] * w4;

    const V w6 = y[5] + y[1] - y[4];

    const V w7 = x[4] * w6;

    const V w8 = x[1] + x[4];
    const V w9 = -y[7] - y[3] + y[4];

    const V w10 = w8 * w9;

    const V w11 = -y[2] - y[7] + y[8];

    const V w12 = x[5] * w11;

    const V w13 = -y[6] - y[5] + y[8];

    const V w14 = x[2] * w13;

    const V w15 = x[3] + x[4];

    const V w16 = w15 * y[1];

    const V w17 = x[0] + x[1];

    const V w18 = w17 * y[3];

    const V w19 = x[0] - x[4];
    const V w20 = y[1] - y[3];

    const V w21 = w19 * w20;

    const V w22 = x[1] + x[2] + x[4] + x[5];

    const V w23 = w22 * y[7];

    const V w24 = x[1] + x[2];

    const V w25 = w24 * y[5];

    const V w26 = -x[1] - x[2] - x[4];
    const V w27 = y[5] - y[7];

    const V w28 = w26 * w27;

    const V w29 = x[3] + x[5];
    const V w30 = -y[2];

    const V w31 = w29 * w30;

    const V w32 = x[0] + x[2] + x[3] + x[5];

    const V w33 = w32 * y[6];

    const V w34 = x[0] + x[3] + x[5];
    const V w35 = y[6] - y[2];

    const V w36 = w34 * w35;

    out[0] = w5 + w18 + w31 + w33 - w36;
    out[1] = w7 + w10 + w18 + w21 + w25 + w28;
    out[2] = w14 + w25 + w31 + w33 - w36;
    out[3] = w3 - w5 + w16 + w21 - w31 + w36;
    out[4] = w16 - w7 + w23 - w25 - w28;
    out[5] = w12 + w23 - w25 - w28 - w31;
