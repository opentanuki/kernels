/* Generated from circuit C011933,
 * matrix-multiplication-40-products-m3-n2-p8.txt by tools/circuit_body.py:
 * 40 products and 144 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 6 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[8];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = y[1] + y[9];

    const V w6 = x[2] * w5;

    const V w7 = x[2] - x[3];

    const V w8 = w7 * y[9];

    const V w9 = y[2] + y[10];

    const V w10 = x[5] * w9;

    const V w11 = x[4] - x[5];

    const V w12 = w11 * y[2];

    const V w13 = y[3] + y[11];

    const V w14 = x[0] * w13;

    const V w15 = x[0] - x[1];

    const V w16 = w15 * y[11];

    const V w17 = y[4] + y[12];

    const V w18 = x[3] * w17;

    const V w19 = x[2] - x[3];

    const V w20 = w19 * y[4];

    const V w21 = y[5] + y[13];

    const V w22 = x[4] * w21;

    const V w23 = x[4] - x[5];

    const V w24 = w23 * y[13];

    const V w25 = x[1] + x[3];
    const V w26 = y[6] + y[14];

    const V w27 = w25 * w26;

    const V w28 = x[0] - x[1] + x[2] - x[3];

    const V w29 = w28 * y[6];

    const V w30 = x[0] + x[4];
    const V w31 = y[7] + y[15];

    const V w32 = w30 * w31;

    const V w33 = x[0] - x[1] + x[4] - x[5];

    const V w34 = w33 * y[15];

    const V w35 = x[1] - x[2];
    const V w36 = y[0] - y[9];

    const V w37 = w35 * w36;

    const V w38 = x[1] - x[3];
    const V w39 = y[8] + y[9];

    const V w40 = w38 * w39;

    const V w41 = x[0] - x[2];
    const V w42 = y[0] + y[1];

    const V w43 = w41 * w42;

    const V w44 = x[3] - x[5];
    const V w45 = y[9] - y[10];

    const V w46 = w44 * w45;

    const V w47 = x[2] - x[4];
    const V w48 = y[1] - y[2];

    const V w49 = w47 * w48;

    const V w50 = x[2] - x[5];
    const V w51 = y[2] + y[9];

    const V w52 = w50 * w51;

    const V w53 = x[5] - x[0];
    const V w54 = y[2] - y[11];

    const V w55 = w53 * w54;

    const V w56 = x[5] - x[1];
    const V w57 = y[10] + y[11];

    const V w58 = w56 * w57;

    const V w59 = x[4] - x[0];
    const V w60 = y[2] + y[3];

    const V w61 = w59 * w60;

    const V w62 = x[1] - x[3];
    const V w63 = y[11] - y[12];

    const V w64 = w62 * w63;

    const V w65 = x[0] - x[2];
    const V w66 = y[3] - y[4];

    const V w67 = w65 * w66;

    const V w68 = x[0] - x[3];
    const V w69 = y[4] + y[11];

    const V w70 = w68 * w69;

    const V w71 = x[3] - x[4];
    const V w72 = y[4] - y[13];

    const V w73 = w71 * w72;

    const V w74 = x[3] - x[5];
    const V w75 = y[12] + y[13];

    const V w76 = w74 * w75;

    const V w77 = x[2] - x[4];
    const V w78 = y[4] + y[5];

    const V w79 = w77 * w78;

    const V w80 = -x[1] - x[3] + x[5];
    const V w81 = y[13] - y[14];

    const V w82 = w80 * w81;

    const V w83 = -x[0] - x[2] + x[4];
    const V w84 = y[5] - y[6];

    const V w85 = w83 * w84;

    const V w86 = -x[1] - x[3] + x[4];
    const V w87 = y[6] + y[13];

    const V w88 = w86 * w87;

    const V w89 = x[1] - x[0] + x[3] - x[4];
    const V w90 = y[6] - y[15];

    const V w91 = w89 * w90;

    const V w92 = x[3] - x[5];
    const V w93 = y[14] + y[15];

    const V w94 = w92 * w93;

    const V w95 = x[2] - x[4];
    const V w96 = y[6] + y[7];

    const V w97 = w95 * w96;

    const V w98 = y[15] - y[8];

    const V w99 = x[5] * w98;

    const V w100 = y[7] - y[0];

    const V w101 = x[4] * w100;

    const V w102 = x[0] - x[1] + x[4];
    const V w103 = y[0] + y[15];

    const V w104 = w102 * w103;

    out[0] = w2 + w4;
    out[1] = w6 - w4 - w37 + w43;
    out[2] = w10 + w16 - w55 - w58;
    out[3] = w14 - w16;
    out[4] = w18 - w16 - w64 + w70;
    out[5] = w20 + w29 + w73 - w79 - w85 - w88;
    out[6] = w24 + w34 + w82 - w88 - w91 - w94;
    out[7] = w4 + w32 - w101 - w104;
    out[8] = w2 + w8 - w37 - w40;
    out[9] = w6 - w8;
    out[10] = w10 - w8 - w46 + w52;
    out[11] = w14 + w20 - w67 - w70;
    out[12] = w18 + w20;
    out[13] = w22 - w20 - w73 + w79;
    out[14] = w27 - w24 + w29 - w34 - w82 + w88 + w91 + w94;
    out[15] = -w4 - w29 - w91 + w97 + w101 + w104;
    out[16] = -w4 - w34 - w99 + w104;
    out[17] = w6 + w12 - w49 - w52;
    out[18] = w10 + w12;
    out[19] = w14 - w12 - w55 + w61;
    out[20] = w18 + w24 - w73 - w76;
    out[21] = w22 - w24;
    out[22] = w27 - w24 - w82 + w88;
    out[23] = -w4 - w34 + w101 + w104;
