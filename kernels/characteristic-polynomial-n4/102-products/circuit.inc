/* Generated from circuit C011746,
 * characteristic-polynomial-102-products-n4.txt by tools/circuit_body.py:
 * 102 products and 90 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 4 negations. Inputs x and output out. */
    const V w0 = x[0] + x[5];
    const V w1 = w0 + x[10];
    const V w2 = w1 + x[15];

    const V w3 = x[0] * x[0];
    const V w4 = x[1] * x[4];

    const V w5 = w3 + w4;

    const V w6 = x[2] * x[8];

    const V w7 = w5 + w6;

    const V w8 = x[3] * x[12];

    const V w9 = w7 + w8;

    const V w10 = x[0] * x[1];
    const V w11 = x[1] * x[5];

    const V w12 = w10 + w11;

    const V w13 = x[2] * x[9];

    const V w14 = w12 + w13;

    const V w15 = x[3] * x[13];

    const V w16 = w14 + w15;

    const V w17 = x[0] * x[2];
    const V w18 = x[1] * x[6];

    const V w19 = w17 + w18;

    const V w20 = x[2] * x[10];

    const V w21 = w19 + w20;

    const V w22 = x[3] * x[14];

    const V w23 = w21 + w22;

    const V w24 = x[0] * x[3];
    const V w25 = x[1] * x[7];

    const V w26 = w24 + w25;

    const V w27 = x[2] * x[11];

    const V w28 = w26 + w27;

    const V w29 = x[3] * x[15];

    const V w30 = w28 + w29;

    const V w31 = x[4] * x[0];
    const V w32 = x[5] * x[4];

    const V w33 = w31 + w32;

    const V w34 = x[6] * x[8];

    const V w35 = w33 + w34;

    const V w36 = x[7] * x[12];

    const V w37 = w35 + w36;

    const V w38 = x[4] * x[1];
    const V w39 = x[5] * x[5];

    const V w40 = w38 + w39;

    const V w41 = x[6] * x[9];

    const V w42 = w40 + w41;

    const V w43 = x[7] * x[13];

    const V w44 = w42 + w43;

    const V w45 = x[4] * x[2];
    const V w46 = x[5] * x[6];

    const V w47 = w45 + w46;

    const V w48 = x[6] * x[10];

    const V w49 = w47 + w48;

    const V w50 = x[7] * x[14];

    const V w51 = w49 + w50;

    const V w52 = x[4] * x[3];
    const V w53 = x[5] * x[7];

    const V w54 = w52 + w53;

    const V w55 = x[6] * x[11];

    const V w56 = w54 + w55;

    const V w57 = x[7] * x[15];

    const V w58 = w56 + w57;

    const V w59 = x[8] * x[0];
    const V w60 = x[9] * x[4];

    const V w61 = w59 + w60;

    const V w62 = x[10] * x[8];

    const V w63 = w61 + w62;

    const V w64 = x[11] * x[12];

    const V w65 = w63 + w64;

    const V w66 = x[8] * x[1];
    const V w67 = x[9] * x[5];

    const V w68 = w66 + w67;

    const V w69 = x[10] * x[9];

    const V w70 = w68 + w69;

    const V w71 = x[11] * x[13];

    const V w72 = w70 + w71;

    const V w73 = x[8] * x[2];
    const V w74 = x[9] * x[6];

    const V w75 = w73 + w74;

    const V w76 = x[10] * x[10];

    const V w77 = w75 + w76;

    const V w78 = x[11] * x[14];

    const V w79 = w77 + w78;

    const V w80 = x[8] * x[3];
    const V w81 = x[9] * x[7];

    const V w82 = w80 + w81;

    const V w83 = x[10] * x[11];

    const V w84 = w82 + w83;

    const V w85 = x[11] * x[15];

    const V w86 = w84 + w85;

    const V w87 = x[12] * x[0];
    const V w88 = x[13] * x[4];

    const V w89 = w87 + w88;

    const V w90 = x[14] * x[8];

    const V w91 = w89 + w90;

    const V w92 = x[15] * x[12];

    const V w93 = w91 + w92;

    const V w94 = x[12] * x[1];
    const V w95 = x[13] * x[5];

    const V w96 = w94 + w95;

    const V w97 = x[14] * x[9];

    const V w98 = w96 + w97;

    const V w99 = x[15] * x[13];

    const V w100 = w98 + w99;

    const V w101 = x[12] * x[2];
    const V w102 = x[13] * x[6];

    const V w103 = w101 + w102;

    const V w104 = x[14] * x[10];

    const V w105 = w103 + w104;

    const V w106 = x[15] * x[14];

    const V w107 = w105 + w106;

    const V w108 = x[12] * x[3];
    const V w109 = x[13] * x[7];

    const V w110 = w108 + w109;

    const V w111 = x[14] * x[11];

    const V w112 = w110 + w111;

    const V w113 = x[15] * x[15];

    const V w114 = w112 + w113;
    const V w115 = w9 + w44;
    const V w116 = w115 + w79;
    const V w117 = w116 + w114;

    const V w118 = x[0] * w9;
    const V w119 = x[1] * w37;

    const V w120 = w118 + w119;

    const V w121 = x[2] * w65;

    const V w122 = w120 + w121;

    const V w123 = x[3] * w93;

    const V w124 = w122 + w123;

    const V w125 = x[4] * w16;

    const V w126 = w124 + w125;

    const V w127 = x[5] * w44;

    const V w128 = w126 + w127;

    const V w129 = x[6] * w72;

    const V w130 = w128 + w129;

    const V w131 = x[7] * w100;

    const V w132 = w130 + w131;

    const V w133 = x[8] * w23;

    const V w134 = w132 + w133;

    const V w135 = x[9] * w51;

    const V w136 = w134 + w135;

    const V w137 = x[10] * w79;

    const V w138 = w136 + w137;

    const V w139 = x[11] * w107;

    const V w140 = w138 + w139;

    const V w141 = x[12] * w30;

    const V w142 = w140 + w141;

    const V w143 = x[13] * w58;

    const V w144 = w142 + w143;

    const V w145 = x[14] * w86;

    const V w146 = w144 + w145;

    const V w147 = x[15] * w114;

    const V w148 = w146 + w147;

    const V w149 = w9 * w9;
    const V w150 = w16 * w37;

    const V w151 = w149 + w150;

    const V w152 = w23 * w65;

    const V w153 = w151 + w152;

    const V w154 = w30 * w93;

    const V w155 = w153 + w154;

    const V w184 = w37 * w16;
    const V w185 = w44 * w44;

    const V w186 = w184 + w185;

    const V w187 = w51 * w72;

    const V w188 = w186 + w187;

    const V w189 = w58 * w100;

    const V w190 = w188 + w189;

    const V w219 = w65 * w23;
    const V w220 = w72 * w51;

    const V w221 = w219 + w220;

    const V w222 = w79 * w79;

    const V w223 = w221 + w222;

    const V w224 = w86 * w107;

    const V w225 = w223 + w224;

    const V w254 = w93 * w30;
    const V w255 = w100 * w58;

    const V w256 = w254 + w255;

    const V w257 = w107 * w86;

    const V w258 = w256 + w257;

    const V w259 = w114 * w114;

    const V w260 = w258 + w259;
    const V w261 = w155 + w190;
    const V w262 = w261 + w225;
    const V w263 = w262 + w260;

    const V w264 = w2 * w2;

    const V w265 = w117 - w264;
    const V w266 = 0.5f*w265;

    const V w267 = w2 * w117;
    const V w268 = w266 * w2;

    const V w269 = w267 + w268;
    const V w270 = w148 - w269;
    const V w271 = OT_RATIO(1, 3)*w270;

    const V w272 = w2 * w148;
    const V w273 = w266 * w117;

    const V w274 = w272 + w273;

    const V w275 = w271 * w2;

    const V w276 = w274 + w275;
    const V w277 = w263 - w276;
    const V w278 = 0.25f*w277;
    out[0] = -w278;
    out[1] = -w271;
    out[2] = -w266;
    out[3] = -w2;
