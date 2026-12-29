/* Generated from circuit C009829,
 * matrix-multiplication-46-products-m4-n4-p4.txt by tools/circuit_body.py:
 * 46 products and 142 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];

    const V w4 = w1 * y[5];
    const V w5 = w2 * y[6];
    const V w6 = w3 * y[7];

    const V w7 = y[0] + x[1];

    const V w8 = x[0] * w7;

    const V w9 = y[4] - x[0];

    const V w10 = x[1] * w9;

    const V w11 = x[0] + y[5];
    const V w12 = x[1] + w1;

    const V w13 = w11 * w12;

    const V w14 = x[0] + y[6];
    const V w15 = x[1] + w2;

    const V w16 = w14 * w15;

    const V w17 = x[0] + y[7];
    const V w18 = x[1] + w3;

    const V w19 = w17 * w18;

    const V w20 = y[0] + x[5];

    const V w21 = x[4] * w20;

    const V w22 = y[4] - x[4];

    const V w23 = x[5] * w22;

    const V w24 = x[4] + y[5];
    const V w25 = x[5] + w1;

    const V w26 = w24 * w25;

    const V w27 = x[4] + y[6];
    const V w28 = x[5] + w2;

    const V w29 = w27 * w28;

    const V w30 = x[4] + y[7];
    const V w31 = x[5] + w3;

    const V w32 = w30 * w31;

    const V w33 = y[0] + x[9];

    const V w34 = x[8] * w33;

    const V w35 = y[4] - x[8];

    const V w36 = x[9] * w35;

    const V w37 = x[8] + y[5];
    const V w38 = x[9] + w1;

    const V w39 = w37 * w38;

    const V w40 = x[8] + y[6];
    const V w41 = x[9] + w2;

    const V w42 = w40 * w41;

    const V w43 = x[8] + y[7];
    const V w44 = x[9] + w3;

    const V w45 = w43 * w44;

    const V w46 = y[0] + x[13];

    const V w47 = x[12] * w46;

    const V w48 = y[4] - x[12];

    const V w49 = x[13] * w48;

    const V w50 = x[12] + y[5];
    const V w51 = x[13] + w1;

    const V w52 = w50 * w51;

    const V w53 = x[12] + y[6];
    const V w54 = x[13] + w2;

    const V w55 = w53 * w54;

    const V w56 = x[12] + y[7];
    const V w57 = x[13] + w3;

    const V w58 = w56 * w57;

    const V w59 = y[8] + y[9];
    const V w60 = y[8] + y[10];
    const V w61 = y[8] + y[11];

    const V w62 = w59 * y[13];
    const V w63 = w60 * y[14];
    const V w64 = w61 * y[15];

    const V w65 = y[8] + x[3];

    const V w66 = x[2] * w65;

    const V w67 = y[12] - x[2];

    const V w68 = x[3] * w67;

    const V w69 = x[2] + y[13];
    const V w70 = x[3] + w59;

    const V w71 = w69 * w70;

    const V w72 = x[2] + y[14];
    const V w73 = x[3] + w60;

    const V w74 = w72 * w73;

    const V w75 = x[2] + y[15];
    const V w76 = x[3] + w61;

    const V w77 = w75 * w76;

    const V w78 = y[8] + x[7];

    const V w79 = x[6] * w78;

    const V w80 = y[12] - x[6];

    const V w81 = x[7] * w80;

    const V w82 = x[6] + y[13];
    const V w83 = x[7] + w59;

    const V w84 = w82 * w83;

    const V w85 = x[6] + y[14];
    const V w86 = x[7] + w60;

    const V w87 = w85 * w86;

    const V w88 = x[6] + y[15];
    const V w89 = x[7] + w61;

    const V w90 = w88 * w89;

    const V w91 = y[8] + x[11];

    const V w92 = x[10] * w91;

    const V w93 = y[12] - x[10];

    const V w94 = x[11] * w93;

    const V w95 = x[10] + y[13];
    const V w96 = x[11] + w59;

    const V w97 = w95 * w96;

    const V w98 = x[10] + y[14];
    const V w99 = x[11] + w60;

    const V w100 = w98 * w99;

    const V w101 = x[10] + y[15];
    const V w102 = x[11] + w61;

    const V w103 = w101 * w102;

    const V w104 = y[8] + x[15];

    const V w105 = x[14] * w104;

    const V w106 = y[12] - x[14];

    const V w107 = x[15] * w106;

    const V w108 = x[14] + y[13];
    const V w109 = x[15] + w59;

    const V w110 = w108 * w109;

    const V w111 = x[14] + y[14];
    const V w112 = x[15] + w60;

    const V w113 = w111 * w112;

    const V w114 = x[14] + y[15];
    const V w115 = x[15] + w61;

    const V w116 = w114 * w115;

    out[0] = w8 + w10 + w66 + w68;
    out[1] = w13 - w8 - w4 + w71 - w66 - w62;
    out[2] = w16 - w8 - w5 + w74 - w66 - w63;
    out[3] = w19 - w8 - w6 + w77 - w66 - w64;
    out[4] = w21 + w23 + w79 + w81;
    out[5] = w26 - w21 - w4 + w84 - w79 - w62;
    out[6] = w29 - w21 - w5 + w87 - w79 - w63;
    out[7] = w32 - w21 - w6 + w90 - w79 - w64;
    out[8] = w34 + w36 + w92 + w94;
    out[9] = w39 - w34 - w4 + w97 - w92 - w62;
    out[10] = w42 - w34 - w5 + w100 - w92 - w63;
    out[11] = w45 - w34 - w6 + w103 - w92 - w64;
    out[12] = w47 + w49 + w105 + w107;
    out[13] = w52 - w47 - w4 + w110 - w105 - w62;
    out[14] = w55 - w47 - w5 + w113 - w105 - w63;
    out[15] = w58 - w47 - w6 + w116 - w105 - w64;
