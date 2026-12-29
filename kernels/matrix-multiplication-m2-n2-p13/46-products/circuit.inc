/* Generated from circuit C010269,
 * matrix-multiplication-46-products-m2-n2-p13.txt by tools/circuit_body.py:
 * 46 products and 114 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] - y[13];

    const V w2 = x[2] * w1;

    const V w3 = x[0] - x[2];
    const V w4 = y[0] - y[1];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[3];
    const V w7 = y[13] - y[14];

    const V w8 = w6 * w7;

    const V w9 = y[14] - y[1];

    const V w10 = x[1] * w9;

    const V w11 = x[2] + x[3];

    const V w12 = w11 * y[13];

    const V w13 = x[0] + x[1];

    const V w14 = w13 * y[1];

    const V w15 = x[1] + x[2];
    const V w16 = y[13] - y[1];

    const V w17 = w15 * w16;

    const V w18 = y[2] - y[15];

    const V w19 = x[2] * w18;

    const V w20 = x[0] - x[2];
    const V w21 = y[2] - y[3];

    const V w22 = w20 * w21;

    const V w23 = x[1] - x[3];
    const V w24 = y[15] - y[16];

    const V w25 = w23 * w24;

    const V w26 = y[16] - y[3];

    const V w27 = x[1] * w26;

    const V w28 = x[2] + x[3];

    const V w29 = w28 * y[15];

    const V w30 = x[0] + x[1];

    const V w31 = w30 * y[3];

    const V w32 = x[1] + x[2];
    const V w33 = y[15] - y[3];

    const V w34 = w32 * w33;

    const V w35 = y[4] - y[17];

    const V w36 = x[2] * w35;

    const V w37 = x[0] - x[2];
    const V w38 = y[4] - y[5];

    const V w39 = w37 * w38;

    const V w40 = x[1] - x[3];
    const V w41 = y[17] - y[18];

    const V w42 = w40 * w41;

    const V w43 = y[18] - y[5];

    const V w44 = x[1] * w43;

    const V w45 = x[2] + x[3];

    const V w46 = w45 * y[17];

    const V w47 = x[0] + x[1];

    const V w48 = w47 * y[5];

    const V w49 = x[1] + x[2];
    const V w50 = y[17] - y[5];

    const V w51 = w49 * w50;

    const V w52 = y[6] - y[19];

    const V w53 = x[2] * w52;

    const V w54 = x[0] - x[2];
    const V w55 = y[6] - y[7];

    const V w56 = w54 * w55;

    const V w57 = x[1] - x[3];
    const V w58 = y[19] - y[20];

    const V w59 = w57 * w58;

    const V w60 = y[20] - y[7];

    const V w61 = x[1] * w60;

    const V w62 = x[2] + x[3];

    const V w63 = w62 * y[19];

    const V w64 = x[0] + x[1];

    const V w65 = w64 * y[7];

    const V w66 = x[1] + x[2];
    const V w67 = y[19] - y[7];

    const V w68 = w66 * w67;

    const V w69 = y[8] - y[21];

    const V w70 = x[2] * w69;

    const V w71 = x[0] - x[2];
    const V w72 = y[8] - y[9];

    const V w73 = w71 * w72;

    const V w74 = x[1] - x[3];
    const V w75 = y[21] - y[22];

    const V w76 = w74 * w75;

    const V w77 = y[22] - y[9];

    const V w78 = x[1] * w77;

    const V w79 = x[2] + x[3];

    const V w80 = w79 * y[21];

    const V w81 = x[0] + x[1];

    const V w82 = w81 * y[9];

    const V w83 = x[1] + x[2];
    const V w84 = y[21] - y[9];

    const V w85 = w83 * w84;

    const V w86 = y[10] - y[23];

    const V w87 = x[2] * w86;

    const V w88 = x[0] - x[2];
    const V w89 = y[10] - y[11];

    const V w90 = w88 * w89;

    const V w91 = x[1] - x[3];
    const V w92 = y[23] - y[24];

    const V w93 = w91 * w92;

    const V w94 = y[24] - y[11];

    const V w95 = x[1] * w94;

    const V w96 = x[3] - x[2];

    const V w97 = w96 * y[25];

    const V w98 = x[1] - x[0];

    const V w99 = w98 * y[25];

    const V w100 = x[2] + x[3];

    const V w101 = w100 * y[23];

    const V w102 = x[0] + x[1];

    const V w103 = w102 * y[11];

    const V w104 = x[1] + x[2];
    const V w105 = y[23] - y[11];

    const V w106 = w104 * w105;

    const V w107 = y[12] + y[25];

    const V w108 = x[0] * w107;

    const V w109 = y[12] + y[25];

    const V w110 = x[2] * w109;

    out[0] = w2 + w5 + w14 + w17;
    out[1] = w10 + w14;
    out[2] = w19 + w22 + w31 + w34;
    out[3] = w27 + w31;
    out[4] = w36 + w39 + w48 + w51;
    out[5] = w44 + w48;
    out[6] = w53 + w56 + w65 + w68;
    out[7] = w61 + w65;
    out[8] = w70 + w73 + w82 + w85;
    out[9] = w78 + w82;
    out[10] = w87 + w90 + w103 + w106;
    out[11] = w95 + w103;
    out[12] = w99 + w108;
    out[13] = w2 + w12;
    out[14] = w8 + w10 + w12 - w17;
    out[15] = w19 + w29;
    out[16] = w25 + w27 + w29 - w34;
    out[17] = w36 + w46;
    out[18] = w42 + w44 + w46 - w51;
    out[19] = w53 + w63;
    out[20] = w59 + w61 + w63 - w68;
    out[21] = w70 + w80;
    out[22] = w76 + w78 + w80 - w85;
    out[23] = w87 + w101;
    out[24] = w93 + w95 + w101 - w106;
    out[25] = w97 + w110;
