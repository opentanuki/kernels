/* Generated from circuit C009689,
 * matrix-multiplication-23-products-m3-n3-p3-2.txt by tools/circuit_body.py:
 * 23 products and 84 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 15 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[0] - y[3] + y[6];

    const V w2 = x[8] * w1;

    const V w3 = x[4] + x[8];
    const V w4 = y[7] - y[3];

    const V w5 = w3 * w4;

    const V w6 = x[0] + x[1] + x[6] + x[7];

    const V w7 = w6 * y[5];

    const V w8 = x[3] - x[0];
    const V w9 = y[1] + y[2];

    const V w10 = w8 * w9;

    const V w11 = -x[6] - x[7];
    const V w12 = -y[1];

    const V w13 = w11 * w12;

    const V w14 = x[4] + x[5];

    const V w15 = w14 * y[7];

    const V w16 = -x[3] - x[8];

    const V w17 = w16 * y[0];

    const V w18 = x[6] + x[8];

    const V w19 = w18 * y[0];

    const V w20 = y[4] - y[1] - y[7];

    const V w21 = x[4] * w20;

    const V w22 = x[4] - x[7];
    const V w23 = y[1] + y[3] - y[4];

    const V w24 = w22 * w23;

    const V w25 = -x[7] - x[8];

    const V w26 = w25 * y[3];

    const V w27 = x[4] - x[2] + x[5];
    const V w28 = y[4] + y[5] - y[7];

    const V w29 = w27 * w28;

    const V w30 = x[2] + x[8];
    const V w31 = y[6] + y[8];

    const V w32 = w30 * w31;

    const V w33 = x[0] + x[6];
    const V w34 = y[0] + y[2] - y[5];

    const V w35 = w33 * w34;

    const V w36 = x[8] - x[0];
    const V w37 = y[0] + y[8];

    const V w38 = w36 * w37;

    const V w39 = x[5] - x[2];
    const V w40 = -y[4] - y[5] + y[7] + y[8];

    const V w41 = w39 * w40;

    const V w42 = -x[1] - x[2] + x[4] + x[5];
    const V w43 = -y[4] - y[5];

    const V w44 = w42 * w43;

    const V w45 = x[8] - x[5];
    const V w46 = y[7] - y[6];

    const V w47 = w45 * w46;

    const V w48 = -x[0] - x[6] - x[7];
    const V w49 = -y[1] - y[5];

    const V w50 = w48 * w49;

    const V w51 = -x[0] - x[2];

    const V w52 = w51 * y[8];

    const V w53 = -y[1] - y[2] + y[8];

    const V w54 = x[0] * w53;

    const V w55 = -x[3] - x[4];

    const V w56 = w55 * y[1];

    const V w57 = x[8] - x[1];

    const V w58 = w57 * y[3];

    out[0] = w32 - w2 - w38 + w52 - w58;
    out[1] = -w7 - w13 + w15 + w29 + w44 + w50;
    out[2] = w7 + w13 - w50 - w52 - w54;
    out[3] = w2 - w5 + w15 - w17 + w47;
    out[4] = w15 + w21 - w56;
    out[5] = w10 - w21 + w29 + w41 - w52 - w54 + w56;
    out[6] = w2 + w19 - w26;
    out[7] = w5 + w13 + w21 + w24 - w26;
    out[8] = -w13 - w19 + w35 + w38 + w50 + w54;
