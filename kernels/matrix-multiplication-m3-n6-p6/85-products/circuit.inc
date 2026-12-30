/* Generated from circuit C010702,
 * matrix-multiplication-85-products-m3-n6-p6.txt by tools/circuit_body.py:
 * 85 products and 1020 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[1] - x[15] - x[16];
    const V w2 = y[8] - y[14] + y[20] - y[25] - y[26] + y[29];

    const V w3 = w1 * w2;

    const V w4 = x[13] + x[14] + x[15];
    const V w5 = y[6] - y[10] - y[12] + y[18] - y[24] - y[30];

    const V w6 = w4 * w5;

    const V w7 = y[3] + y[4] - y[9] - y[10] + y[12] + y[15] + y[16] - y[18] - y[21] - y[22];

    const V w8 = x[2] * w7;

    const V w9 = x[3] + x[4] + x[9] + x[10];
    const V w10 = y[14] - y[20] - y[27] - y[28];

    const V w11 = w9 * w10;

    const V w12 = x[0] + x[1] + x[6] + x[7];
    const V w13 = y[7] - y[9] - y[13] + y[15] + y[19] - y[23] - y[25] - y[27] + y[29] - y[31] - y[33] + y[35];

    const V w14 = w12 * w13;

    const V w15 = x[3] + x[4] + x[9] + x[10];
    const V w16 = y[27] + y[28];

    const V w17 = w15 * w16;

    const V w18 = x[11] - x[15];
    const V w19 = y[27] + y[28] + y[33] + y[34];

    const V w20 = w18 * w19;

    const V w21 = x[0] + x[1] + x[6];
    const V w22 = y[0] - y[10];

    const V w23 = w21 * w22;

    const V w24 = x[0] + x[6];
    const V w25 = y[3] - y[5] - y[9] + y[11] + y[15] - y[17];

    const V w26 = w24 * w25;

    const V w27 = x[1] + x[2];
    const V w28 = y[13] - y[17] - y[19] + y[23] + y[27] + y[28];

    const V w29 = w27 * w28;

    const V w30 = x[1] + x[2] - x[10] + x[11];
    const V w31 = y[27] + y[28];

    const V w32 = w30 * w31;

    const V w33 = x[0] - x[2] - x[3] + x[6];
    const V w34 = y[1] - y[7] + y[13] - y[19] - y[21] + y[23] + y[25] + y[27] - y[29] + y[31] + y[33] - y[35];

    const V w35 = w33 * w34;

    const V w36 = y[27] + y[32];

    const V w37 = x[16] * w36;

    const V w38 = x[1] + x[2] + x[3] + x[5] + x[9] + x[11];
    const V w39 = y[13] + y[14] - y[17] - y[19] - y[20] + y[23] + y[25] + y[26] - y[29];

    const V w40 = w38 * w39;

    const V w41 = x[8] - x[15];
    const V w42 = y[16] + y[21];

    const V w43 = w41 * w42;

    const V w44 = y[32] - y[33];

    const V w45 = x[17] * w44;

    const V w46 = x[4] - x[5] + x[10] - x[11];
    const V w47 = y[24] + y[27] + y[28];

    const V w48 = w46 * w47;

    const V w49 = x[0] - x[2] - x[3] - x[4];
    const V w50 = y[2] - y[8] + y[14] - y[20] + y[25] + y[26] - y[29];

    const V w51 = w49 * w50;

    const V w52 = x[11] + x[17];
    const V w53 = y[19] + y[20] - y[23] - y[25] - y[26] + y[29] - y[31] - y[32] + y[35];

    const V w54 = w52 * w53;

    const V w55 = x[7] + x[13];
    const V w56 = y[6] - y[9] - y[10] + y[11] - y[12];

    const V w57 = w55 * w56;

    const V w58 = x[8] + x[14];
    const V w59 = y[15] + y[16] - y[17] + y[23];

    const V w60 = w58 * w59;

    const V w61 = x[1] + x[2] + x[3] + x[4] + x[7] + x[8] + x[9] + x[10] + x[13] + x[14];
    const V w62 = y[14] - y[20] + y[26] - y[29];

    const V w63 = w61 * w62;

    const V w64 = x[6] + x[12];
    const V w65 = y[0] - y[4];

    const V w66 = w64 * w65;

    const V w67 = x[1] + x[2] + x[3] + x[7] + x[8] + x[9] - x[13] - x[14];
    const V w68 = y[13] - y[19] + y[25] + y[31];

    const V w69 = w67 * w68;

    const V w70 = x[8] + x[9] + x[10] + x[14] + x[15] + x[16];
    const V w71 = y[20] - y[26] + y[29];

    const V w72 = w70 * w71;

    const V w73 = y[16] - y[22] + y[27] + y[28] + y[33] + y[34];

    const V w74 = x[15] * w73;

    const V w75 = x[8] + x[9] + x[10] + x[16];
    const V w76 = y[20] - y[26] + y[27];

    const V w77 = w75 * w76;

    const V w78 = x[0] - x[2] - x[3] - x[5];
    const V w79 = y[1] + y[2] - y[5] - y[7] - y[8] + y[11] + y[13] + y[14] - y[17] - y[19] - y[20] + y[23] + y[25] + y[26] - y[29];

    const V w80 = w78 * w79;

    const V w81 = x[0] - x[2];
    const V w82 = y[3] + y[4] - y[9] - y[10] + y[27] + y[28];

    const V w83 = w81 * w82;

    const V w84 = x[0] - x[2] + x[6];
    const V w85 = y[3] + y[4] - y[9] - y[10] + y[15] - y[21];

    const V w86 = w84 * w85;

    const V w87 = x[5] + x[11] + x[16];
    const V w88 = y[24] + y[27] + y[28] + y[32];

    const V w89 = w87 * w88;

    const V w90 = x[8] + x[9] + x[11] + x[14] + x[15] + x[17];
    const V w91 = y[19] + y[20] - y[23] - y[25] - y[26] + y[29] - y[31];

    const V w92 = w90 * w91;

    const V w93 = y[0] - y[6];

    const V w94 = x[1] * w93;

    const V w95 = x[0] - x[2] - x[3] - x[4] + x[6];
    const V w96 = y[2] - y[8] + y[14] - y[20] + y[26] - y[27];

    const V w97 = w95 * w96;

    const V w98 = x[0] - x[2] + x[6] + x[12];
    const V w99 = y[3] + y[4] - y[9] - y[10] + y[17] - y[23];

    const V w100 = w98 * w99;

    const V w101 = x[16] - x[17];

    const V w102 = w101 * y[32];

    const V w103 = x[5] + x[11] - x[15];
    const V w104 = y[12] - y[18] - y[27] - y[28] - y[33] - y[34];

    const V w105 = w103 * w104;

    const V w106 = x[10] + x[16];
    const V w107 = y[20] - y[26] + y[27] + y[28];

    const V w108 = w106 * w107;

    const V w109 = y[0] - y[4];

    const V w110 = x[12] * w109;

    const V w111 = x[0] + x[1] - x[15] - x[17];

    const V w112 = w111 * y[31];

    const V w113 = x[2] + x[3] + x[5];
    const V w114 = y[1] + y[2] - y[5] - y[7] - y[8] + y[11] + y[13] + y[14] - y[17] - y[19] - y[20] + y[23] + y[25] + y[26] - y[29] + y[30] + y[31] + y[33] + y[34] - y[35];

    const V w115 = w113 * w114;

    const V w116 = x[9] + x[15];
    const V w117 = y[21] + y[22];

    const V w118 = w116 * w117;

    const V w119 = x[1] + x[2] + x[7] + x[8] + x[13] + x[14];
    const V w120 = y[17] - y[23];

    const V w121 = w119 * w120;

    const V w122 = x[5] + x[11] + x[17];
    const V w123 = y[30] - y[32] + y[33] + y[34];

    const V w124 = w122 * w123;

    const V w125 = x[0] + x[1] + x[6] + x[7];
    const V w126 = y[7] + y[8] - y[9] - y[11] - y[13] - y[14] + y[15] + y[17] + y[19] + y[20] - y[21] - y[23] - y[25] - y[26] + y[29] - y[31] - y[33] + y[35];

    const V w127 = w125 * w126;

    const V w128 = x[1] + x[2] + x[3] + x[4] + x[7] + x[8] + x[9] + x[10];
    const V w129 = y[7] + y[8] - y[10] - y[13] + y[19] + y[21] - y[23] - y[25] - y[27] + y[29] - y[31] - y[33] + y[35];

    const V w130 = w128 * w129;

    const V w131 = x[0] - x[2] - x[3] - x[4] + x[6] + x[12];
    const V w132 = y[2] - y[8] + y[14] - y[20] + y[26] - y[29];

    const V w133 = w131 * w132;

    const V w134 = x[0] + x[1] + x[6] + x[7] + x[12] + x[13] - x[15] - x[16];
    const V w135 = y[8] - y[14] + y[20] - y[26] + y[29];

    const V w136 = w134 * w135;

    const V w137 = x[6] + x[7] + x[12] + x[13];
    const V w138 = y[7] + y[8] - y[11] - y[13] - y[14] + y[17] + y[19] + y[20] - y[23] - y[25] - y[26] + y[29] - y[31];

    const V w139 = w137 * w138;

    const V w140 = x[0] + x[1] + x[6] + x[7];
    const V w141 = y[7] + y[8] - y[9] - y[10] - y[11] - y[13] - y[14] + y[15] + y[17] + y[19] + y[20] - y[21] - y[23] - y[25] - y[26] + y[29] - y[31] - y[33] + y[35];

    const V w142 = w140 * w141;

    const V w143 = x[0] + x[1];
    const V w144 = y[9] + y[10] - y[27] - y[28];

    const V w145 = w143 * w144;

    const V w146 = x[0] - x[2] - x[3] - x[4] + x[6] - x[8] - x[9] - x[10];
    const V w147 = y[7] + y[8] - y[10] - y[13] - y[14] + y[19] + y[20] + y[21] - y[23] - y[25] - y[26] + y[29] - y[31] - y[33] + y[35];

    const V w148 = w146 * w147;

    const V w149 = x[11] + x[16];
    const V w150 = y[27] + y[28] + y[32];

    const V w151 = w149 * w150;

    const V w152 = x[0] + x[1];
    const V w153 = y[7] - y[11] - y[13] + y[17] + y[19] - y[23];

    const V w154 = w152 * w153;

    const V w155 = x[1] + x[2] + x[7] + x[8];
    const V w156 = y[15] - y[21];

    const V w157 = w155 * w156;

    const V w158 = x[6] + x[12];
    const V w159 = y[3] - y[5];

    const V w160 = w158 * w159;

    const V w161 = x[2] + x[3] - x[11] - x[17];
    const V w162 = y[19] + y[20] - y[23] - y[25] - y[26] + y[29] - y[30] - y[31] - y[33] - y[34] + y[35];

    const V w163 = w161 * w162;

    const V w164 = x[1] + x[2] + x[3] + x[7] + x[8] + x[9];
    const V w165 = y[13] - y[19] + y[21] - y[23] + y[25] - y[27] + y[29] + y[31] - y[33] + y[35];

    const V w166 = w164 * w165;

    const V w167 = x[2] + x[3] + x[9] + x[15];
    const V w168 = y[12] - y[18] - y[21] - y[22];

    const V w169 = w167 * w168;

    const V w170 = x[11] + x[17];
    const V w171 = y[19] + y[20] - y[23] - y[25] - y[26] + y[29] - y[31] - y[33] - y[34] + y[35];

    const V w172 = w170 * w171;

    const V w173 = x[1] + x[2] + x[3] + x[4] + x[9] + x[10];
    const V w174 = y[14] - y[20] + y[25] + y[26] - y[27] - y[28] - y[29];

    const V w175 = w173 * w174;

    const V w176 = x[0] + x[1] + x[6] + x[7];
    const V w177 = y[9] - y[15] + y[21];

    const V w178 = w176 * w177;

    const V w179 = x[0] + x[1];

    const V w180 = w179 * y[0];

    const V w181 = x[14] + x[15];
    const V w182 = y[6] - y[10] - y[12] + y[16];

    const V w183 = w181 * w182;

    const V w184 = x[5] + x[11] - x[13] - x[14] - x[15];
    const V w185 = y[12] - y[18] + y[24] + y[30];

    const V w186 = w184 * w185;

    const V w187 = x[0] - x[2] - x[3] - x[5] + x[6];
    const V w188 = y[1] + y[2] - y[5] - y[7] - y[8] + y[11] + y[13] + y[14] - y[17] - y[19] - y[20] + y[23] + y[25] + y[26] - y[29] + y[31] + y[33] - y[35];

    const V w189 = w187 * w188;

    const V w190 = x[15] + x[16];
    const V w191 = y[8] - y[14] + y[20];

    const V w192 = w190 * w191;

    const V w193 = x[1] + x[2] + x[3] + x[5] + x[7] + x[8] + x[9] + x[11] + x[13] + x[14];
    const V w194 = y[13] + y[14] - y[17] - y[19] - y[20] + y[23] + y[25] + y[26] - y[29] + y[31];

    const V w195 = w193 * w194;

    const V w196 = x[8] + x[9];
    const V w197 = y[19] + y[21] - y[23] - y[25] - y[27] + y[29] - y[31] - y[33] + y[35];

    const V w198 = w196 * w197;

    const V w199 = x[0] + x[1] + x[6] + x[12];
    const V w200 = y[0] - y[9] - y[10] + y[11];

    const V w201 = w199 * w200;

    const V w202 = x[2] + x[3] - x[10] - x[16];
    const V w203 = y[20] + y[24] - y[26] + y[27] + y[28];

    const V w204 = w202 * w203;

    const V w205 = x[2] + x[3] + x[4];
    const V w206 = y[2] - y[8] + y[14] - y[20] - y[24] + y[26] - y[27] - y[28];

    const V w207 = w205 * w206;

    const V w208 = x[0] - x[2] - x[3] + x[6] + x[12];
    const V w209 = y[1] - y[7] + y[13] - y[19] + y[25] + y[31];

    const V w210 = w208 * w209;

    const V w211 = x[7] + x[13] + x[14] + x[15];
    const V w212 = y[6] - y[10] - y[12];

    const V w213 = w211 * w212;

    const V w214 = x[2] + x[3] + x[7] + x[8] + x[9] + x[13] + x[14] + x[15];

    const V w215 = w214 * y[12];

    const V w216 = x[0] + x[1] + x[6] + x[7] + x[12] + x[13];
    const V w217 = y[9] + y[10] - y[11];

    const V w218 = w216 * w217;

    const V w219 = x[8] + x[9] + x[11] + x[17];
    const V w220 = y[19] + y[20] - y[23] - y[25] - y[26] + y[29] - y[31] - y[33] + y[35];

    const V w221 = w219 * w220;

    const V w222 = x[2] + x[3];
    const V w223 = y[18] + y[19] + y[21] + y[22] - y[23] - y[24] - y[25] - y[27] - y[28] + y[29] - y[30] - y[31] - y[33] - y[34] + y[35];

    const V w224 = w222 * w223;

    const V w225 = x[0] + x[1] + x[6] + x[7] + x[12] + x[13];
    const V w226 = y[11] - y[17] + y[23];

    const V w227 = w225 * w226;

    const V w228 = x[3] + x[5] + x[9] + x[11];
    const V w229 = y[12] - y[18] - y[27] - y[28];

    const V w230 = w228 * w229;

    const V w231 = x[8] + x[9] + x[14] + x[15];
    const V w232 = y[19] - y[25] - y[31];

    const V w233 = w231 * w232;

    const V w234 = x[2] + x[3];
    const V w235 = y[1] - y[7] + y[13];

    const V w236 = w234 * w235;

    const V w237 = x[1] + x[2] + x[3] + x[5] + x[7] + x[8] + x[9] + x[11];
    const V w238 = y[13] + y[14] - y[17] - y[19] - y[20] + y[23] + y[25] + y[26] - y[29] + y[31] + y[33] - y[35];

    const V w239 = w237 * w238;

    const V w240 = x[0] - x[2] - x[3] - x[5] + x[6] + x[12];
    const V w241 = y[1] + y[2] - y[5] - y[7] - y[8] + y[11] + y[13] + y[14] - y[17] - y[19] - y[20] + y[23] + y[25] + y[26] - y[29] + y[31];

    const V w242 = w240 * w241;

    const V w243 = x[9] + x[10] + x[15] + x[16];
    const V w244 = y[25] + y[26] - y[29];

    const V w245 = w243 * w244;

    out[0] = w20 - w17 + w48 - w54 + w89 - w94 + w105 + w108 + w118 + w124 - w151 - w163 + w169 + w180 + w204 + w224 - w230;
    out[1] = w29 - w51 - w66 + w80 + w83 - w100 + w133 + w145 + w154 + w160 - w180 + w201 + w210 + w236 - w242;
    out[2] = w3 - w11 + w32 + w48 + w51 + w89 + w108 - w151 + w175 + w192 + w204 + w207 - w245;
    out[3] = w23 + w26 + w32 + w35 + w48 - w54 - w66 + w83 - w86 + w89 + w97 + w108 + w110 - w115 + w124 + w145 - w151 - w163 - w180 - w189 + w204 + w207 + w236;
    out[4] = w8 + w17 - w20 - w23 - w26 - w35 - w48 + w54 + w66 + w86 - w89 - w97 - w105 - w108 - w110 + w115 - w118 - w124 + w151 + w163 - w169 + w180 + w189 - w204 - w207 + w230 - w236;
    out[5] = w32 + w48 - w54 - w66 + w83 + w89 - w100 + w108 - w115 + w124 + w133 + w145 - w151 + w160 - w163 - w180 + w201 + w204 + w207 + w210 + w236 - w242;
    out[6] = -w6 - w20 + w23 + w54 - w89 - w105 - w108 - w118 - w124 + w127 - w142 + w151 + w163 - w169 - w180 + w186 - w204 + w213 + w215 - w224;
    out[7] = w14 + w17 + w35 - w40 + w51 - w63 + w66 + w69 - w80 - w83 + w100 + w121 - w133 - w145 - w154 - w160 - w166 + w175 + w178 + w180 + w195 + w198 - w201 - w210 + w242;
    out[8] = -w3 - w14 - w17 - w32 - w37 - w51 + w77 + w97 - w108 + w127 + w130 - w142 + w148 + w151 - w175 - w178 - w192 + w245;
    out[9] = -w23 - w32 - w37 + w45 + w54 + w66 + w77 - w83 + w86 - w108 - w110 - w145 + w151 + w157 + w178 + w180 + w198 - w221;
    out[10] = w20 + w23 + w37 + w43 - w45 - w54 - w66 + w74 - w77 + w108 + w110 + w118 + w127 - w142 - w151 - w180 - w198 + w221;
    out[11] = w35 - w32 - w37 + w45 + w54 - w63 + w66 + w69 + w77 - w83 + w97 + w100 - w108 + w121 + w130 - w133 - w142 - w145 + w148 + w151 - w160 - w166 - w178 + w180 - w189 + w195 + w198 - w201 - w210 - w221 - w239 + w242;
    out[12] = w6 + w20 - w23 - w54 + w57 + w89 + w105 + w124 - w127 + w142 - w151 + w172 - w186 + w201 - w213 + w218;
    out[13] = w3 - w14 - w35 - w69 - w112 - w136 + w139 + w154 + w166 - w178 - w198 + w210 + w227 + w233;
    out[14] = w14 + w37 + w63 + w72 - w77 - w97 - w102 - w127 - w130 + w133 + w136 + w142 - w148 + w178 + w192;
    out[15] = w23 + w37 - w43 - w45 - w57 + w60 - w86 + w100 - w102 + w110 + w121 - w157 - w178 - w183 - w201 + w213 + w227;
    out[16] = -w20 - w23 - w37 + w45 + w54 + w57 - w74 - w110 - w127 + w142 + w151 - w172 + w183 + w201 - w213 + w218;
    out[17] = w37 - w35 - w45 + w63 - w69 + w72 - w77 - w92 - w97 - w102 - w130 + w133 + w142 - w148 + w166 + w178 + w189 - w195 - w198 + w210 + w221 + w227 + w233 + w239 - w242;
