/* Generated from circuit C010368,
 * matrix-multiplication-80-products-m3-n5-p7.txt by tools/circuit_body.py:
 * 80 products and 652 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 58 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[1] - x[3] + x[4] - x[9];
    const V w2 = y[6] - y[2] + y[23] - y[31] + y[33];

    const V w3 = w1 * w2;

    const V w4 = -x[1] - x[13];
    const V w5 = y[10] + y[27];

    const V w6 = w4 * w5;

    const V w7 = x[2] - x[4] + x[9];
    const V w8 = y[2] - y[6] + y[8] + y[10] - y[11] - y[15] + y[16] - y[17] + y[18] - y[20] - y[22] - y[23] - y[24] + y[25] + y[26] - y[29] + y[32];

    const V w9 = w7 * w8;

    const V w10 = x[2] - x[10] + x[11];
    const V w11 = y[20] - y[11];

    const V w12 = w10 * w11;

    const V w13 = -x[7];
    const V w14 = y[20] - y[16];

    const V w15 = w13 * w14;

    const V w16 = x[5] - x[6];
    const V w17 = y[8] - y[9] - y[15] + y[20] - y[22] - y[29];

    const V w18 = w16 * w17;

    const V w19 = x[10] - x[7] - x[11] - x[12];
    const V w20 = y[20] - y[9];

    const V w21 = w19 * w20;

    const V w22 = -x[6] - x[7];
    const V w23 = y[15] - y[20];

    const V w24 = w22 * w23;

    const V w25 = -x[1] - x[3] + x[4] - x[14];
    const V w26 = y[21] - y[0] + y[31] - y[33];

    const V w27 = w25 * w26;

    const V w28 = x[12] - x[13];
    const V w29 = -y[17];

    const V w30 = w28 * w29;

    const V w31 = x[9] - x[8];

    const V w32 = w31 * y[29];

    const V w33 = -x[1];
    const V w34 = y[13] - y[12] - y[27] - y[31] + y[33] - y[34];

    const V w35 = w33 * w34;

    const V w36 = x[1] - x[0] + x[2];

    const V w37 = w36 * y[11];

    const V w38 = x[1] + x[3] - x[4] - x[8] + x[9];
    const V w39 = y[2] - y[6] - y[23];

    const V w40 = w38 * w39;

    const V w41 = -x[0] - x[3] + x[4] + x[5] + x[8] - x[9];
    const V w42 = y[1] - y[2] + y[3] - y[4] + y[6];

    const V w43 = w41 * w42;

    const V w44 = x[2] - x[4] - x[7] + x[9];
    const V w45 = y[16] - y[15] - y[17] + y[18] - y[20];

    const V w46 = w44 * w45;

    const V w47 = -x[10] - x[13] + x[14];
    const V w48 = -y[0];

    const V w49 = w47 * w48;

    const V w50 = -x[1] - x[4];
    const V w51 = y[31] - y[33] + y[34];

    const V w52 = w50 * w51;

    const V w53 = x[5] + x[7] + x[10] + x[12];
    const V w54 = y[2] + y[3] - y[5] - y[8] + y[9] + y[15] - y[20] + y[22] + y[29];

    const V w55 = w53 * w54;

    const V w56 = x[0] + x[2] - x[10] - x[12];
    const V w57 = -y[4] - y[11];

    const V w58 = w56 * w57;

    const V w59 = y[30] + y[31] - y[33];

    const V w60 = x[9] * w59;

    const V w61 = -x[6] - x[7] - x[12] + x[13];
    const V w62 = y[0] + y[10] - y[21] - y[22];

    const V w63 = w61 * w62;

    const V w64 = -x[2];
    const V w65 = y[18] - y[11] + y[19] - y[20] + y[25] + y[32];

    const V w66 = w64 * w65;

    const V w67 = x[1] + x[3];
    const V w68 = y[31] - y[27] - y[33];

    const V w69 = w67 * w68;

    const V w70 = -x[5] - x[8];
    const V w71 = y[6] - y[2];

    const V w72 = w70 * w71;

    const V w73 = -x[7] - x[10] - x[12];
    const V w74 = -y[2] - y[3] + y[5] - y[9] + y[12] - y[19] + y[20];

    const V w75 = w73 * w74;

    const V w76 = -x[6] - x[8];
    const V w77 = y[21] - y[0] + y[22];

    const V w78 = w76 * w77;

    const V w79 = -x[1] - x[4] + x[9];
    const V w80 = y[6] - y[2] - y[9] + y[13] + y[23] - y[27] - y[31] + y[33] - y[34];

    const V w81 = w79 * w80;

    const V w82 = -x[5];
    const V w83 = y[2] - y[1] + y[4] - y[6];

    const V w84 = w82 * w83;

    const V w85 = -x[7] - x[12] + x[13];
    const V w86 = y[10] - y[17] - y[23] - y[24] + y[26];

    const V w87 = w85 * w86;

    const V w88 = x[2] - x[13];
    const V w89 = y[17] + y[25];

    const V w90 = w88 * w89;

    const V w91 = -x[0] - x[3];
    const V w92 = y[26] + y[33];

    const V w93 = w91 * w92;

    const V w94 = x[7] - x[9] + x[12] - x[14];
    const V w95 = y[0] + y[28] + y[29] - y[30] - y[31] + y[33];

    const V w96 = w94 * w95;

    const V w97 = x[11] + x[13];
    const V w98 = y[0] + y[10] - y[21];

    const V w99 = w97 * w98;

    const V w100 = x[2] - x[12];
    const V w101 = -y[4] - y[11] - y[14] - y[17] + y[18] - y[20];

    const V w102 = w100 * w101;

    const V w103 = x[6] + x[8];
    const V w104 = -y[22] - y[29];

    const V w105 = w103 * w104;

    const V w106 = -x[6] - x[7] - x[11] - x[12];
    const V w107 = OT_FMA(y[1] + y[7], y[8], 2) - y[10] - y[12] - y[15] + y[20] - y[22] - y[29];

    const V w108 = w106 * w107;

    const V w109 = x[0] + x[3] - x[4] - x[8] + x[9];
    const V w110 = -y[1] - y[3] + y[4] + y[26];

    const V w111 = w109 * w110;

    const V w112 = x[2] - x[10] - x[12];
    const V w113 = y[4] + y[11] + y[19] - y[20];

    const V w114 = w112 * w113;

    const V w115 = x[14] - x[4];
    const V w116 = y[21] - y[0] + y[28] + y[31] - y[32] + y[34];

    const V w117 = w115 * w116;

    const V w118 = x[12] - x[14];

    const V w119 = w118 * y[14];

    const V w120 = -x[1] - x[3] + x[4];
    const V w121 = y[33] - y[31];

    const V w122 = w120 * w121;

    const V w123 = x[3] - x[13];
    const V w124 = y[3] - y[24] + y[25] - y[27];

    const V w125 = w123 * w124;

    const V w126 = x[3] - x[2];
    const V w127 = -y[25];

    const V w128 = w126 * w127;

    const V w129 = x[5] + x[8] - x[9];

    const V w130 = w129 * y[0];

    const V w131 = -x[1] - x[4] - x[8] + x[9];
    const V w132 = y[2] - y[6] + y[8] + y[10] - y[11] - y[23] + y[27];

    const V w133 = w131 * w132;

    const V w134 = x[4] - x[9];
    const V w135 = y[8] - y[9] + y[10] - y[11] + y[13] - y[15] + y[16] - y[17] + y[18] - y[20] - y[22] + y[23] - y[24] + y[25] - y[27] - y[29] + y[30] - y[31] + y[32] - y[34];

    const V w136 = w134 * w135;

    const V w137 = x[2] - x[14];
    const V w138 = y[14] + y[32];

    const V w139 = w137 * w138;

    const V w140 = x[11] + x[14];
    const V w141 = y[0] + y[7] - y[21];

    const V w142 = w140 * w141;

    const V w143 = -x[5];
    const V w144 = y[6] - y[1] - y[8] + y[9] + y[15] - y[20] + y[22] + y[29];

    const V w145 = w143 * w144;

    const V w146 = x[0] + x[3] - x[10] - x[13];
    const V w147 = -y[0] - y[3];

    const V w148 = w146 * w147;

    const V w149 = x[4] - x[2] + x[8] - x[9];
    const V w150 = y[6] - y[2] - y[8] - y[10] + y[11] + y[22] + y[23] + y[24] - y[25] - y[26] + y[29];

    const V w151 = w149 * w150;

    const V w152 = -x[14];
    const V w153 = y[7] - y[14] - y[21] - y[28] + y[31] - y[33];

    const V w154 = w152 * w153;

    const V w155 = x[11] - x[10] + x[12];
    const V w156 = -y[20];

    const V w157 = w155 * w156;

    const V w158 = -x[0] - x[3] + x[14];
    const V w159 = y[33] - y[0];

    const V w160 = w158 * w159;

    const V w161 = x[6] - x[5] + x[7] - x[10] + x[11] + x[12];
    const V w162 = y[1] + y[8] - y[9] - y[15] + y[20] - y[22] - y[29];

    const V w163 = w161 * w162;

    const V w164 = x[11] - x[10];
    const V w165 = y[20] - y[12];

    const V w166 = w164 * w165;

    const V w167 = -x[13];
    const V w168 = y[17] - y[10] + y[24] - y[26];

    const V w169 = w167 * w168;

    const V w170 = -x[1] - x[14];
    const V w171 = -y[0] - y[7] + y[21] - y[31] + y[33] - y[34];

    const V w172 = w170 * w171;

    const V w173 = x[10] + x[12];
    const V w174 = y[20] - y[19];

    const V w175 = w173 * w174;

    const V w176 = x[4] - x[2];
    const V w177 = -y[32];

    const V w178 = w176 * w177;

    const V w179 = y[4] + y[5] - y[6] + y[11] - y[26];

    const V w180 = x[0] * w179;

    const V w181 = x[7] + x[12] - x[14];
    const V w182 = y[14] - y[7] + y[21] + y[28] - y[30] - y[31] + y[33];

    const V w183 = w181 * w182;

    const V w184 = x[7] - x[8] + x[12] - x[13];
    const V w185 = y[0] - y[21] - y[22] + y[23] + y[24] - y[26];

    const V w186 = w184 * w185;

    const V w187 = x[0] + x[3] - x[4];
    const V w188 = -y[33];

    const V w189 = w187 * w188;

    const V w190 = x[6] + x[7] + x[12] - x[14];
    const V w191 = -y[0] - y[7] + y[21] - y[29];

    const V w192 = w190 * w191;

    const V w193 = x[3] - x[4] - x[8] + x[9];
    const V w194 = y[1] - y[2] + y[3] - y[4] + y[6] - y[22] + y[23] - y[24] + y[25] - y[27];

    const V w195 = w193 * w194;

    const V w196 = -x[1] - x[10] + x[11];
    const V w197 = -y[6] - y[12];

    const V w198 = w196 * w197;

    const V w199 = -x[6] - x[7] - x[10] - x[12];
    const V w200 = y[8] - y[12] - y[15] + y[20] - y[22] - y[29];

    const V w201 = w199 * w200;

    const V w202 = x[6] + x[8];
    const V w203 = -y[8] - y[10] + y[11];

    const V w204 = w202 * w203;

    const V w205 = x[1] + x[4] - x[6] - x[9];
    const V w206 = y[9] - y[8] - y[10] + y[11] - y[13];

    const V w207 = w205 * w206;

    const V w208 = x[1] - x[11];
    const V w209 = y[0] + y[6] + y[7] + y[10] + y[13] - y[21];

    const V w210 = w208 * w209;

    const V w211 = y[5] - y[3] + y[12] - y[19] + y[20];

    const V w212 = x[10] * w211;

    const V w213 = -x[7] - x[12];
    const V w214 = OT_FMA(-y[2] - y[3] + y[5] + y[7], y[9], -2) - y[10] + y[12] - y[14] + y[16] + y[17] - y[19] + y[20] - y[21] + y[23] + y[24] - y[26] - y[28] + y[30] + y[31] - y[33];

    const V w215 = w213 * w214;

    const V w216 = -x[1] - x[3] + x[4] + x[11] + x[13] - x[14];
    const V w217 = y[0] - y[21];

    const V w218 = w216 * w217;

    const V w219 = -x[0] - x[3] + x[13];
    const V w220 = y[3] - y[26];

    const V w221 = w219 * w220;

    const V w222 = x[0] + x[3] - x[4] + x[9];
    const V w223 = y[6] - y[2] + y[26] + y[33];

    const V w224 = w222 * w223;

    const V w225 = -x[6] - x[7] + x[10] - x[11] - x[12];
    const V w226 = -y[1] - y[8] + y[15] - y[20] + y[22] + y[29];

    const V w227 = w225 * w226;

    const V w228 = -x[2];
    const V w229 = y[2] - y[6] + y[8] + y[10] - y[15] - y[17] - y[19] + y[20] - y[22] - y[23] - y[24] + y[26] - y[29];

    const V w230 = w228 * w229;

    const V w231 = x[0] - x[1] - x[10] + x[11];
    const V w232 = -y[6] - y[11];

    const V w233 = w231 * w232;

    out[0] = w52 - w27 - w117 - w122 + w139 + w154 + w160 + w172 - w178 - w189;
    out[1] = w6 + w32 + w37 - w40 - w58 - w90 - w111 - w114 + w125 - w133 + w151 + w169 + w175 - w195 + w221 + w230;
    out[2] = w9 - w3 + w12 - w35 + w37 + w60 + w66 + w81 - w93 + w122 + w136 - w166 + w198 - w224 + w230 - w233;
    out[3] = w69 - w6 + w90 - w93 - w122 - w125 - w128 - w169 + w189 - w221;
    out[4] = w37 - w58 - w66 - w114 - w128 + w175 - w178;
    out[5] = w12 + w37 + w58 - w93 + w114 - w166 - w175 + w180 + w189 + w198 - w233;
    out[6] = w12 - w35 + w37 - w52 - w69 + w122 - w166 + w198 - w233;
    out[7] = w60 - w32 - w78 - w96 + w105 - w119 + w130 + w183 - w192;
    out[8] = -w18 - w21 - w24 + w32 - w105 + w157 - w163 + w227;
    out[9] = w15 - w3 - w21 + w40 + w60 + w72 + w122 - w145 + w157 - w163 + w227;
    out[10] = w3 + w30 - w40 + w43 - w63 - w78 - w84 + w87 - w111 - w122 - w186 + w189 + w224;
    out[11] = w9 - w15 - w18 - w21 - w24 + w30 - w46 - w63 - w72 - w78 - w84 + w87 - w105 - w151 + w157 - w163 - w178 - w186 + w204 + w227;
    out[12] = -w18 - w21 + w43 - w55 + w72 + w75 - w84 - w111 - w145 + w157 - w163 + w175 + w189 + w201 + w224 + w227;
    out[13] = -w3 - w21 + w40 - w52 - w81 + w122 - w133 - w145 + w157 - w163 + w204 + w207 + w227;
    out[14] = w49 - w27 + w119 - w122 + w142 + w154 - w218;
    out[15] = w24 - w63 + w99 - w108 - w142 - w157 - w166 + w192 + w201 - w227;
    out[16] = w21 - w15 + w75 - w87 + w154 - w157 + w169 + w183 + w212 - w215;
    out[17] = -w27 - w30 - w49 - w93 + w99 - w122 + w148 + w160 - w169 - w218 - w221;
    out[18] = -w12 - w30 - w66 - w90 - w102 - w114 + w119 - w139 - w157 + w175;
    out[19] = -w49 - w93 + w148 - w157 + w160 - w166 - w175 + w212 - w221;
    out[20] = w27 - w6 - w35 - w99 + w122 - w142 - w157 - w166 + w172 + w198 - w210 + w218;
