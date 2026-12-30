/* Generated from circuit C010582,
 * matrix-multiplication-49-products-m16-n2-p2-2.txt by
 * tools/circuit_body.py: 49 products and 141 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[4];
    const V w3 = x[0] + x[6];
    const V w4 = x[0] + x[8];
    const V w5 = x[0] + x[10];
    const V w6 = x[0] + x[12];
    const V w7 = x[0] + x[14];
    const V w8 = x[0] + x[16];
    const V w9 = x[0] + x[18];
    const V w10 = x[0] + x[20];
    const V w11 = x[0] + x[22];
    const V w12 = x[0] + x[24];
    const V w13 = x[0] + x[26];
    const V w14 = x[0] + x[28];
    const V w15 = x[0] + x[30];

    const V w16 = w1 * x[3];
    const V w17 = w2 * x[5];
    const V w18 = w3 * x[7];
    const V w19 = w4 * x[9];
    const V w20 = w5 * x[11];
    const V w21 = w6 * x[13];
    const V w22 = w7 * x[15];
    const V w23 = w8 * x[17];
    const V w24 = w9 * x[19];
    const V w25 = w10 * x[21];
    const V w26 = w11 * x[23];
    const V w27 = w12 * x[25];
    const V w28 = w13 * x[27];
    const V w29 = w14 * x[29];
    const V w30 = w15 * x[31];

    const V w31 = x[0] + y[2];

    const V w32 = y[0] * w31;

    const V w33 = x[1] - y[0];

    const V w34 = y[2] * w33;

    out[0] = w32 + w34;
    const V w36 = y[0] + x[3];
    const V w37 = y[2] + w1;

    const V w38 = w36 * w37;

    out[2] = w38 - w32 - w16;
    const V w40 = y[0] + x[5];
    const V w41 = y[2] + w2;

    const V w42 = w40 * w41;

    out[4] = w42 - w32 - w17;
    const V w44 = y[0] + x[7];
    const V w45 = y[2] + w3;

    const V w46 = w44 * w45;

    out[6] = w46 - w32 - w18;
    const V w48 = y[0] + x[9];
    const V w49 = y[2] + w4;

    const V w50 = w48 * w49;

    out[8] = w50 - w32 - w19;
    const V w52 = y[0] + x[11];
    const V w53 = y[2] + w5;

    const V w54 = w52 * w53;

    out[10] = w54 - w32 - w20;
    const V w56 = y[0] + x[13];
    const V w57 = y[2] + w6;

    const V w58 = w56 * w57;

    out[12] = w58 - w32 - w21;
    const V w60 = y[0] + x[15];
    const V w61 = y[2] + w7;

    const V w62 = w60 * w61;

    out[14] = w62 - w32 - w22;
    const V w64 = y[0] + x[17];
    const V w65 = y[2] + w8;

    const V w66 = w64 * w65;

    out[16] = w66 - w32 - w23;
    const V w68 = y[0] + x[19];
    const V w69 = y[2] + w9;

    const V w70 = w68 * w69;

    out[18] = w70 - w32 - w24;
    const V w72 = y[0] + x[21];
    const V w73 = y[2] + w10;

    const V w74 = w72 * w73;

    out[20] = w74 - w32 - w25;
    const V w76 = y[0] + x[23];
    const V w77 = y[2] + w11;

    const V w78 = w76 * w77;

    out[22] = w78 - w32 - w26;
    const V w80 = y[0] + x[25];
    const V w81 = y[2] + w12;

    const V w82 = w80 * w81;

    out[24] = w82 - w32 - w27;
    const V w84 = y[0] + x[27];
    const V w85 = y[2] + w13;

    const V w86 = w84 * w85;

    out[26] = w86 - w32 - w28;
    const V w88 = y[0] + x[29];
    const V w89 = y[2] + w14;

    const V w90 = w88 * w89;

    out[28] = w90 - w32 - w29;
    const V w92 = y[0] + x[31];
    const V w93 = y[2] + w15;

    const V w94 = w92 * w93;

    out[30] = w94 - w32 - w30;
    const V w96 = x[0] + y[3];

    const V w97 = y[1] * w96;

    const V w98 = x[1] - y[1];

    const V w99 = y[3] * w98;

    out[1] = w97 + w99;
    const V w101 = y[1] + x[3];
    const V w102 = y[3] + w1;

    const V w103 = w101 * w102;

    out[3] = w103 - w97 - w16;
    const V w105 = y[1] + x[5];
    const V w106 = y[3] + w2;

    const V w107 = w105 * w106;

    out[5] = w107 - w97 - w17;
    const V w109 = y[1] + x[7];
    const V w110 = y[3] + w3;

    const V w111 = w109 * w110;

    out[7] = w111 - w97 - w18;
    const V w113 = y[1] + x[9];
    const V w114 = y[3] + w4;

    const V w115 = w113 * w114;

    out[9] = w115 - w97 - w19;
    const V w117 = y[1] + x[11];
    const V w118 = y[3] + w5;

    const V w119 = w117 * w118;

    out[11] = w119 - w97 - w20;
    const V w121 = y[1] + x[13];
    const V w122 = y[3] + w6;

    const V w123 = w121 * w122;

    out[13] = w123 - w97 - w21;
    const V w125 = y[1] + x[15];
    const V w126 = y[3] + w7;

    const V w127 = w125 * w126;

    out[15] = w127 - w97 - w22;
    const V w129 = y[1] + x[17];
    const V w130 = y[3] + w8;

    const V w131 = w129 * w130;

    out[17] = w131 - w97 - w23;
    const V w133 = y[1] + x[19];
    const V w134 = y[3] + w9;

    const V w135 = w133 * w134;

    out[19] = w135 - w97 - w24;
    const V w137 = y[1] + x[21];
    const V w138 = y[3] + w10;

    const V w139 = w137 * w138;

    out[21] = w139 - w97 - w25;
    const V w141 = y[1] + x[23];
    const V w142 = y[3] + w11;

    const V w143 = w141 * w142;

    out[23] = w143 - w97 - w26;
    const V w145 = y[1] + x[25];
    const V w146 = y[3] + w12;

    const V w147 = w145 * w146;

    out[25] = w147 - w97 - w27;
    const V w149 = y[1] + x[27];
    const V w150 = y[3] + w13;

    const V w151 = w149 * w150;

    out[27] = w151 - w97 - w28;
    const V w153 = y[1] + x[29];
    const V w154 = y[3] + w14;

    const V w155 = w153 * w154;

    out[29] = w155 - w97 - w29;
    const V w157 = y[1] + x[31];
    const V w158 = y[3] + w15;

    const V w159 = w157 * w158;

    out[31] = w159 - w97 - w30;
