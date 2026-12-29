/* Generated from circuit C009832,
 * matrix-multiplication-30-products-m2-n3-p6.txt by tools/circuit_body.py:
 * 30 products and 116 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 14 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[2] - y[6] + y[0];

    const V w2 = x[3] * w1;

    const V w3 = x[0] - x[3];
    const V w4 = -y[12] - y[1] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[4];
    const V w7 = y[13] + y[6] - y[7];

    const V w8 = w6 * w7;

    const V w9 = -y[8] - y[1] + y[7];

    const V w10 = x[1] * w9;

    const V w11 = -y[12] - y[8] + y[14];

    const V w12 = x[5] * w11;

    const V w13 = -y[2] - y[13] + y[14];

    const V w14 = x[2] * w13;

    const V w15 = x[3] + x[4];

    const V w16 = w15 * y[6];

    const V w17 = x[0] + x[1];

    const V w18 = w17 * y[1];

    const V w19 = x[1] + x[3];
    const V w20 = y[6] - y[1];

    const V w21 = w19 * w20;

    const V w22 = x[4] + x[5];

    const V w23 = w22 * y[8];

    const V w24 = x[1] + x[2] - x[4] - x[5];

    const V w25 = w24 * y[13];

    const V w26 = x[1] - x[4] - x[5];
    const V w27 = y[13] - y[8];

    const V w28 = w26 * w27;

    const V w29 = x[0] + x[2] - x[3] - x[5];
    const V w30 = -y[12];

    const V w31 = w29 * w30;

    const V w32 = x[0] + x[2];

    const V w33 = w32 * y[2];

    const V w34 = -x[0] - x[2] + x[3];
    const V w35 = y[2] - y[12];

    const V w36 = w34 * w35;

    const V w37 = -y[5] - y[9] + y[3];

    const V w38 = x[3] * w37;

    const V w39 = x[0] - x[3];
    const V w40 = -y[15] - y[4] + y[3];

    const V w41 = w39 * w40;

    const V w42 = x[1] - x[4];
    const V w43 = y[16] + y[9] - y[10];

    const V w44 = w42 * w43;

    const V w45 = -y[11] - y[4] + y[10];

    const V w46 = x[1] * w45;

    const V w47 = -y[15] - y[11] + y[17];

    const V w48 = x[5] * w47;

    const V w49 = -y[5] - y[16] + y[17];

    const V w50 = x[2] * w49;

    const V w51 = x[3] + x[4];

    const V w52 = w51 * y[9];

    const V w53 = x[0] + x[1];

    const V w54 = w53 * y[4];

    const V w55 = x[1] + x[3];
    const V w56 = y[9] - y[4];

    const V w57 = w55 * w56;

    const V w58 = x[4] + x[5];

    const V w59 = w58 * y[11];

    const V w60 = x[1] + x[2] - x[4] - x[5];

    const V w61 = w60 * y[16];

    const V w62 = x[1] - x[4] - x[5];
    const V w63 = y[16] - y[11];

    const V w64 = w62 * w63;

    const V w65 = x[0] + x[2] - x[3] - x[5];
    const V w66 = -y[15];

    const V w67 = w65 * w66;

    const V w68 = x[0] + x[2];

    const V w69 = w68 * y[5];

    const V w70 = -x[0] - x[2] + x[3];
    const V w71 = y[5] - y[15];

    const V w72 = w70 * w71;

    out[0] = w2 + w5 + w18 + w21 + w33 + w36;
    out[1] = w10 + w18 + w23 + w25 - w28;
    out[2] = w14 + w23 + w25 - w28 + w33;
    out[3] = w38 + w41 + w54 + w57 + w69 + w72;
    out[4] = w46 + w54 + w59 + w61 - w64;
    out[5] = w50 + w59 + w61 - w64 + w69;
    out[6] = w2 + w16 + w31 + w33 + w36;
    out[7] = w8 + w10 + w16 - w21 + w23 - w28;
    out[8] = w12 + w23 + w31 + w33 + w36;
    out[9] = w38 + w52 + w67 + w69 + w72;
    out[10] = w44 + w46 + w52 - w57 + w59 - w64;
    out[11] = w48 + w59 + w67 + w69 + w72;
