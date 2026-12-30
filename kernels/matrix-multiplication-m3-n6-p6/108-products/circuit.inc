/* Generated from circuit C010694,
 * matrix-multiplication-108-products-m3-n6-p6.txt by tools/circuit_body.py:
 * 108 products and 90 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[6];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[12];

    const V w4 = w2 + w3;

    const V w5 = x[3] * y[18];

    const V w6 = w4 + w5;

    const V w7 = x[4] * y[24];

    const V w8 = w6 + w7;

    const V w9 = x[5] * y[30];

    out[0] = w8 + w9;

    const V w11 = x[0] * y[1];
    const V w12 = x[1] * y[7];

    const V w13 = w11 + w12;

    const V w14 = x[2] * y[13];

    const V w15 = w13 + w14;

    const V w16 = x[3] * y[19];

    const V w17 = w15 + w16;

    const V w18 = x[4] * y[25];

    const V w19 = w17 + w18;

    const V w20 = x[5] * y[31];

    out[1] = w19 + w20;

    const V w22 = x[0] * y[2];
    const V w23 = x[1] * y[8];

    const V w24 = w22 + w23;

    const V w25 = x[2] * y[14];

    const V w26 = w24 + w25;

    const V w27 = x[3] * y[20];

    const V w28 = w26 + w27;

    const V w29 = x[4] * y[26];

    const V w30 = w28 + w29;

    const V w31 = x[5] * y[32];

    out[2] = w30 + w31;

    const V w33 = x[0] * y[3];
    const V w34 = x[1] * y[9];

    const V w35 = w33 + w34;

    const V w36 = x[2] * y[15];

    const V w37 = w35 + w36;

    const V w38 = x[3] * y[21];

    const V w39 = w37 + w38;

    const V w40 = x[4] * y[27];

    const V w41 = w39 + w40;

    const V w42 = x[5] * y[33];

    out[3] = w41 + w42;

    const V w44 = x[0] * y[4];
    const V w45 = x[1] * y[10];

    const V w46 = w44 + w45;

    const V w47 = x[2] * y[16];

    const V w48 = w46 + w47;

    const V w49 = x[3] * y[22];

    const V w50 = w48 + w49;

    const V w51 = x[4] * y[28];

    const V w52 = w50 + w51;

    const V w53 = x[5] * y[34];

    out[4] = w52 + w53;

    const V w55 = x[0] * y[5];
    const V w56 = x[1] * y[11];

    const V w57 = w55 + w56;

    const V w58 = x[2] * y[17];

    const V w59 = w57 + w58;

    const V w60 = x[3] * y[23];

    const V w61 = w59 + w60;

    const V w62 = x[4] * y[29];

    const V w63 = w61 + w62;

    const V w64 = x[5] * y[35];

    out[5] = w63 + w64;

    const V w66 = x[6] * y[0];
    const V w67 = x[7] * y[6];

    const V w68 = w66 + w67;

    const V w69 = x[8] * y[12];

    const V w70 = w68 + w69;

    const V w71 = x[9] * y[18];

    const V w72 = w70 + w71;

    const V w73 = x[10] * y[24];

    const V w74 = w72 + w73;

    const V w75 = x[11] * y[30];

    out[6] = w74 + w75;

    const V w77 = x[6] * y[1];
    const V w78 = x[7] * y[7];

    const V w79 = w77 + w78;

    const V w80 = x[8] * y[13];

    const V w81 = w79 + w80;

    const V w82 = x[9] * y[19];

    const V w83 = w81 + w82;

    const V w84 = x[10] * y[25];

    const V w85 = w83 + w84;

    const V w86 = x[11] * y[31];

    out[7] = w85 + w86;

    const V w88 = x[6] * y[2];
    const V w89 = x[7] * y[8];

    const V w90 = w88 + w89;

    const V w91 = x[8] * y[14];

    const V w92 = w90 + w91;

    const V w93 = x[9] * y[20];

    const V w94 = w92 + w93;

    const V w95 = x[10] * y[26];

    const V w96 = w94 + w95;

    const V w97 = x[11] * y[32];

    out[8] = w96 + w97;

    const V w99 = x[6] * y[3];
    const V w100 = x[7] * y[9];

    const V w101 = w99 + w100;

    const V w102 = x[8] * y[15];

    const V w103 = w101 + w102;

    const V w104 = x[9] * y[21];

    const V w105 = w103 + w104;

    const V w106 = x[10] * y[27];

    const V w107 = w105 + w106;

    const V w108 = x[11] * y[33];

    out[9] = w107 + w108;

    const V w110 = x[6] * y[4];
    const V w111 = x[7] * y[10];

    const V w112 = w110 + w111;

    const V w113 = x[8] * y[16];

    const V w114 = w112 + w113;

    const V w115 = x[9] * y[22];

    const V w116 = w114 + w115;

    const V w117 = x[10] * y[28];

    const V w118 = w116 + w117;

    const V w119 = x[11] * y[34];

    out[10] = w118 + w119;

    const V w121 = x[6] * y[5];
    const V w122 = x[7] * y[11];

    const V w123 = w121 + w122;

    const V w124 = x[8] * y[17];

    const V w125 = w123 + w124;

    const V w126 = x[9] * y[23];

    const V w127 = w125 + w126;

    const V w128 = x[10] * y[29];

    const V w129 = w127 + w128;

    const V w130 = x[11] * y[35];

    out[11] = w129 + w130;

    const V w132 = x[12] * y[0];
    const V w133 = x[13] * y[6];

    const V w134 = w132 + w133;

    const V w135 = x[14] * y[12];

    const V w136 = w134 + w135;

    const V w137 = x[15] * y[18];

    const V w138 = w136 + w137;

    const V w139 = x[16] * y[24];

    const V w140 = w138 + w139;

    const V w141 = x[17] * y[30];

    out[12] = w140 + w141;

    const V w143 = x[12] * y[1];
    const V w144 = x[13] * y[7];

    const V w145 = w143 + w144;

    const V w146 = x[14] * y[13];

    const V w147 = w145 + w146;

    const V w148 = x[15] * y[19];

    const V w149 = w147 + w148;

    const V w150 = x[16] * y[25];

    const V w151 = w149 + w150;

    const V w152 = x[17] * y[31];

    out[13] = w151 + w152;

    const V w154 = x[12] * y[2];
    const V w155 = x[13] * y[8];

    const V w156 = w154 + w155;

    const V w157 = x[14] * y[14];

    const V w158 = w156 + w157;

    const V w159 = x[15] * y[20];

    const V w160 = w158 + w159;

    const V w161 = x[16] * y[26];

    const V w162 = w160 + w161;

    const V w163 = x[17] * y[32];

    out[14] = w162 + w163;

    const V w165 = x[12] * y[3];
    const V w166 = x[13] * y[9];

    const V w167 = w165 + w166;

    const V w168 = x[14] * y[15];

    const V w169 = w167 + w168;

    const V w170 = x[15] * y[21];

    const V w171 = w169 + w170;

    const V w172 = x[16] * y[27];

    const V w173 = w171 + w172;

    const V w174 = x[17] * y[33];

    out[15] = w173 + w174;

    const V w176 = x[12] * y[4];
    const V w177 = x[13] * y[10];

    const V w178 = w176 + w177;

    const V w179 = x[14] * y[16];

    const V w180 = w178 + w179;

    const V w181 = x[15] * y[22];

    const V w182 = w180 + w181;

    const V w183 = x[16] * y[28];

    const V w184 = w182 + w183;

    const V w185 = x[17] * y[34];

    out[16] = w184 + w185;

    const V w187 = x[12] * y[5];
    const V w188 = x[13] * y[11];

    const V w189 = w187 + w188;

    const V w190 = x[14] * y[17];

    const V w191 = w189 + w190;

    const V w192 = x[15] * y[23];

    const V w193 = w191 + w192;

    const V w194 = x[16] * y[29];

    const V w195 = w193 + w194;

    const V w196 = x[17] * y[35];

    out[17] = w195 + w196;
