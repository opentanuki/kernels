/* Generated from circuit C010267,
 * matrix-multiplication-40-products-m2-n5-p5.txt by tools/circuit_body.py:
 * 40 products and 216 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 14 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[5];
    const V w2 = -y[3] - y[20] - y[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = -y[15] - y[4] - y[5] + y[0];

    const V w5 = x[0] * w4;

    const V w6 = y[9] + y[11] - y[10] + y[1] - y[6];

    const V w7 = x[6] * w6;

    const V w8 = x[1] + x[6];
    const V w9 = -y[21] - y[7] + y[2] - y[5] + y[6];

    const V w10 = w8 * w9;

    const V w11 = x[2] + x[7];
    const V w12 = -y[2] - y[22] - y[13] + y[8] - y[11] + y[10] + y[12];

    const V w13 = w11 * w12;

    const V w14 = -y[10] - y[14] - y[17] + y[16] - y[7] + y[2] + y[12];

    const V w15 = x[2] * w14;

    const V w16 = y[16] + y[3] + y[19] + y[13] - y[8] - y[18];

    const V w17 = x[8] * w16;

    const V w18 = x[3] + x[8];
    const V w19 = -y[8] - y[15] - y[23] - y[17] + y[16] + y[18];

    const V w20 = w18 * w19;

    const V w21 = -y[21] - y[14] - y[4] - y[23] + y[24];

    const V w22 = x[9] * w21;

    const V w23 = -y[9] - y[22] - y[20] - y[19] + y[24];

    const V w24 = x[4] * w23;

    const V w25 = x[5] + x[6];
    const V w26 = y[1] - y[10];

    const V w27 = w25 * w26;

    const V w28 = x[0] + x[1];
    const V w29 = y[5] - y[2];

    const V w30 = w28 * w29;

    const V w31 = x[0] - x[6];
    const V w32 = y[1] - y[5];

    const V w33 = w31 * w32;

    const V w34 = x[7] + x[6];
    const V w35 = y[11] - y[8] - y[10];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[1];
    const V w38 = y[7] - y[16] - y[2];

    const V w39 = w37 * w38;

    const V w40 = x[2] - x[6];
    const V w41 = y[11] - y[10] - y[7] + y[2];

    const V w42 = w40 * w41;

    const V w43 = x[7] + x[8];
    const V w44 = y[13] - y[8];

    const V w45 = w43 * w44;

    const V w46 = x[2] + x[3];
    const V w47 = y[17] - y[16];

    const V w48 = w46 * w47;

    const V w49 = x[2] - x[8];
    const V w50 = y[13] - y[8] - y[17] + y[16];

    const V w51 = w49 * w50;

    const V w52 = x[3] + x[4] + x[8] + x[9];

    const V w53 = w52 * y[23];

    const V w54 = x[3] + x[4];

    const V w55 = w54 * y[19];

    const V w56 = -x[3] - x[4] - x[8];
    const V w57 = y[19] - y[23];

    const V w58 = w56 * w57;

    const V w59 = x[5] + x[9];
    const V w60 = -y[4];

    const V w61 = w59 * w60;

    const V w62 = x[0] + x[4] + x[5] + x[9];

    const V w63 = w62 * y[20];

    const V w64 = x[0] + x[5] + x[9];
    const V w65 = y[20] - y[4];

    const V w66 = w64 * w65;

    const V w67 = x[7] + x[9];
    const V w68 = -y[14];

    const V w69 = w67 * w68;

    const V w70 = x[2] + x[4] + x[7] + x[9];

    const V w71 = w70 * y[22];

    const V w72 = x[2] + x[7] + x[9];
    const V w73 = y[22] - y[14];

    const V w74 = w72 * w73;

    const V w75 = x[5] + x[8];

    const V w76 = w75 * y[3];

    const V w77 = x[0] + x[3];

    const V w78 = w77 * y[15];

    const V w79 = x[0] - x[8];
    const V w80 = y[3] - y[15];

    const V w81 = w79 * w80;

    const V w82 = x[1] + x[4] + x[6] + x[9];

    const V w83 = w82 * y[21];

    const V w84 = x[1] + x[4];

    const V w85 = w84 * y[9];

    const V w86 = -x[1] - x[4] - x[6];
    const V w87 = y[9] - y[21];

    const V w88 = w86 * w87;

    const V w89 = x[7] + x[5] + x[6];
    const V w90 = -y[10];

    const V w91 = w89 * w90;

    const V w92 = x[2] + x[0] + x[1] + x[7] + x[5] + x[6];

    const V w93 = w92 * y[2];

    const V w94 = x[2] + x[7] + x[5] + x[6];
    const V w95 = y[2] - y[10];

    const V w96 = w94 * w95;

    const V w97 = x[3] + x[2] + x[1] + x[8] + x[7] + x[6];

    const V w98 = w97 * y[8];

    const V w99 = x[3] + x[2] + x[1];

    const V w100 = w99 * y[16];

    const V w101 = -x[3] - x[2] - x[1] - x[8];
    const V w102 = y[16] - y[8];

    const V w103 = w101 * w102;

    out[0] = w5 + w30 + w61 + w63 - w66 + w78 + w91 + w93 - w96;
    out[1] = w7 + w10 + w30 + w33 + w39 + w42 + w85 + w88 + w91 + w93 - w96 + w100;
    out[2] = w15 + w39 + w48 + w69 + w71 - w74 + w91 + w93 - w96 + w100;
    out[3] = w17 + w20 + w48 + w51 + w55 + w58 + w78 + w81 + w100 + w103;
    out[4] = w24 + w55 + w61 + w63 - w66 + w69 + w71 - w74 + w85;
    out[5] = w3 - w5 + w27 + w33 - w61 + w66 + w76 + w81 - w91;
    out[6] = w27 - w7 + w36 + w83 - w85 - w88 - w91 + w98 - w100 - w103;
    out[7] = w13 - w15 + w36 + w42 + w45 + w51 - w69 + w74 - w91 + w96 + w98 - w100 - w103;
    out[8] = w45 - w17 + w53 - w55 - w58 + w76 + w98 - w100 - w103;
    out[9] = w22 + w53 - w55 - w58 - w61 - w69 + w83 - w85 - w88;
