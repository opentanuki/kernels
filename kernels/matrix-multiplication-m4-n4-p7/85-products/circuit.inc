/* Generated from circuit C010369,
 * matrix-multiplication-85-products-m4-n4-p7.txt by tools/circuit_body.py:
 * 85 products and 631 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 50 negations. Inputs x, y and output
 * out. */
    const V w1 = y[27] - y[6];

    const V w2 = x[15] * w1;

    const V w3 = x[9] - x[10] + x[13] - x[14];
    const V w4 = -y[9];

    const V w5 = w3 * w4;

    const V w6 = x[7] - x[5] + x[9] - x[10] - x[14] + x[15];
    const V w7 = -y[9] - y[14];

    const V w8 = w6 * w7;

    const V w9 = x[13] - x[8];
    const V w10 = y[7] - y[0] - y[11] + y[14] + y[21];

    const V w11 = w9 * w10;

    const V w12 = -x[4];
    const V w13 = -y[2];

    const V w14 = w12 * w13;

    const V w15 = x[2] - x[1] + x[9] - x[10];
    const V w16 = y[19] - y[18];

    const V w17 = w15 * w16;

    const V w18 = y[2] - y[9] - y[16] - y[23];

    const V w19 = x[12] * w18;

    const V w20 = x[12] + x[15];

    const V w21 = w20 * y[6];

    const V w22 = x[4] + x[5];
    const V w23 = y[10] - y[7] - y[12] - y[14] - y[21];

    const V w24 = w22 * w23;

    const V w25 = x[4] + x[7] - x[8] - x[11];
    const V w26 = y[0] - y[2] - y[4];

    const V w27 = w25 * w26;

    const V w28 = x[0] + x[1] - x[8] - x[9];
    const V w29 = y[3] - y[4] + y[5];

    const V w30 = w28 * w29;

    const V w31 = x[6] - x[5] + x[9] - x[10];
    const V w32 = -y[17] - y[20] - y[24] - y[27];

    const V w33 = w31 * w32;

    const V w34 = x[9] - x[1];
    const V w35 = -y[9];

    const V w36 = w34 * w35;

    const V w37 = -y[12] - y[13];

    const V w38 = x[13] * w37;

    const V w39 = x[1] - x[3] - x[9] - x[15];
    const V w40 = -y[13] - y[20] - y[25] + y[26] - y[27];

    const V w41 = w39 * w40;

    const V w42 = x[1] + x[13];
    const V w43 = y[8] - y[7];

    const V w44 = w42 * w43;

    const V w45 = x[7] - x[5] - x[8] - x[11];
    const V w46 = y[11] - y[7] - y[14] - y[21];

    const V w47 = w45 * w46;

    const V w48 = x[6] - x[7] - x[10] + x[11];
    const V w49 = -y[18];

    const V w50 = w48 * w49;

    const V w51 = x[4] + x[7];
    const V w52 = -y[24];

    const V w53 = w51 * w52;

    const V w54 = y[0] - y[4] - y[7] + y[11] - y[14] + y[18] - y[21] + y[25];

    const V w55 = x[8] * w54;

    const V w56 = x[8] + x[11];
    const V w57 = y[26] - y[25];

    const V w58 = w56 * w57;

    const V w59 = -x[0] - x[3] + x[8] + x[11];
    const V w60 = y[1] + y[2];

    const V w61 = w59 * w60;

    const V w62 = x[7] - x[6] + x[10] - x[11];
    const V w63 = -y[24] - y[27];

    const V w64 = w62 * w63;

    const V w65 = x[7] - x[6];

    const V w66 = w65 * y[26];

    const V w67 = y[7] - y[0] + y[14] + y[21];

    const V w68 = x[13] * w67;

    const V w69 = x[15] - x[8];
    const V w70 = y[6] + y[25] - y[26];

    const V w71 = w69 * w70;

    const V w72 = x[11] - x[7];
    const V w73 = y[2] - y[0] + y[4] + y[7] - y[11] + y[14] - y[18] + y[21] - y[23] - y[25];

    const V w74 = w72 * w73;

    const V w75 = x[0] + x[12];
    const V w76 = y[3] + y[6] - y[10] - y[13] - y[17] - y[20] - y[24] - y[27];

    const V w77 = w75 * w76;

    const V w78 = x[6] - x[7] + x[8] + x[11];
    const V w79 = -y[18] - y[26];

    const V w80 = w78 * w79;

    const V w81 = x[3] - x[2] + x[6] - x[7];
    const V w82 = y[15] - y[14];

    const V w83 = w81 * w82;

    const V w84 = -x[12] - x[14];
    const V w85 = -y[5] - y[14] + y[16] + y[26];

    const V w86 = w84 * w85;

    const V w87 = -x[3] - x[15];
    const V w88 = y[13] + y[20] + y[21] - y[22] - y[26] + y[27];

    const V w89 = w87 * w88;

    const V w90 = x[15] - x[0];
    const V w91 = y[6] + y[21] - y[22] - y[26];

    const V w92 = w90 * w91;

    const V w93 = -x[14];
    const V w94 = y[19] - y[5] + y[20] + y[26];

    const V w95 = w93 * w94;

    const V w96 = -x[0] - x[3] + x[4] + x[7];
    const V w97 = y[1] + y[2];

    const V w98 = w96 * w97;

    const V w99 = x[14] - x[8];
    const V w100 = y[18] - y[5] + y[26];

    const V w101 = w99 * w100;

    const V w102 = x[7] - x[10] - x[14] + x[15];
    const V w103 = y[9] + y[16];

    const V w104 = w102 * w103;

    const V w105 = x[8] - x[7] + x[11];
    const V w106 = y[2] - y[0] + y[4] + y[7] - y[11] + y[14] - y[18] + y[21] - y[25];

    const V w107 = w105 * w106;

    const V w108 = x[12] + x[13];
    const V w109 = y[0] - y[9] - y[14] - y[21];

    const V w110 = w108 * w109;

    const V w111 = x[7] - x[6] + x[12] + x[15];
    const V w112 = y[14] - y[16] - y[26];

    const V w113 = w111 * w112;

    const V w114 = x[2] - x[1] + x[9] - x[10];
    const V w115 = -y[8];

    const V w116 = w114 * w115;

    const V w117 = x[1] - x[3] - x[15];
    const V w118 = -y[13] - y[20];

    const V w119 = w117 * w118;

    const V w120 = x[9] - x[1];
    const V w121 = y[4] - y[3] - y[5] + y[10] - y[11] + y[12] + y[17] - y[18] + y[19] + y[24] - y[25] + y[26];

    const V w122 = w120 * w121;

    const V w123 = x[6] - x[7] + x[14] - x[15];
    const V w124 = y[14] - y[16];

    const V w125 = w123 * w124;

    const V w126 = x[1] - x[2] - x[5] - x[14];
    const V w127 = y[12] + y[17];

    const V w128 = w126 * w127;

    const V w129 = x[2] - x[1];

    const V w130 = w129 * y[20];

    const V w131 = -x[9] - x[13];
    const V w132 = -y[11];

    const V w133 = w131 * w132;

    const V w134 = x[0] - x[14];
    const V w135 = y[14] - y[5] - y[15] + y[26];

    const V w136 = w134 * w135;

    const V w137 = x[6] - x[5];
    const V w138 = -y[14];

    const V w139 = w137 * w138;

    const V w140 = x[7] - x[5];

    const V w141 = w140 * y[21];

    const V w142 = x[4] + x[12];
    const V w143 = -y[3] - y[6];

    const V w144 = w142 * w143;

    const V w145 = y[1] - y[8] - y[15] - y[22];

    const V w146 = x[0] * w145;

    const V w147 = x[1] - x[2] - x[5] + x[6];
    const V w148 = -y[17];

    const V w149 = w147 * w148;

    const V w150 = x[0] + x[12];
    const V w151 = y[1] - y[0] + y[5] - y[6];

    const V w152 = w150 * w151;

    const V w153 = x[0] + x[3];
    const V w154 = y[21] - y[22] - y[26];

    const V w155 = w153 * w154;

    const V w156 = x[14] - x[4];
    const V w157 = y[5] + y[17] - y[19] - y[26];

    const V w158 = w156 * w157;

    const V w159 = -x[4] - x[6];
    const V w160 = y[17] - y[19] - y[26];

    const V w161 = w159 * w160;

    const V w162 = -x[0] - x[3] - x[5] + x[7];
    const V w163 = y[8] + y[14] + y[21];

    const V w164 = w162 * w163;

    const V w165 = -x[0] - x[1] + x[5] - x[12];
    const V w166 = y[10] + y[13] + y[17] + y[20] + y[24] + y[27];

    const V w167 = w165 * w166;

    const V w168 = x[3] - x[1] + x[5] - x[6] + x[10] - x[11];
    const V w169 = -y[20] - y[24] - y[27];

    const V w170 = w168 * w169;

    const V w171 = x[5] - x[7] - x[9] + x[11];
    const V w172 = y[7] - y[11] + y[14];

    const V w173 = w171 * w172;

    const V w174 = x[5] - x[7] - x[12] - x[15];
    const V w175 = -y[9] - y[14] - y[21];

    const V w176 = w174 * w175;

    const V w177 = x[10] - x[9];
    const V w178 = -y[14];

    const V w179 = w177 * w178;

    const V w180 = x[1] - x[2] - x[9] - x[14];
    const V w181 = y[18] - y[12] - y[19];

    const V w182 = w180 * w181;

    const V w183 = -x[5] - x[13];
    const V w184 = y[10] - y[12];

    const V w185 = w183 * w184;

    const V w186 = x[2] - x[3] + x[7] - x[10];
    const V w187 = -y[1] - y[2] + y[8] + y[15] + y[22] + y[23];

    const V w188 = w186 * w187;

    const V w189 = x[10] - x[2];
    const V w190 = y[1] + y[2] - y[8] - y[15] - y[16] - y[22] - y[23];

    const V w191 = w189 * w190;

    const V w192 = x[0] + x[1] - x[9] + x[12];
    const V w193 = y[3] - y[4] + y[5] - y[10] - y[13] - y[17] - y[20] - y[24] - y[27];

    const V w194 = w192 * w193;

    const V w195 = x[15] - x[4];
    const V w196 = y[6] + y[24];

    const V w197 = w195 * w196;

    const V w198 = x[2] - x[3] - x[10] + x[11];
    const V w199 = y[1] + y[2] - y[22] - y[23];

    const V w200 = w198 * w199;

    const V w201 = x[7] + x[12] + x[15];
    const V w202 = y[9] + y[16] + y[23];

    const V w203 = w201 * w202;

    const V w204 = x[3] - x[1] + x[10] - x[11];
    const V w205 = -y[20];

    const V w206 = w204 * w205;

    const V w207 = -x[0] - x[3] + x[7];
    const V w208 = -y[1] - y[2] + y[8] + y[15] + y[22];

    const V w209 = w207 * w208;

    const V w210 = -x[4];
    const V w211 = y[0] - y[3] + y[5] - y[7] + y[10] - y[12] - y[14] + y[17] - y[19] - y[21] + y[24] - y[26];

    const V w212 = w210 * w211;

    const V w213 = x[13] - x[4];
    const V w214 = y[0] - y[7] + y[10] - y[12] - y[14] - y[21];

    const V w215 = w213 * w214;

    const V w216 = -x[8] - x[12];
    const V w217 = y[4] - y[5] + y[6];

    const V w218 = w216 * w217;

    const V w219 = -x[0] - x[3] - x[6] + x[7];
    const V w220 = y[14] - y[15] + y[26];

    const V w221 = w219 * w220;

    const V w222 = x[1] - x[2] - x[14];
    const V w223 = y[20] - y[12];

    const V w224 = w222 * w223;

    const V w225 = x[2] - x[3] - x[5] + x[7] + x[9] - x[10];
    const V w226 = y[8] + y[14];

    const V w227 = w225 * w226;

    const V w228 = -x[12] - x[15];
    const V w229 = y[21] - y[23] + y[26];

    const V w230 = w228 * w229;

    const V w231 = x[3] - x[1] + x[9] - x[11];
    const V w232 = y[20] + y[25] - y[26] + y[27];

    const V w233 = w231 * w232;

    const V w234 = x[1] - x[3] - x[5] - x[15];
    const V w235 = -y[13] - y[20] - y[24] - y[27];

    const V w236 = w234 * w235;

    const V w237 = x[2] + x[14];
    const V w238 = y[14] - y[12] - y[15] - y[19];

    const V w239 = w237 * w238;

    const V w240 = x[1] - x[2] + x[13] - x[14];
    const V w241 = -y[12];

    const V w242 = w240 * w241;

    const V w243 = x[0] - x[13];
    const V w244 = y[8] - y[0] + y[14] + y[21];

    const V w245 = w243 * w244;

    out[0] = -w44 - w68 + w116 + w141 - w164 - w179 + w227 - w245;
    out[1] = -w66 - w83 + w116 + w141 + w146 - w155 - w164 - w179 + w221 + w227;
    out[2] = w36 - w8 + w66 - w104 + w113 + w125 + w141 - w146 - w176 - w179 - w188 + w191 + w203 + w209 - w230;
    out[3] = w77 - w68 + w89 + w92 + w95 - w128 - w130 + w144 + w155 - w158 - w167 - w185 - w197 + w212 - w215 - w224 + w236;
    out[4] = w11 + w41 - w55 + w66 - w68 - w71 + w77 + w83 + w89 + w92 - w101 + w122 + w133 - w136 + w155 - w182 - w194 + w218 - w221 - w239;
    out[5] = w66 + w83 + w95 - w130 - w136 - w221 - w224 - w239;
    out[6] = -w2 - w89 - w92 - w119 + w130 - w155;
    out[7] = -w24 - w68 - w139 + w141 - w185 - w215;
    out[8] = -w14 - w66 + w98 - w139 + w141 - w155 - w164 + w209 + w221;
    out[9] = w14 + w66 + w113 - w139 + w141 - w176 + w203 - w230;
    out[10] = -w53 - w68 + w95 - w128 - w130 - w149 - w158 - w185 + w212 - w215 - w224;
    out[11] = -w14 - w24 - w27 - w47 - w58 + w66 - w68 - w80 + w107 - w185 - w215;
    out[12] = w66 + w95 - w128 - w130 - w149 - w158 + w161 - w224;
    out[13] = w53 - w2 - w64 - w119 + w170 - w197 - w206 + w236;
    out[14] = w11 + w47 - w68 + w133 + w141 - w173 - w179;
    out[15] = w61 - w55 - w66 + w74 - w83 - w107 + w141 - w155 - w164 - w179 - w188 - w200 + w209 + w221 + w227;
    out[16] = w55 - w8 + w66 - w74 - w104 + w107 + w113 + w125 + w141 - w176 - w179 + w203 - w230;
    out[17] = w33 - w30 - w41 - w58 - w68 + w71 + w95 - w128 - w130 + w144 - w149 - w158 - w167 + w170 - w185 + w194 - w197 + w212 - w215 - w218 - w224 + w233 + w236;
    out[18] = w11 + w50 - w55 - w58 + w66 - w68 - w80 + w133;
    out[19] = w50 - w17 + w66 - w80 + w95 + w101 - w130 + w182 - w224;
    out[20] = w41 - w2 + w58 - w71 - w119 - w206 - w233;
    out[21] = w8 - w5 + w68 + w110 - w141 + w176 + w179;
    out[22] = w8 - w5 + w21 + w66 - w86 - w92 + w110 + w113 + w125 + w136 - w141 - w146 + w152 + w176 + w179 - w245;
    out[23] = w8 - w5 + w19 - w66 - w113 - w125 - w141 + w176 + w179 + w230;
    out[24] = w68 - w21 - w95 + w130 - w144 + w158 + w197 - w212 + w215 + w224 - w242;
    out[25] = -w11 - w21 + w55 - w66 + w68 + w71 + w86 + w101 - w113 - w125 - w218;
    out[26] = w86 - w66 - w95 - w113 - w125 + w130 + w224 - w242;
    out[27] = w2 + w21 - w38 - w130 - w224 + w242;
