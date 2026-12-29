/* Generated from circuit C010319,
 * matrix-multiplication-70-products-m4-n5-p5.txt by tools/circuit_body.py:
 * 70 products and 276 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[5] * y[1];

    const V w2 = x[0] + y[5];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[5] + y[5];
    const V w7 = x[6] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;
    const V w10 = x[10] + y[5];
    const V w11 = x[11] + y[1];

    const V w12 = w10 * w11;

    const V w13 = w12 - w1;
    const V w14 = x[15] + y[5];
    const V w15 = x[16] + y[1];

    const V w16 = w14 * w15;

    const V w17 = w16 - w1;

    const V w18 = y[10] * y[2];

    const V w19 = x[0] + y[10];
    const V w20 = x[2] + y[2];

    const V w21 = w19 * w20;

    const V w22 = w21 - w18;
    const V w23 = x[5] + y[10];
    const V w24 = x[7] + y[2];

    const V w25 = w23 * w24;

    const V w26 = w25 - w18;
    const V w27 = x[10] + y[10];
    const V w28 = x[12] + y[2];

    const V w29 = w27 * w28;

    const V w30 = w29 - w18;
    const V w31 = x[15] + y[10];
    const V w32 = x[17] + y[2];

    const V w33 = w31 * w32;

    const V w34 = w33 - w18;

    const V w35 = y[11] * y[7];

    const V w36 = x[1] + y[11];
    const V w37 = x[2] + y[7];

    const V w38 = w36 * w37;

    const V w39 = w38 - w35;
    const V w40 = x[6] + y[11];
    const V w41 = x[7] + y[7];

    const V w42 = w40 * w41;

    const V w43 = w42 - w35;
    const V w44 = x[11] + y[11];
    const V w45 = x[12] + y[7];

    const V w46 = w44 * w45;

    const V w47 = w46 - w35;
    const V w48 = x[16] + y[11];
    const V w49 = x[17] + y[7];

    const V w50 = w48 * w49;

    const V w51 = w50 - w35;
    const V w52 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w53 = x[0] * w52;

    const V w54 = y[6] - y[5] - x[0] - y[7] - x[2];

    const V w55 = x[1] * w54;

    const V w56 = y[12] - y[10] - x[0] - y[11] - x[1];

    const V w57 = x[2] * w56;

    const V w58 = y[0] - y[1] - x[6] - y[2] - x[7];

    const V w59 = x[5] * w58;

    const V w60 = y[6] - y[5] - x[5] - y[7] - x[7];

    const V w61 = x[6] * w60;

    const V w62 = y[12] - y[10] - x[5] - y[11] - x[6];

    const V w63 = x[7] * w62;

    const V w64 = y[0] - y[1] - x[11] - y[2] - x[12];

    const V w65 = x[10] * w64;

    const V w66 = y[6] - y[5] - x[10] - y[7] - x[12];

    const V w67 = x[11] * w66;

    const V w68 = y[12] - y[10] - x[10] - y[11] - x[11];

    const V w69 = x[12] * w68;

    const V w70 = y[0] - y[1] - x[16] - y[2] - x[17];

    const V w71 = x[15] * w70;

    const V w72 = y[6] - y[5] - x[15] - y[7] - x[17];

    const V w73 = x[16] * w72;

    const V w74 = y[12] - y[10] - x[15] - y[11] - x[16];

    const V w75 = x[17] * w74;

    const V w76 = y[5] - y[8];
    const V w77 = y[3] - y[1] - y[4];

    const V w78 = w76 * w77;

    const V w79 = x[0] + w76;
    const V w80 = w77 - x[1];

    const V w81 = w79 * w80;

    const V w82 = w81 - w78;
    const V w83 = x[5] + w76;
    const V w84 = w77 - x[6];

    const V w85 = w83 * w84;

    const V w86 = w85 - w78;
    const V w87 = x[10] + w76;
    const V w88 = w77 - x[11];

    const V w89 = w87 * w88;

    const V w90 = w89 - w78;
    const V w91 = x[15] + w76;
    const V w92 = w77 - x[16];

    const V w93 = w91 * w92;

    const V w94 = w93 - w78;
    const V w95 = y[10] - y[13];
    const V w96 = y[4] - y[2];

    const V w97 = w95 * w96;

    const V w98 = x[0] + w95;
    const V w99 = w96 - x[2];

    const V w100 = w98 * w99;

    const V w101 = w100 - w97;
    const V w102 = x[5] + w95;
    const V w103 = w96 - x[7];

    const V w104 = w102 * w103;

    const V w105 = w104 - w97;
    const V w106 = x[10] + w95;
    const V w107 = w96 - x[12];

    const V w108 = w106 * w107;

    const V w109 = w108 - w97;
    const V w110 = x[15] + w95;
    const V w111 = w96 - x[17];

    const V w112 = w110 * w111;

    const V w113 = w112 - w97;
    const V w114 = y[11] + y[13] - y[14];
    const V w115 = y[9] - y[7];

    const V w116 = w114 * w115;

    const V w117 = x[1] + w114;
    const V w118 = w115 - x[2];

    const V w119 = w117 * w118;

    const V w120 = w119 - w116;
    const V w121 = x[6] + w114;
    const V w122 = w115 - x[7];

    const V w123 = w121 * w122;

    const V w124 = w123 - w116;
    const V w125 = x[11] + w114;
    const V w126 = w115 - x[12];

    const V w127 = w125 * w126;

    const V w128 = w127 - w116;
    const V w129 = x[16] + w114;
    const V w130 = w115 - x[17];

    const V w131 = w129 * w130;

    const V w132 = w131 - w116;
    const V w133 = y[15] + y[16];
    const V w134 = y[15] + y[17];
    const V w135 = y[15] + y[18];
    const V w136 = y[15] + y[19];

    const V w137 = w133 * y[21];
    const V w138 = w134 * y[22];
    const V w139 = w135 * y[23];
    const V w140 = w136 * y[24];

    const V w141 = y[15] + x[4];

    const V w142 = x[3] * w141;

    const V w143 = y[20] - x[3];

    const V w144 = x[4] * w143;

    const V w145 = x[3] + y[21];
    const V w146 = x[4] + w133;

    const V w147 = w145 * w146;

    const V w148 = x[3] + y[22];
    const V w149 = x[4] + w134;

    const V w150 = w148 * w149;

    const V w151 = x[3] + y[23];
    const V w152 = x[4] + w135;

    const V w153 = w151 * w152;

    const V w154 = x[3] + y[24];
    const V w155 = x[4] + w136;

    const V w156 = w154 * w155;

    const V w157 = y[15] + x[9];

    const V w158 = x[8] * w157;

    const V w159 = y[20] - x[8];

    const V w160 = x[9] * w159;

    const V w161 = x[8] + y[21];
    const V w162 = x[9] + w133;

    const V w163 = w161 * w162;

    const V w164 = x[8] + y[22];
    const V w165 = x[9] + w134;

    const V w166 = w164 * w165;

    const V w167 = x[8] + y[23];
    const V w168 = x[9] + w135;

    const V w169 = w167 * w168;

    const V w170 = x[8] + y[24];
    const V w171 = x[9] + w136;

    const V w172 = w170 * w171;

    const V w173 = y[15] + x[14];

    const V w174 = x[13] * w173;

    const V w175 = y[20] - x[13];

    const V w176 = x[14] * w175;

    const V w177 = x[13] + y[21];
    const V w178 = x[14] + w133;

    const V w179 = w177 * w178;

    const V w180 = x[13] + y[22];
    const V w181 = x[14] + w134;

    const V w182 = w180 * w181;

    const V w183 = x[13] + y[23];
    const V w184 = x[14] + w135;

    const V w185 = w183 * w184;

    const V w186 = x[13] + y[24];
    const V w187 = x[14] + w136;

    const V w188 = w186 * w187;

    const V w189 = y[15] + x[19];

    const V w190 = x[18] * w189;

    const V w191 = y[20] - x[18];

    const V w192 = x[19] * w191;

    const V w193 = x[18] + y[21];
    const V w194 = x[19] + w133;

    const V w195 = w193 * w194;

    const V w196 = x[18] + y[22];
    const V w197 = x[19] + w134;

    const V w198 = w196 * w197;

    const V w199 = x[18] + y[23];
    const V w200 = x[19] + w135;

    const V w201 = w199 * w200;

    const V w202 = x[18] + y[24];
    const V w203 = x[19] + w136;

    const V w204 = w202 * w203;

    out[0] = w5 + w22 + w53 + w142 + w144;
    out[1] = w5 + w39 + w55 + w147 - w142 - w137;
    out[2] = w22 + w39 + w57 + w150 - w142 - w138;
    out[3] = w5 + w22 + w82 + w101 + w153 - w142 - w139;
    out[4] = w22 + w39 + w101 + w120 + w156 - w142 - w140;
    out[5] = w9 + w26 + w59 + w158 + w160;
    out[6] = w9 + w43 + w61 + w163 - w158 - w137;
    out[7] = w26 + w43 + w63 + w166 - w158 - w138;
    out[8] = w9 + w26 + w86 + w105 + w169 - w158 - w139;
    out[9] = w26 + w43 + w105 + w124 + w172 - w158 - w140;
    out[10] = w13 + w30 + w65 + w174 + w176;
    out[11] = w13 + w47 + w67 + w179 - w174 - w137;
    out[12] = w30 + w47 + w69 + w182 - w174 - w138;
    out[13] = w13 + w30 + w90 + w109 + w185 - w174 - w139;
    out[14] = w30 + w47 + w109 + w128 + w188 - w174 - w140;
    out[15] = w17 + w34 + w71 + w190 + w192;
    out[16] = w17 + w51 + w73 + w195 - w190 - w137;
    out[17] = w34 + w51 + w75 + w198 - w190 - w138;
    out[18] = w17 + w34 + w94 + w113 + w201 - w190 - w139;
    out[19] = w34 + w51 + w113 + w132 + w204 - w190 - w140;
