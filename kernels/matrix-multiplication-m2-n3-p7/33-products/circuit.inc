/* Generated from circuit C010280,
 * matrix-multiplication-33-products-m2-n3-p7.txt by tools/circuit_body.py:
 * 33 products and 130 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[7] * y[1];

    const V w2 = x[0] + y[7];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[3] + y[7];
    const V w7 = x[4] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[14] * y[2];

    const V w11 = x[0] + y[14];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[3] + y[14];
    const V w16 = x[5] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[15] * y[9];

    const V w20 = x[1] + y[15];
    const V w21 = x[2] + y[9];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[4] + y[15];
    const V w25 = x[5] + y[9];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[8] - y[7] - x[0] - y[9] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[16] - y[14] - x[0] - y[15] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[4] - y[2] - x[5];

    const V w35 = x[3] * w34;

    const V w36 = y[8] - y[7] - x[3] - y[9] - x[5];

    const V w37 = x[4] * w36;

    const V w38 = y[16] - y[14] - x[3] - y[15] - x[4];

    const V w39 = x[5] * w38;

    const V w40 = y[7] - y[10];
    const V w41 = y[3] - y[1] - y[4];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[3] + w40;
    const V w48 = w41 - x[4];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;
    const V w51 = y[14] - y[17];
    const V w52 = y[4] - y[2];

    const V w53 = w51 * w52;

    const V w54 = x[0] + w51;
    const V w55 = w52 - x[2];

    const V w56 = w54 * w55;

    const V w57 = w56 - w53;
    const V w58 = x[3] + w51;
    const V w59 = w52 - x[5];

    const V w60 = w58 * w59;

    const V w61 = w60 - w53;
    const V w62 = y[15] + y[17] - y[18];
    const V w63 = y[11] - y[9];

    const V w64 = w62 * w63;

    const V w65 = x[1] + w62;
    const V w66 = w63 - x[2];

    const V w67 = w65 * w66;

    const V w68 = w67 - w64;
    const V w69 = x[4] + w62;
    const V w70 = w63 - x[5];

    const V w71 = w69 * w70;

    const V w72 = w71 - w64;
    const V w73 = y[7] - y[12];
    const V w74 = y[5] - y[1] - y[6];

    const V w75 = w73 * w74;

    const V w76 = x[0] + w73;
    const V w77 = w74 - x[1];

    const V w78 = w76 * w77;

    const V w79 = w78 - w75;
    const V w80 = x[3] + w73;
    const V w81 = w74 - x[4];

    const V w82 = w80 * w81;

    const V w83 = w82 - w75;
    const V w84 = y[14] - y[19];
    const V w85 = y[6] - y[2];

    const V w86 = w84 * w85;

    const V w87 = x[0] + w84;
    const V w88 = w85 - x[2];

    const V w89 = w87 * w88;

    const V w90 = w89 - w86;
    const V w91 = x[3] + w84;
    const V w92 = w85 - x[5];

    const V w93 = w91 * w92;

    const V w94 = w93 - w86;
    const V w95 = y[15] + y[19] - y[20];
    const V w96 = y[13] - y[9];

    const V w97 = w95 * w96;

    const V w98 = x[1] + w95;
    const V w99 = w96 - x[2];

    const V w100 = w98 * w99;

    const V w101 = w100 - w97;
    const V w102 = x[4] + w95;
    const V w103 = w96 - x[5];

    const V w104 = w102 * w103;

    const V w105 = w104 - w97;
    out[0] = w5 + w14 + w29;
    out[1] = w5 + w23 + w31;
    out[2] = w14 + w23 + w33;
    out[3] = w5 + w14 + w46 + w57;
    out[4] = w14 + w23 + w57 + w68;
    out[5] = w5 + w14 + w79 + w90;
    out[6] = w14 + w23 + w90 + w101;
    out[7] = w9 + w18 + w35;
    out[8] = w9 + w27 + w37;
    out[9] = w18 + w27 + w39;
    out[10] = w9 + w18 + w50 + w61;
    out[11] = w18 + w27 + w61 + w72;
    out[12] = w9 + w18 + w83 + w94;
    out[13] = w18 + w27 + w94 + w105;
