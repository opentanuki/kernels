/* Generated from circuit C010296,
 * matrix-multiplication-77-products-m2-n7-p7.txt by tools/circuit_body.py:
 * 77 products and 278 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[7] * y[1];

    const V w2 = x[0] + y[7];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[7] + y[7];
    const V w7 = x[8] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[14] * y[2];

    const V w11 = x[0] + y[14];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[7] + y[14];
    const V w16 = x[9] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[15] * y[9];

    const V w20 = x[1] + y[15];
    const V w21 = x[2] + y[9];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[8] + y[15];
    const V w25 = x[9] + y[9];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[8] - y[7] - x[0] - y[9] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[16] - y[14] - x[0] - y[15] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[8] - y[2] - x[9];

    const V w35 = x[7] * w34;

    const V w36 = y[8] - y[7] - x[7] - y[9] - x[9];

    const V w37 = x[8] * w36;

    const V w38 = y[16] - y[14] - x[7] - y[15] - x[8];

    const V w39 = x[9] * w38;

    const V w40 = y[7] - y[10];
    const V w41 = y[3] - y[1] - y[4];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[7] + w40;
    const V w48 = w41 - x[8];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;
    const V w51 = y[14] - y[17];
    const V w52 = y[4] - y[2];

    const V w53 = w51 * w52;

    const V w54 = x[0] + w51;
    const V w55 = w52 - x[2];

    const V w56 = w54 * w55;

    const V w57 = w56 - w53;
    const V w58 = x[7] + w51;
    const V w59 = w52 - x[9];

    const V w60 = w58 * w59;

    const V w61 = w60 - w53;
    const V w62 = y[15] + y[17] - y[18];
    const V w63 = y[11] - y[9];

    const V w64 = w62 * w63;

    const V w65 = x[1] + w62;
    const V w66 = w63 - x[2];

    const V w67 = w65 * w66;

    const V w68 = w67 - w64;
    const V w69 = x[8] + w62;
    const V w70 = w63 - x[9];

    const V w71 = w69 * w70;

    const V w72 = w71 - w64;
    const V w73 = y[7] - y[12];
    const V w74 = y[5] - y[1] - y[6];

    const V w75 = w73 * w74;

    const V w76 = x[0] + w73;
    const V w77 = w74 - x[1];

    const V w78 = w76 * w77;

    const V w79 = w78 - w75;
    const V w80 = x[7] + w73;
    const V w81 = w74 - x[8];

    const V w82 = w80 * w81;

    const V w83 = w82 - w75;
    const V w84 = y[14] - y[19];
    const V w85 = y[6] - y[2];

    const V w86 = w84 * w85;

    const V w87 = x[0] + w84;
    const V w88 = w85 - x[2];

    const V w89 = w87 * w88;

    const V w90 = w89 - w86;
    const V w91 = x[7] + w84;
    const V w92 = w85 - x[9];

    const V w93 = w91 * w92;

    const V w94 = w93 - w86;
    const V w95 = y[15] + y[19] - y[20];
    const V w96 = y[13] - y[9];

    const V w97 = w95 * w96;

    const V w98 = x[1] + w95;
    const V w99 = w96 - x[2];

    const V w100 = w98 * w99;

    const V w101 = w100 - w97;
    const V w102 = x[8] + w95;
    const V w103 = w96 - x[9];

    const V w104 = w102 * w103;

    const V w105 = w104 - w97;
    const V w106 = y[21] + y[22];
    const V w107 = y[21] + y[23];
    const V w108 = y[21] + y[24];
    const V w109 = y[21] + y[25];
    const V w110 = y[21] + y[26];
    const V w111 = y[21] + y[27];

    const V w112 = w106 * y[29];
    const V w113 = w107 * y[30];
    const V w114 = w108 * y[31];
    const V w115 = w109 * y[32];
    const V w116 = w110 * y[33];
    const V w117 = w111 * y[34];

    const V w118 = y[21] + x[4];

    const V w119 = x[3] * w118;

    const V w120 = y[28] - x[3];

    const V w121 = x[4] * w120;

    const V w122 = x[3] + y[29];
    const V w123 = x[4] + w106;

    const V w124 = w122 * w123;

    const V w125 = x[3] + y[30];
    const V w126 = x[4] + w107;

    const V w127 = w125 * w126;

    const V w128 = x[3] + y[31];
    const V w129 = x[4] + w108;

    const V w130 = w128 * w129;

    const V w131 = x[3] + y[32];
    const V w132 = x[4] + w109;

    const V w133 = w131 * w132;

    const V w134 = x[3] + y[33];
    const V w135 = x[4] + w110;

    const V w136 = w134 * w135;

    const V w137 = x[3] + y[34];
    const V w138 = x[4] + w111;

    const V w139 = w137 * w138;

    const V w140 = y[21] + x[11];

    const V w141 = x[10] * w140;

    const V w142 = y[28] - x[10];

    const V w143 = x[11] * w142;

    const V w144 = x[10] + y[29];
    const V w145 = x[11] + w106;

    const V w146 = w144 * w145;

    const V w147 = x[10] + y[30];
    const V w148 = x[11] + w107;

    const V w149 = w147 * w148;

    const V w150 = x[10] + y[31];
    const V w151 = x[11] + w108;

    const V w152 = w150 * w151;

    const V w153 = x[10] + y[32];
    const V w154 = x[11] + w109;

    const V w155 = w153 * w154;

    const V w156 = x[10] + y[33];
    const V w157 = x[11] + w110;

    const V w158 = w156 * w157;

    const V w159 = x[10] + y[34];
    const V w160 = x[11] + w111;

    const V w161 = w159 * w160;

    const V w162 = y[35] + y[36];
    const V w163 = y[35] + y[37];
    const V w164 = y[35] + y[38];
    const V w165 = y[35] + y[39];
    const V w166 = y[35] + y[40];
    const V w167 = y[35] + y[41];

    const V w168 = w162 * y[43];
    const V w169 = w163 * y[44];
    const V w170 = w164 * y[45];
    const V w171 = w165 * y[46];
    const V w172 = w166 * y[47];
    const V w173 = w167 * y[48];

    const V w174 = y[35] + x[6];

    const V w175 = x[5] * w174;

    const V w176 = y[42] - x[5];

    const V w177 = x[6] * w176;

    const V w178 = x[5] + y[43];
    const V w179 = x[6] + w162;

    const V w180 = w178 * w179;

    const V w181 = x[5] + y[44];
    const V w182 = x[6] + w163;

    const V w183 = w181 * w182;

    const V w184 = x[5] + y[45];
    const V w185 = x[6] + w164;

    const V w186 = w184 * w185;

    const V w187 = x[5] + y[46];
    const V w188 = x[6] + w165;

    const V w189 = w187 * w188;

    const V w190 = x[5] + y[47];
    const V w191 = x[6] + w166;

    const V w192 = w190 * w191;

    const V w193 = x[5] + y[48];
    const V w194 = x[6] + w167;

    const V w195 = w193 * w194;

    const V w196 = y[35] + x[13];

    const V w197 = x[12] * w196;

    const V w198 = y[42] - x[12];

    const V w199 = x[13] * w198;

    const V w200 = x[12] + y[43];
    const V w201 = x[13] + w162;

    const V w202 = w200 * w201;

    const V w203 = x[12] + y[44];
    const V w204 = x[13] + w163;

    const V w205 = w203 * w204;

    const V w206 = x[12] + y[45];
    const V w207 = x[13] + w164;

    const V w208 = w206 * w207;

    const V w209 = x[12] + y[46];
    const V w210 = x[13] + w165;

    const V w211 = w209 * w210;

    const V w212 = x[12] + y[47];
    const V w213 = x[13] + w166;

    const V w214 = w212 * w213;

    const V w215 = x[12] + y[48];
    const V w216 = x[13] + w167;

    const V w217 = w215 * w216;

    out[0] = w5 + w14 + w29 + w119 + w121 + w175 + w177;
    out[1] = w5 + w23 + w31 + w124 - w119 - w112 + w180 - w175 - w168;
    out[2] = w14 + w23 + w33 + w127 - w119 - w113 + w183 - w175 - w169;
    out[3] = w5 + w14 + w46 + w57 + w130 - w119 - w114 + w186 - w175 - w170;
    out[4] = w14 + w23 + w57 + w68 + w133 - w119 - w115 + w189 - w175 - w171;
    out[5] = w5 + w14 + w79 + w90 + w136 - w119 - w116 + w192 - w175 - w172;
    out[6] = w14 + w23 + w90 + w101 + w139 - w119 - w117 + w195 - w175 - w173;
    out[7] = w9 + w18 + w35 + w141 + w143 + w197 + w199;
    out[8] = w9 + w27 + w37 + w146 - w141 - w112 + w202 - w197 - w168;
    out[9] = w18 + w27 + w39 + w149 - w141 - w113 + w205 - w197 - w169;
    out[10] = w9 + w18 + w50 + w61 + w152 - w141 - w114 + w208 - w197 - w170;
    out[11] = w18 + w27 + w61 + w72 + w155 - w141 - w115 + w211 - w197 - w171;
    out[12] = w9 + w18 + w83 + w94 + w158 - w141 - w116 + w214 - w197 - w172;
    out[13] = w18 + w27 + w94 + w105 + w161 - w141 - w117 + w217 - w197 - w173;
