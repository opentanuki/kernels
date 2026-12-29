/* Generated from circuit C010698,
 * matrix-multiplication-74-products-m4-n4-p6.txt by tools/circuit_body.py:
 * 74 products and 1187 linear gates, of which 155 are weighted gates
 * OT_FMA(v, u, w), with 11 separate scalings and 42 negations. Inputs x, y
 * and output out. */
    const V w1 = x[2] - x[10];
    const V w2 = OT_FMA(-y[13], y[12], 2) + y[14] + y[15] + y[16];

    const V w3 = w1 * w2;

    const V w4 = -y[19] - y[20] + y[21] + y[23];

    const V w5 = x[15] * w4;

    const V w6 = y[0] + y[2] + y[3] + y[4] + y[6] + y[8] + y[9] + y[10];

    const V w7 = x[0] * w6;

    const V w8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0] - x[1] + x[2] + x[3], x[8], -2), x[9], 2), x[10], -2), x[11], -2);
    const V w9 = y[6] + y[8] + y[9] + y[10];

    const V w10 = w8 * w9;

    const V w11 = OT_FMA(OT_FMA(x[0] - x[2] + x[5], x[8], -2) + x[9], x[10], 2) - x[12] + x[14];
    const V w12 = OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2), y[2], -2), y[3], -2) - y[4] - y[6] - y[8] - y[9] + y[18] - y[19] + y[20] + y[21] + y[22];

    const V w13 = w11 * w12;

    const V w14 = x[0] + x[3] - x[8] - x[11];
    const V w15 = -y[8] - y[10] + y[11] - y[20] - y[22] + y[23];

    const V w16 = w14 * w15;

    const V w17 = x[0] - x[1] + x[3] + x[4] - x[5] + x[7] - x[8] + x[9] - x[11] - x[12] + x[13] - x[15];

    const V w18 = w17 * y[18];

    const V w19 = x[2] - x[4] + x[6] - x[10] + x[12] - x[14];
    const V w20 = y[12] - y[0] - y[13] + y[14] + y[15] + y[16] + y[18];

    const V w21 = w19 * w20;

    const V w22 = x[4] - x[5] - x[6] + x[8] - x[9] - x[10];
    const V w23 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2), y[2], -2), y[3], -2) - y[4], y[18], 2) - y[19], y[20], 2), y[21], 2) + y[22];

    const V w24 = w22 * w23;

    const V w25 = -y[0] - y[2] + y[5] - y[12] - y[14] + y[17];

    const V w26 = x[12] * w25;

    const V w27 = x[4] - x[12];
    const V w28 = y[1] - y[0] - y[2] - y[3] - y[4] - y[12] + y[13] - y[14] - y[15] - y[16] + y[18] - y[19] + y[20] + y[21] + y[22];

    const V w29 = w27 * w28;

    const V w30 = x[4] + x[5] - x[6];
    const V w31 = y[12] - y[13] + y[15] + y[16] + y[17];

    const V w32 = w30 * w31;

    const V w33 = -x[4] - x[7] + x[12] + x[15];
    const V w34 = OT_FMA(-y[19], y[18], 2) + y[20] + y[21] + y[22];

    const V w35 = w33 * w34;

    const V w36 = y[2] - y[5] + y[14] - y[17] - y[20] + y[23];

    const V w37 = x[7] * w36;

    const V w38 = OT_FMA(-x[2], x[10], 2) - x[12] + x[14];
    const V w39 = OT_FMA(OT_FMA(-y[0] - y[2] - y[3], y[6], -2) + y[7] - y[8], y[9], -2) - y[10] - y[11] + y[12] - y[13] + y[15] + y[16] + y[17];

    const V w40 = w38 * w39;

    const V w41 = -x[4] - x[7] + x[12];
    const V w42 = OT_FMA(-y[4] - y[5] - y[16] - y[17], y[18], 2) - y[19] + y[20] + y[21] + y[22];

    const V w43 = w41 * w42;

    const V w44 = x[5] - x[4] - x[7] - x[8] + x[9] - x[11];
    const V w45 = y[5] - y[2] - y[14] + y[17];

    const V w46 = w44 * w45;

    const V w47 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0] - x[1] - x[2] + x[3], x[8], -2), x[9], 2), x[10], 2), x[11], -2) - x[12] + x[13] + x[14];
    const V w48 = y[6] - y[7] + y[9] + y[11] + y[18] + y[20];

    const V w49 = w47 * w48;

    const V w50 = OT_FMA(OT_FMA(x[0] - x[2], x[4], 2) - x[5], x[6], -2) - x[9] - x[12] + x[14];
    const V w51 = -y[0] - y[2] - y[8] + y[18];

    const V w52 = w50 * w51;

    const V w53 = OT_FMA(OT_FMA(OT_FMA(x[0] - x[1] - x[2], x[8], -2), x[9], 2), x[10], 2) - x[12] + x[13] + x[14];
    const V w54 = y[6] + y[8] + y[9] + y[18] + y[20] + y[21];

    const V w55 = w53 * w54;

    const V w56 = OT_FMA(x[2] - x[8] + x[9], x[10], -2) - x[11];
    const V w57 = -y[6] - y[8] - y[9] - y[10] + y[12] - y[13] + y[15] + y[17];

    const V w58 = w56 * w57;

    const V w59 = x[13] - x[5];
    const V w60 = OT_FMA(-y[7], y[6], 2) + y[8] + y[9] + y[10];

    const V w61 = w59 * w60;

    const V w62 = -x[15];
    const V w63 = y[18] - y[19] + y[21];

    const V w64 = w62 * w63;

    const V w65 = x[12] - x[14];
    const V w66 = OT_FMA(OT_FMA(y[6] + y[7], y[8], 2) - y[9], y[11], -2) + y[12] - y[13] + y[15];

    const V w67 = w65 * w66;

    const V w68 = OT_FMA(x[5] - x[2] - x[8] + x[9], x[10], 2) - x[11] - x[12] + x[14];
    const V w69 = y[2] + y[6] - y[7] + y[9] + y[11] - y[12] + y[13] + y[14] - y[15] - y[17] + y[18];

    const V w70 = w68 * w69;

    const V w71 = OT_FMA(x[2], x[10], -2) - x[14];
    const V w72 = -y[0] - y[2] - y[3] - y[12] - y[14] - y[15] + y[18] + y[20] + y[21];

    const V w73 = w71 * w72;

    const V w74 = -x[12];
    const V w75 = -y[1] - y[2] + y[3] + y[5] - y[13] - y[14] + y[15] + y[17];

    const V w76 = w74 * w75;

    const V w77 = x[8] - x[9] + x[11];
    const V w78 = y[6] - y[7] + y[9] + y[11] + y[12] - y[13] + y[15] + y[17];

    const V w79 = w77 * w78;

    const V w80 = x[4] - x[5] - x[6] + x[7] + x[8] - x[9] - x[10] + x[11];
    const V w81 = -y[0] - y[2] - y[12] - y[14] + y[18] + y[20];

    const V w82 = w80 * w81;

    const V w83 = x[9] - x[8] - x[11];
    const V w84 = 3*y[6] - 3*y[7] - y[8] + 3*y[9] + 3*y[11] + y[12] - y[13] + y[14] + y[15] + y[17];

    const V w85 = w83 * w84;

    const V w86 = x[14] - x[12];
    const V w87 = y[7] + y[8] - y[9] - y[11] - y[13] - y[14] + y[15] + y[17];

    const V w88 = w86 * w87;

    const V w89 = y[6] - y[7] + y[9] + y[10] + y[11] + y[12] - y[13] + y[15] + y[16] + y[17];

    const V w90 = x[5] * w89;

    const V w91 = x[12] + x[13] - x[14];
    const V w92 = -y[6] - y[8] + y[11];

    const V w93 = w91 * w92;

    const V w94 = OT_FMA(OT_FMA(x[0] - x[2], x[8], -2), x[10], 2) - x[12] + x[14];
    const V w95 = y[0] + y[2] + y[3] + y[6] + y[8] + y[9];

    const V w96 = w94 * w95;

    const V w97 = x[8] - x[0];
    const V w98 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-3*y[0], y[1], 2) - y[2], y[3], -2) - y[4] - y[5] + 3*y[18], y[19], -2) + y[20], y[21], 2) + y[22] + y[23];

    const V w99 = w97 * w98;

    const V w100 = x[2] - x[4] + x[5] + x[6] - x[7] - x[8] + x[9] - x[10] - x[11] - x[14];
    const V w101 = -y[0] - y[2] - y[12] - y[14] + y[18] + y[20] + y[21];

    const V w102 = w100 * w101;

    const V w103 = OT_FMA(OT_FMA(OT_FMA(x[1] - x[0] + x[2], x[4], -2), x[5], 2), x[6], 2) + x[12] - x[13] - x[14];
    const V w104 = y[8] + y[20];

    const V w105 = w103 * w104;

    const V w106 = -y[4] - y[5] - y[16] - y[17] + y[22] + y[23];

    const V w107 = x[7] * w106;

    const V w108 = -x[5] - x[12] + x[14];
    const V w109 = -y[6] - y[8] + y[11] + y[12] - y[13] + y[15] + y[16] + y[17];

    const V w110 = w108 * w109;

    const V w111 = x[0] - x[1] - x[2] + x[3] + x[4] - x[5] - x[6] + x[7] - x[8] + x[9] + x[10] - x[11] - x[12] + x[13] + x[14] - x[15];

    const V w112 = w111 * y[21];

    const V w113 = x[4] - x[5] + x[7] + x[8] - x[9] + x[11];
    const V w114 = y[0] + y[2] + y[12] + y[14];

    const V w115 = w113 * w114;

    const V w116 = -x[2] - x[6] + x[10] + x[14];
    const V w117 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2) - y[2], y[3], -2) - y[4], y[12], -2) + y[13] - y[14], y[15], -2) - y[16], y[18], 2) - y[19] + y[20] + y[21] + y[22];

    const V w118 = w116 * w117;

    const V w119 = x[4] + x[7] - x[12];
    const V w120 = -y[2] - y[4] - y[14] - y[16] + y[18] - y[19] + y[20] + y[21] + y[22];

    const V w121 = w119 * w120;

    const V w122 = OT_FMA(x[2], x[10], -2);
    const V w123 = y[6] + y[8] + y[9] + y[10] + y[12] + y[14] + y[15] + y[16];

    const V w124 = w122 * w123;

    const V w125 = x[2] - x[0] - x[4] + x[6] + x[8] - x[10] + x[12] - x[14];
    const V w126 = y[18] - y[0];

    const V w127 = w125 * w126;

    const V w128 = x[1] - x[0] - x[3] + x[8] - x[9] + x[11];
    const V w129 = y[6] - y[7] + y[8] + y[9] + y[10];

    const V w130 = w128 * w129;

    const V w131 = OT_FMA(x[2] - x[5] + x[8] - x[9], x[10], -2) + x[11] + x[12] - x[14];
    const V w132 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2), y[2], -2), y[3], -2) - y[4], y[6], -2) + y[7] - y[8], y[9], -2) - y[10] - y[11] - y[14] + y[17] + y[18] - y[19] + y[20] + y[21] + y[22];

    const V w133 = w131 * w132;

    const V w134 = OT_FMA(OT_FMA(OT_FMA(x[1] - x[0] - x[3], x[8], 2), x[9], -2), x[11], 2) + x[12] - x[13] + x[15];
    const V w135 = y[18] + y[20] + y[21];

    const V w136 = w134 * w135;

    const V w137 = x[4] - x[5] - x[6] + x[8] - x[9] - x[10] + x[11];
    const V w138 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2), y[3], -2) - y[4], y[12], -2), y[13], 2) + y[14], y[15], -2) - y[17], y[18], 2) - y[19], y[21], 2) + y[22];

    const V w139 = w137 * w138;

    const V w140 = OT_FMA(OT_FMA(x[0] - x[2], x[4], 2) - x[5], x[6], -2) + x[8] - x[9] + x[11] - x[12] + x[14];
    const V w141 = y[2] + y[8];

    const V w142 = w140 * w141;

    const V w143 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2) - y[2], y[3], -2) - y[4] - y[5], y[18], 2) - y[19] + y[20], y[21], 2) + y[22] + y[23];

    const V w144 = x[11] * w143;

    const V w145 = x[8] - x[0] + x[11];
    const V w146 = OT_FMA(OT_FMA(y[1], y[0], -2) - y[2], y[3], -2) - y[4] - y[5] - y[6] - y[8] - y[9] - y[10] + y[18] - y[19] + y[21] + y[23];

    const V w147 = w145 * w146;

    const V w148 = x[12] - x[5] - x[14];
    const V w149 = y[7] + y[8] - y[9] - y[11] + y[12] - y[13] - y[14] + y[15] + y[17];

    const V w150 = w148 * w149;

    const V w151 = x[1] - x[0] - x[3] + x[5] + x[8] - x[9] + x[11] - x[13];
    const V w152 = y[7] - y[6] - y[8] - y[9] - y[10] + y[18];

    const V w153 = w151 * w152;

    const V w154 = OT_FMA(x[2], x[10], -2) + x[12] - x[14];
    const V w155 = -y[3] - y[6] - y[8] - y[9] - y[10] + y[12] + y[14] + y[16];

    const V w156 = w154 * w155;

    const V w157 = x[4] - x[5] - x[6] + x[8] - x[9] - x[10];
    const V w158 = OT_FMA(OT_FMA(y[1] - y[0] - y[2], y[3], -2) - y[4] + y[18] - y[19] + y[20], y[21], 2) + y[22];

    const V w159 = w157 * w158;

    const V w160 = x[5] - x[4] + x[6] - x[8] + x[9] + x[10] - x[11];
    const V w161 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2) - y[2], y[3], -2) - y[4] - y[12] + y[13] - y[15], y[18], 2) - y[19] + y[20], y[21], 2) + y[22];

    const V w162 = w160 * w161;

    const V w163 = -x[5] - x[9];
    const V w164 = y[0] + y[2] + y[6] + y[8];

    const V w165 = w163 * w164;

    const V w166 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[1] - x[0] + x[2] - x[3], x[8], 2), x[9], -2), x[10], -2), x[11], 2) + x[12] - x[13] - x[14];
    const V w167 = OT_FMA(OT_FMA(-y[7], y[6], 2) + y[8], y[9], 2) + y[10] + y[11] + y[18] + y[20] + y[21];

    const V w168 = w166 * w167;

    const V w169 = x[2] + x[6] - x[10] - x[14];
    const V w170 = -y[0] - y[12] + y[18];

    const V w171 = w169 * w170;

    const V w172 = x[8] - x[0];
    const V w173 = y[1] - y[0] - y[3] - y[5] + y[18] - y[19] + y[21] + y[23];

    const V w174 = w172 * w173;

    const V w175 = -x[1] - x[5] + x[9] + x[13];
    const V w176 = y[6] + y[18];

    const V w177 = w175 * w176;

    const V w178 = x[5] - x[8] + x[9] - x[11];
    const V w179 = y[2] - y[5] - y[6] + y[7] + y[8] - y[9] - y[11] + y[12] - y[13] + y[15];

    const V w180 = w178 * w179;

    const V w181 = x[8] - x[9] + x[10] + x[11];
    const V w182 = y[12] - y[13] + y[15] + y[17];

    const V w183 = w181 * w182;

    const V w184 = -x[8] - x[11];
    const V w185 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[1], y[0], 2) + y[2], y[3], 2) + y[4] + y[5], y[6], 2) - y[7] + y[8], y[9], 2) + y[10] + y[11];

    const V w186 = w184 * w185;

    const V w187 = -x[0] - x[3] + x[8] + x[11];
    const V w188 = y[6] - y[7] + y[9] + y[11] + y[18] - y[19] + y[21] + y[23];

    const V w189 = w187 * w188;

    const V w190 = x[12] - x[13] - x[14];
    const V w191 = -y[7] - y[8] + y[9] + y[11];

    const V w192 = w190 * w191;

    const V w193 = x[6] - x[4] + x[12] - x[14];
    const V w194 = y[12] - y[13] + y[14] + y[15] + y[16];

    const V w195 = w193 * w194;

    const V w196 = x[5] - x[4] + x[6];
    const V w197 = y[12] - y[13] - y[14] + y[15] + y[17];

    const V w198 = w196 * w197;

    const V w199 = x[2] - x[10];
    const V w200 = y[15] + y[17];

    const V w201 = w199 * w200;

    const V w202 = x[1] - x[0] - x[3] + x[8] - x[9] + x[11];
    const V w203 = y[6] + y[9] + y[11];

    const V w204 = w202 * w203;

    const V w205 = y[6] + y[8] + y[9] + y[10] + y[18] + y[20] + y[21] + y[22];

    const V w206 = x[3] * w205;

    const V w207 = x[4] + x[7];
    const V w208 = y[4] + y[5] + y[16] + y[17];

    const V w209 = w207 * w208;

    const V w210 = x[5] + x[9];
    const V w211 = y[0] + y[5] + y[6] + y[11];

    const V w212 = w210 * w211;

    out[0] = OT_FMA(OT_FMA(OT_FMA(2*w3, w21, -2) - w40 - w52 + w61 - w70, w79, 2) + w85 + w88 - w130 - w142 + w150 - w153 - w156 - w165 - w177, w195, 2);
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w7, w3, 2) - w10 - w13 + w16, w21, -2) - w40, w58, -2) - w67, w79, 2) + w85 + w90 - w96, w99, -2) + w110 - w124, w127, 2) - w130 - w133 + w150 + w165, w174, 2) + w180, w183, -2) + w186 + w189, w195, 2), w201, 2) + w206 + w212;
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w10 + w49 + w58 - w61 - w70 - 3*w79 - w85 + w105, w130, 2), w139, -2) + w142 + w150 + w153, w162, -2), w183, 2) + w192, w198, 2) + w204;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w10, w13, -2), w24, -2), w32, -2) - w49 + w52 - w55, w58, -2) - w61, w70, 2) - w88 + w90 - w93 - w96, w99, -2) - w105 - w110 - w124, w127, 2), w133, -2), w150, -2) + w156, w162, -2) + w165 - w168, w174, 2) + w177, w183, -2) - w192, w195, -2), w198, -2), w201, 2);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w7 - w10, w13, 2), w21, 2), w24, 2), w32, 2) + w40 + w55 - w58 + w61 + w79 - w90 + w93 + w96, w99, 2) + w110, w127, -2) - w130, w133, 2), w139, 2), w162, 4) + w168, w174, -2), w183, -2) - w204 + w206;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w10 + w13 + w16, w24, 2), w32, 2) + w49 + w55 + w58 - w67 - w70 - w79 + w93 + w105, w110, 2) + w130 + w133 + w142 + w147, w150, 2) + w153, w162, 2) + w165 + w168 + w180, w183, 2) + w192, w195, 2), w198, 2) + w204 + w206 + w212;
    out[6] = OT_FMA(w21 - w3 - w26 - w43 - w46, w79, -2) - w85 - w88 - w121 - w150 - w171 - w180 - w195;
    out[7] = OT_FMA(OT_FMA(OT_FMA(-w3, w29, 2) - w37 - w43 - w46 + w58 + w67 - w70 + w73 + w76, w79, -2) - w82 - w85 - w90 - w102 + w107 - w110 + w118, w121, -2) + w124 + w133 - w150 - w156 + w162 - w180 + w183 - w195 - w201;
    out[8] = w26 + w40 + w43 + w46 + w70 + 3*w79 + w82 + w85 + w115 + w121 + w139 + w156 + w162 + w171 + w180 - w183 - w198;
    out[9] = w29 - w21 + w32 + w58 - w70 + w73 - w82 + w88 - w90 - w102 + w118 + w124 + w133 + w150 - w156 + w162 + w171 + w183 + w195 + w198 - w201;
    out[10] = -w26 - w32 - w37 - w40 - w43 - w70 - w79 - w82 + w90 + w107 - w115 - w121 - w139 - w156 - w162 - w171 + w183 + w209;
    out[11] = w26 - w32 + w37 + w40 + w43 + w67 + w70 + w79 + w82 - w110 + w115 + w121 + w139 - w150 + w156 + w162 + w171 - w183 - w195 - w198;
    out[12] = OT_FMA(w3 - w21 - w40 - w52 - w70, w79, 2) + w85 + w88 - w127 - w142 + w150 - w156 - w165 + w195;
    out[13] = OT_FMA(OT_FMA(w3 + w7 - w13 - w21 - w40 - w58 - w67, w79, 2) + w85 + w90 - w96 - w99 + w110 - w124 + w127 - w133 + w144 - w147 + w150 + w165, w174, 2) + w180 - w183 + w186 + w195 + w201 + w212;
    out[14] = w52 - w24 - 3*w79 - w85 + w127 - w139 + w142 + w159 - w162 + w183 + w198;
    out[15] = -w13 - w32 - w58 + w70 - w88 + w90 - w96 - w99 - w124 + w127 - w133 - w150 + w156 - w159 - w162 + w165 + w174 - w183 - w195 - w198 + w201;
    out[16] = OT_FMA(w7 + w13 + w21 + w24 + w32 + w40 + w79 - w90 + w96 + w99 - w127 + w133 + w139 + w144 - w147, w162, 2) - w183;
    out[17] = w32 + w52 - w67 - w79 + w110 + w127 + w142 + w144 + w150 + w159 + w162 + w165 + w180 + w183 + w195 + w198 + w212;
    out[18] = OT_FMA(-w18 - w26 - w43 - w46 + w61, w79, -2) - w85 - w88 - w121 - w130 - w150 - w153 - w180;
    out[19] = OT_FMA(-w10 - w18 - w43 - w46 - w49 + w64 + w67 + w73 + w76, w79, -2) - w82 - w85 - w90 - w102 - w110 - w112 - w121 + w124 - w130 - w150 - w153 - w156 - w168 - w180;
    out[20] = OT_FMA(w10 + w18 + w26 + w40 + w43 + w46 + w49 + w58 - w61 + 3*w79 + w82 + w85 + w102 + w112 + w121, w130, 2) + w136 + w150 + w153 + w156 + w180 + w192 + w204;
    out[21] = -w10 - w49 - w61 + w73 - w82 + w88 - w90 - w93 - w102 - w110 - w112 + w124 - w156 - w168 - w192;
    out[22] = -w10 - w26 + w35 - w40 - w43 - w49 - w58 + w61 + w64 - w79 - w82 + w90 + w93 - w102 + w110 - w112 - w130 - w136 - w156 - w204 + w209;
    out[23] = w5 + w10 + w26 + w40 + w49 + w58 + w64 + w67 + w79 + w82 + w93 + w102 + w112 + w130 + w136 + w156 + w192 + w204;
