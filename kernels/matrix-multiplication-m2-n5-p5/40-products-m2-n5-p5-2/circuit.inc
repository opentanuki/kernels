/* Generated from circuit C010292,
 * matrix-multiplication-40-products-m2-n5-p5-2.txt by tools/circuit_body.py:
 * 40 products and 144 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[5] * y[1];

    const V w2 = x[0] + y[5];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[5] + y[5];
    const V w7 = x[6] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[10] * y[2];

    const V w11 = x[0] + y[10];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[5] + y[10];
    const V w16 = x[7] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[11] * y[7];

    const V w20 = x[1] + y[11];
    const V w21 = x[2] + y[7];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[6] + y[11];
    const V w25 = x[7] + y[7];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[6] - y[5] - x[0] - y[7] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[12] - y[10] - x[0] - y[11] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[6] - y[2] - x[7];

    const V w35 = x[5] * w34;

    const V w36 = y[6] - y[5] - x[5] - y[7] - x[7];

    const V w37 = x[6] * w36;

    const V w38 = y[12] - y[10] - x[5] - y[11] - x[6];

    const V w39 = x[7] * w38;

    const V w40 = y[5] - y[8];
    const V w41 = y[3] - y[1] - y[4];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[5] + w40;
    const V w48 = w41 - x[6];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;
    const V w51 = y[10] - y[13];
    const V w52 = y[4] - y[2];

    const V w53 = w51 * w52;

    const V w54 = x[0] + w51;
    const V w55 = w52 - x[2];

    const V w56 = w54 * w55;

    const V w57 = w56 - w53;
    const V w58 = x[5] + w51;
    const V w59 = w52 - x[7];

    const V w60 = w58 * w59;

    const V w61 = w60 - w53;
    const V w62 = y[11] + y[13] - y[14];
    const V w63 = y[9] - y[7];

    const V w64 = w62 * w63;

    const V w65 = x[1] + w62;
    const V w66 = w63 - x[2];

    const V w67 = w65 * w66;

    const V w68 = w67 - w64;
    const V w69 = x[6] + w62;
    const V w70 = w63 - x[7];

    const V w71 = w69 * w70;

    const V w72 = w71 - w64;
    const V w73 = y[15] + y[16];
    const V w74 = y[15] + y[17];
    const V w75 = y[15] + y[18];
    const V w76 = y[15] + y[19];

    const V w77 = w73 * y[21];
    const V w78 = w74 * y[22];
    const V w79 = w75 * y[23];
    const V w80 = w76 * y[24];

    const V w81 = y[15] + x[4];

    const V w82 = x[3] * w81;

    const V w83 = y[20] - x[3];

    const V w84 = x[4] * w83;

    const V w85 = x[3] + y[21];
    const V w86 = x[4] + w73;

    const V w87 = w85 * w86;

    const V w88 = x[3] + y[22];
    const V w89 = x[4] + w74;

    const V w90 = w88 * w89;

    const V w91 = x[3] + y[23];
    const V w92 = x[4] + w75;

    const V w93 = w91 * w92;

    const V w94 = x[3] + y[24];
    const V w95 = x[4] + w76;

    const V w96 = w94 * w95;

    const V w97 = y[15] + x[9];

    const V w98 = x[8] * w97;

    const V w99 = y[20] - x[8];

    const V w100 = x[9] * w99;

    const V w101 = x[8] + y[21];
    const V w102 = x[9] + w73;

    const V w103 = w101 * w102;

    const V w104 = x[8] + y[22];
    const V w105 = x[9] + w74;

    const V w106 = w104 * w105;

    const V w107 = x[8] + y[23];
    const V w108 = x[9] + w75;

    const V w109 = w107 * w108;

    const V w110 = x[8] + y[24];
    const V w111 = x[9] + w76;

    const V w112 = w110 * w111;

    out[0] = w5 + w14 + w29 + w82 + w84;
    out[1] = w5 + w23 + w31 + w87 - w82 - w77;
    out[2] = w14 + w23 + w33 + w90 - w82 - w78;
    out[3] = w5 + w14 + w46 + w57 + w93 - w82 - w79;
    out[4] = w14 + w23 + w57 + w68 + w96 - w82 - w80;
    out[5] = w9 + w18 + w35 + w98 + w100;
    out[6] = w9 + w27 + w37 + w103 - w98 - w77;
    out[7] = w18 + w27 + w39 + w106 - w98 - w78;
    out[8] = w9 + w18 + w50 + w61 + w109 - w98 - w79;
    out[9] = w18 + w27 + w61 + w72 + w112 - w98 - w80;
