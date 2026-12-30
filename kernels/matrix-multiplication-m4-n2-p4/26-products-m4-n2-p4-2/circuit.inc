/* Generated from circuit C011930,
 * matrix-multiplication-26-products-m4-n2-p4-2.txt by tools/circuit_body.py:
 * 26 products and 197 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 17 negations. Inputs x, y and output
 * out. */
    const V w1 = x[1] - x[0] + x[2] - x[3] + x[4] - x[5];

    const V w2 = w1 * y[5];

    const V w3 = x[1] - x[0];
    const V w4 = y[0] + y[1];

    const V w5 = w3 * w4;

    const V w6 = x[0] - x[1] - x[2] + x[3];

    const V w7 = w6 * y[4];

    const V w8 = x[0] - x[1] - x[2] - x[4] + x[5];
    const V w9 = y[1] + y[2] + y[5];

    const V w10 = w8 * w9;

    const V w11 = x[0] - x[1] - x[2] + x[3] + x[5] - x[7];
    const V w12 = -y[3] - y[4];

    const V w13 = w11 * w12;

    const V w14 = x[1] - x[0] + x[5] - x[6];
    const V w15 = y[1] + y[2] - y[4] + y[5] + y[6] + y[7];

    const V w16 = w14 * w15;

    const V w17 = x[1] - x[0] + x[4] - x[5];
    const V w18 = -y[1] - y[2];

    const V w19 = w17 * w18;

    const V w20 = x[0] - x[1] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7];

    const V w21 = w20 * y[3];

    const V w22 = x[1] + x[5];
    const V w23 = -y[1] - y[2] - y[5] - y[6];

    const V w24 = w22 * w23;

    const V w25 = -x[3];

    const V w26 = w25 * y[6];

    const V w27 = x[1] - x[0] - x[6] + x[7];
    const V w28 = y[4] - y[5] - y[6] - y[7];

    const V w29 = w27 * w28;

    const V w30 = -x[7];
    const V w31 = y[5] + y[7];

    const V w32 = w30 * w31;

    const V w33 = x[1] - x[0] - x[6];
    const V w34 = y[2] - y[0] - y[4] + y[5] + y[6] + y[7];

    const V w35 = w33 * w34;

    const V w36 = -x[0] - x[6];
    const V w37 = y[1] - y[0] + y[2] + y[3] - y[4] + y[5] + y[6] + y[7];

    const V w38 = w36 * w37;

    const V w39 = x[1] - x[0] + x[2] - x[3] + x[4] - x[5] + x[7];
    const V w40 = y[3] - y[5];

    const V w41 = w39 * w40;

    const V w42 = x[1] - x[0] + x[2];
    const V w43 = y[2] - y[0] - y[4];

    const V w44 = w42 * w43;

    const V w45 = x[2] - x[0] + x[4];
    const V w46 = y[1] + y[5];

    const V w47 = w45 * w46;

    const V w48 = -y[1] - y[2] - y[5] - y[6];

    const V w49 = x[1] * w48;

    const V w50 = x[6] - x[4];
    const V w51 = y[3] - y[0];

    const V w52 = w50 * w51;

    const V w53 = x[4] - x[5];
    const V w54 = -y[1] - y[2];

    const V w55 = w53 * w54;

    const V w56 = x[7] - x[5];
    const V w57 = y[7] - y[4];

    const V w58 = w56 * w57;

    const V w59 = x[3] - x[1] + x[5] - x[7];
    const V w60 = y[3] + y[7];

    const V w61 = w59 * w60;

    const V w62 = y[0] + y[1] + y[4] + y[5];

    const V w63 = x[1] * w62;

    const V w64 = -y[2];

    const V w65 = x[2] * w64;

    const V w66 = x[0] - x[2];
    const V w67 = -y[0] - y[4];

    const V w68 = w66 * w67;

    const V w69 = -x[6];
    const V w70 = y[1] + y[3];

    const V w71 = w69 * w70;

    out[0] = -w5 - w19 - w44 + w55 - w65 - w68;
    out[1] = w19 + w44 - w55 + w63 + w65 + w68;
    out[2] = -w44 - w49 - w63 - w65 - w68;
    out[3] = w35 - w19 - w38 - w44 + w49 + w55 - w65 - w68 + w71;
    out[4] = w7 - w5 - w19 - w44 + w55 - w65;
    out[5] = -w2 - w10 + w19 + w65;
    out[6] = -w26 - w65;
    out[7] = w7 + w13 - w19 + w35 - w38 - w44 + w49 + w55 + w58 + w61 - w65 - w68 + w71;
    out[8] = w2 + w5 - w7 - w13 - w16 - w24 - w32 + w35 + w41 + w49 + w52 - w58 + w71;
    out[9] = w10 + w44 + w47 - w55 + w63 + w68;
    out[10] = -w10 - w24 - w44 - w47 + w49 - w63 - w68;
    out[11] = w2 - w7 - w13 - w32 + w41 - w58;
    out[12] = w2 + w5 - w16 + w21 - w24 - w32 + w35 + w41 + w49 - w58 + w71;
    out[13] = -w2 - w21 - w41 - w71;
    out[14] = w2 - w16 - w19 + w21 - w24 - w29 + w41 + w49 + w55 - w58 + w71;
    out[15] = w2 + w21 - w32 + w41;
