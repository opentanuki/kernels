/* Generated from circuit C010286,
 * matrix-multiplication-60-products-m2-n3-p13.txt by tools/circuit_body.py:
 * 60 products and 244 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[13] * y[1];

    const V w2 = x[0] + y[13];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[3] + y[13];
    const V w7 = x[4] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[26] * y[2];

    const V w11 = x[0] + y[26];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[3] + y[26];
    const V w16 = x[5] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[27] * y[15];

    const V w20 = x[1] + y[27];
    const V w21 = x[2] + y[15];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[4] + y[27];
    const V w25 = x[5] + y[15];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[14] - y[13] - x[0] - y[15] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[28] - y[26] - x[0] - y[27] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[4] - y[2] - x[5];

    const V w35 = x[3] * w34;

    const V w36 = y[14] - y[13] - x[3] - y[15] - x[5];

    const V w37 = x[4] * w36;

    const V w38 = y[28] - y[26] - x[3] - y[27] - x[4];

    const V w39 = x[5] * w38;

    const V w40 = y[13] - y[16];
    const V w41 = y[3] - y[1] - y[4];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[3] + w40;
    const V w48 = w41 - x[4];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;
    const V w51 = y[26] - y[29];
    const V w52 = y[4] - y[2];

    const V w53 = w51 * w52;

    const V w54 = x[0] + w51;
    const V w55 = w52 - x[2];

    const V w56 = w54 * w55;

    const V w57 = w56 - w53;
    const V w58 = x[3] + w51;
    const V w59 = w52 - x[5];

    const V w60 = w58 * w59;

    const V w61 = w60 - w53;
    const V w62 = y[27] + y[29] - y[30];
    const V w63 = y[17] - y[15];

    const V w64 = w62 * w63;

    const V w65 = x[1] + w62;
    const V w66 = w63 - x[2];

    const V w67 = w65 * w66;

    const V w68 = w67 - w64;
    const V w69 = x[4] + w62;
    const V w70 = w63 - x[5];

    const V w71 = w69 * w70;

    const V w72 = w71 - w64;
    const V w73 = y[13] - y[18];
    const V w74 = y[5] - y[1] - y[6];

    const V w75 = w73 * w74;

    const V w76 = x[0] + w73;
    const V w77 = w74 - x[1];

    const V w78 = w76 * w77;

    const V w79 = w78 - w75;
    const V w80 = x[3] + w73;
    const V w81 = w74 - x[4];

    const V w82 = w80 * w81;

    const V w83 = w82 - w75;
    const V w84 = y[26] - y[31];
    const V w85 = y[6] - y[2];

    const V w86 = w84 * w85;

    const V w87 = x[0] + w84;
    const V w88 = w85 - x[2];

    const V w89 = w87 * w88;

    const V w90 = w89 - w86;
    const V w91 = x[3] + w84;
    const V w92 = w85 - x[5];

    const V w93 = w91 * w92;

    const V w94 = w93 - w86;
    const V w95 = y[27] + y[31] - y[32];
    const V w96 = y[19] - y[15];

    const V w97 = w95 * w96;

    const V w98 = x[1] + w95;
    const V w99 = w96 - x[2];

    const V w100 = w98 * w99;

    const V w101 = w100 - w97;
    const V w102 = x[4] + w95;
    const V w103 = w96 - x[5];

    const V w104 = w102 * w103;

    const V w105 = w104 - w97;
    const V w106 = y[13] - y[20];
    const V w107 = y[7] - y[1] - y[8];

    const V w108 = w106 * w107;

    const V w109 = x[0] + w106;
    const V w110 = w107 - x[1];

    const V w111 = w109 * w110;

    const V w112 = w111 - w108;
    const V w113 = x[3] + w106;
    const V w114 = w107 - x[4];

    const V w115 = w113 * w114;

    const V w116 = w115 - w108;
    const V w117 = y[26] - y[33];
    const V w118 = y[8] - y[2];

    const V w119 = w117 * w118;

    const V w120 = x[0] + w117;
    const V w121 = w118 - x[2];

    const V w122 = w120 * w121;

    const V w123 = w122 - w119;
    const V w124 = x[3] + w117;
    const V w125 = w118 - x[5];

    const V w126 = w124 * w125;

    const V w127 = w126 - w119;
    const V w128 = y[27] + y[33] - y[34];
    const V w129 = y[21] - y[15];

    const V w130 = w128 * w129;

    const V w131 = x[1] + w128;
    const V w132 = w129 - x[2];

    const V w133 = w131 * w132;

    const V w134 = w133 - w130;
    const V w135 = x[4] + w128;
    const V w136 = w129 - x[5];

    const V w137 = w135 * w136;

    const V w138 = w137 - w130;
    const V w139 = y[13] - y[22];
    const V w140 = y[9] - y[1] - y[10];

    const V w141 = w139 * w140;

    const V w142 = x[0] + w139;
    const V w143 = w140 - x[1];

    const V w144 = w142 * w143;

    const V w145 = w144 - w141;
    const V w146 = x[3] + w139;
    const V w147 = w140 - x[4];

    const V w148 = w146 * w147;

    const V w149 = w148 - w141;
    const V w150 = y[26] - y[35];
    const V w151 = y[10] - y[2];

    const V w152 = w150 * w151;

    const V w153 = x[0] + w150;
    const V w154 = w151 - x[2];

    const V w155 = w153 * w154;

    const V w156 = w155 - w152;
    const V w157 = x[3] + w150;
    const V w158 = w151 - x[5];

    const V w159 = w157 * w158;

    const V w160 = w159 - w152;
    const V w161 = y[27] + y[35] - y[36];
    const V w162 = y[23] - y[15];

    const V w163 = w161 * w162;

    const V w164 = x[1] + w161;
    const V w165 = w162 - x[2];

    const V w166 = w164 * w165;

    const V w167 = w166 - w163;
    const V w168 = x[4] + w161;
    const V w169 = w162 - x[5];

    const V w170 = w168 * w169;

    const V w171 = w170 - w163;
    const V w172 = y[13] - y[24];
    const V w173 = y[11] - y[1] - y[12];

    const V w174 = w172 * w173;

    const V w175 = x[0] + w172;
    const V w176 = w173 - x[1];

    const V w177 = w175 * w176;

    const V w178 = w177 - w174;
    const V w179 = x[3] + w172;
    const V w180 = w173 - x[4];

    const V w181 = w179 * w180;

    const V w182 = w181 - w174;
    const V w183 = y[26] - y[37];
    const V w184 = y[12] - y[2];

    const V w185 = w183 * w184;

    const V w186 = x[0] + w183;
    const V w187 = w184 - x[2];

    const V w188 = w186 * w187;

    const V w189 = w188 - w185;
    const V w190 = x[3] + w183;
    const V w191 = w184 - x[5];

    const V w192 = w190 * w191;

    const V w193 = w192 - w185;
    const V w194 = y[27] + y[37] - y[38];
    const V w195 = y[25] - y[15];

    const V w196 = w194 * w195;

    const V w197 = x[1] + w194;
    const V w198 = w195 - x[2];

    const V w199 = w197 * w198;

    const V w200 = w199 - w196;
    const V w201 = x[4] + w194;
    const V w202 = w195 - x[5];

    const V w203 = w201 * w202;

    const V w204 = w203 - w196;
    out[0] = w5 + w14 + w29;
    out[1] = w5 + w23 + w31;
    out[2] = w14 + w23 + w33;
    out[3] = w5 + w14 + w46 + w57;
    out[4] = w14 + w23 + w57 + w68;
    out[5] = w5 + w14 + w79 + w90;
    out[6] = w14 + w23 + w90 + w101;
    out[7] = w5 + w14 + w112 + w123;
    out[8] = w14 + w23 + w123 + w134;
    out[9] = w5 + w14 + w145 + w156;
    out[10] = w14 + w23 + w156 + w167;
    out[11] = w5 + w14 + w178 + w189;
    out[12] = w14 + w23 + w189 + w200;
    out[13] = w9 + w18 + w35;
    out[14] = w9 + w27 + w37;
    out[15] = w18 + w27 + w39;
    out[16] = w9 + w18 + w50 + w61;
    out[17] = w18 + w27 + w61 + w72;
    out[18] = w9 + w18 + w83 + w94;
    out[19] = w18 + w27 + w94 + w105;
    out[20] = w9 + w18 + w116 + w127;
    out[21] = w18 + w27 + w127 + w138;
    out[22] = w9 + w18 + w149 + w160;
    out[23] = w18 + w27 + w160 + w171;
    out[24] = w9 + w18 + w182 + w193;
    out[25] = w18 + w27 + w193 + w204;
