/* Generated from circuit C010574,
 * matrix-multiplication-49-products-m2-n2-p16.txt by tools/circuit_body.py:
 * 49 products and 141 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];
    const V w4 = y[0] + y[4];
    const V w5 = y[0] + y[5];
    const V w6 = y[0] + y[6];
    const V w7 = y[0] + y[7];
    const V w8 = y[0] + y[8];
    const V w9 = y[0] + y[9];
    const V w10 = y[0] + y[10];
    const V w11 = y[0] + y[11];
    const V w12 = y[0] + y[12];
    const V w13 = y[0] + y[13];
    const V w14 = y[0] + y[14];
    const V w15 = y[0] + y[15];

    const V w16 = w1 * y[17];
    const V w17 = w2 * y[18];
    const V w18 = w3 * y[19];
    const V w19 = w4 * y[20];
    const V w20 = w5 * y[21];
    const V w21 = w6 * y[22];
    const V w22 = w7 * y[23];
    const V w23 = w8 * y[24];
    const V w24 = w9 * y[25];
    const V w25 = w10 * y[26];
    const V w26 = w11 * y[27];
    const V w27 = w12 * y[28];
    const V w28 = w13 * y[29];
    const V w29 = w14 * y[30];
    const V w30 = w15 * y[31];

    const V w31 = y[0] + x[1];

    const V w32 = x[0] * w31;

    const V w33 = y[16] - x[0];

    const V w34 = x[1] * w33;

    const V w35 = x[0] + y[17];
    const V w36 = x[1] + w1;

    const V w37 = w35 * w36;

    const V w38 = x[0] + y[18];
    const V w39 = x[1] + w2;

    const V w40 = w38 * w39;

    const V w41 = x[0] + y[19];
    const V w42 = x[1] + w3;

    const V w43 = w41 * w42;

    const V w44 = x[0] + y[20];
    const V w45 = x[1] + w4;

    const V w46 = w44 * w45;

    const V w47 = x[0] + y[21];
    const V w48 = x[1] + w5;

    const V w49 = w47 * w48;

    const V w50 = x[0] + y[22];
    const V w51 = x[1] + w6;

    const V w52 = w50 * w51;

    const V w53 = x[0] + y[23];
    const V w54 = x[1] + w7;

    const V w55 = w53 * w54;

    const V w56 = x[0] + y[24];
    const V w57 = x[1] + w8;

    const V w58 = w56 * w57;

    const V w59 = x[0] + y[25];
    const V w60 = x[1] + w9;

    const V w61 = w59 * w60;

    const V w62 = x[0] + y[26];
    const V w63 = x[1] + w10;

    const V w64 = w62 * w63;

    const V w65 = x[0] + y[27];
    const V w66 = x[1] + w11;

    const V w67 = w65 * w66;

    const V w68 = x[0] + y[28];
    const V w69 = x[1] + w12;

    const V w70 = w68 * w69;

    const V w71 = x[0] + y[29];
    const V w72 = x[1] + w13;

    const V w73 = w71 * w72;

    const V w74 = x[0] + y[30];
    const V w75 = x[1] + w14;

    const V w76 = w74 * w75;

    const V w77 = x[0] + y[31];
    const V w78 = x[1] + w15;

    const V w79 = w77 * w78;

    const V w80 = y[0] + x[3];

    const V w81 = x[2] * w80;

    const V w82 = y[16] - x[2];

    const V w83 = x[3] * w82;

    const V w84 = x[2] + y[17];
    const V w85 = x[3] + w1;

    const V w86 = w84 * w85;

    const V w87 = x[2] + y[18];
    const V w88 = x[3] + w2;

    const V w89 = w87 * w88;

    const V w90 = x[2] + y[19];
    const V w91 = x[3] + w3;

    const V w92 = w90 * w91;

    const V w93 = x[2] + y[20];
    const V w94 = x[3] + w4;

    const V w95 = w93 * w94;

    const V w96 = x[2] + y[21];
    const V w97 = x[3] + w5;

    const V w98 = w96 * w97;

    const V w99 = x[2] + y[22];
    const V w100 = x[3] + w6;

    const V w101 = w99 * w100;

    const V w102 = x[2] + y[23];
    const V w103 = x[3] + w7;

    const V w104 = w102 * w103;

    const V w105 = x[2] + y[24];
    const V w106 = x[3] + w8;

    const V w107 = w105 * w106;

    const V w108 = x[2] + y[25];
    const V w109 = x[3] + w9;

    const V w110 = w108 * w109;

    const V w111 = x[2] + y[26];
    const V w112 = x[3] + w10;

    const V w113 = w111 * w112;

    const V w114 = x[2] + y[27];
    const V w115 = x[3] + w11;

    const V w116 = w114 * w115;

    const V w117 = x[2] + y[28];
    const V w118 = x[3] + w12;

    const V w119 = w117 * w118;

    const V w120 = x[2] + y[29];
    const V w121 = x[3] + w13;

    const V w122 = w120 * w121;

    const V w123 = x[2] + y[30];
    const V w124 = x[3] + w14;

    const V w125 = w123 * w124;

    const V w126 = x[2] + y[31];
    const V w127 = x[3] + w15;

    const V w128 = w126 * w127;

    out[0] = w32 + w34;
    out[1] = w37 - w32 - w16;
    out[2] = w40 - w32 - w17;
    out[3] = w43 - w32 - w18;
    out[4] = w46 - w32 - w19;
    out[5] = w49 - w32 - w20;
    out[6] = w52 - w32 - w21;
    out[7] = w55 - w32 - w22;
    out[8] = w58 - w32 - w23;
    out[9] = w61 - w32 - w24;
    out[10] = w64 - w32 - w25;
    out[11] = w67 - w32 - w26;
    out[12] = w70 - w32 - w27;
    out[13] = w73 - w32 - w28;
    out[14] = w76 - w32 - w29;
    out[15] = w79 - w32 - w30;
    out[16] = w81 + w83;
    out[17] = w86 - w81 - w16;
    out[18] = w89 - w81 - w17;
    out[19] = w92 - w81 - w18;
    out[20] = w95 - w81 - w19;
    out[21] = w98 - w81 - w20;
    out[22] = w101 - w81 - w21;
    out[23] = w104 - w81 - w22;
    out[24] = w107 - w81 - w23;
    out[25] = w110 - w81 - w24;
    out[26] = w113 - w81 - w25;
    out[27] = w116 - w81 - w26;
    out[28] = w119 - w81 - w27;
    out[29] = w122 - w81 - w28;
    out[30] = w125 - w81 - w29;
    out[31] = w128 - w81 - w30;
