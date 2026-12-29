/* Generated from circuit C010576,
 * matrix-multiplication-49-products-m2-n2-p16-2.txt by
 * tools/circuit_body.py: 49 products and 177 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 17 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] + y[16];
    const V w2 = x[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = x[0] - y[16];
    const V w5 = x[1] - y[0];

    const V w6 = w4 * w5;

    const V w7 = w3 + w6;
    const V w8 = 0.5f*w7;
    const V w9 = x[0] + y[17];
    const V w10 = x[1] + y[1];

    const V w11 = w9 * w10;

    const V w12 = x[0] - y[17];
    const V w13 = x[1] - y[1];

    const V w14 = w12 * w13;

    const V w15 = w11 + w14;
    const V w16 = 0.5f*w15;
    const V w17 = x[0] + y[18];
    const V w18 = x[1] + y[2];

    const V w19 = w17 * w18;

    const V w20 = x[0] - y[18];
    const V w21 = x[1] - y[2];

    const V w22 = w20 * w21;

    const V w23 = w19 + w22;
    const V w24 = 0.5f*w23;
    const V w25 = x[0] + y[19];
    const V w26 = x[1] + y[3];

    const V w27 = w25 * w26;

    const V w28 = x[0] - y[19];
    const V w29 = x[1] - y[3];

    const V w30 = w28 * w29;

    const V w31 = w27 + w30;
    const V w32 = 0.5f*w31;
    const V w33 = x[0] + y[20];
    const V w34 = x[1] + y[4];

    const V w35 = w33 * w34;

    const V w36 = x[0] - y[20];
    const V w37 = x[1] - y[4];

    const V w38 = w36 * w37;

    const V w39 = w35 + w38;
    const V w40 = 0.5f*w39;
    const V w41 = x[0] + y[21];
    const V w42 = x[1] + y[5];

    const V w43 = w41 * w42;

    const V w44 = x[0] - y[21];
    const V w45 = x[1] - y[5];

    const V w46 = w44 * w45;

    const V w47 = w43 + w46;
    const V w48 = 0.5f*w47;
    const V w49 = x[0] + y[22];
    const V w50 = x[1] + y[6];

    const V w51 = w49 * w50;

    const V w52 = x[0] - y[22];
    const V w53 = x[1] - y[6];

    const V w54 = w52 * w53;

    const V w55 = w51 + w54;
    const V w56 = 0.5f*w55;
    const V w57 = x[0] + y[23];
    const V w58 = x[1] + y[7];

    const V w59 = w57 * w58;

    const V w60 = x[0] - y[23];
    const V w61 = x[1] - y[7];

    const V w62 = w60 * w61;

    const V w63 = w59 + w62;
    const V w64 = 0.5f*w63;
    const V w65 = x[0] + y[24];
    const V w66 = x[1] + y[8];

    const V w67 = w65 * w66;

    const V w68 = x[0] - y[24];
    const V w69 = x[1] - y[8];

    const V w70 = w68 * w69;

    const V w71 = w67 + w70;
    const V w72 = 0.5f*w71;
    const V w73 = x[0] + y[25];
    const V w74 = x[1] + y[9];

    const V w75 = w73 * w74;

    const V w76 = x[0] - y[25];
    const V w77 = x[1] - y[9];

    const V w78 = w76 * w77;

    const V w79 = w75 + w78;
    const V w80 = 0.5f*w79;
    const V w81 = x[0] + y[26];
    const V w82 = x[1] + y[10];

    const V w83 = w81 * w82;

    const V w84 = x[0] - y[26];
    const V w85 = x[1] - y[10];

    const V w86 = w84 * w85;

    const V w87 = w83 + w86;
    const V w88 = 0.5f*w87;
    const V w89 = x[0] + y[27];
    const V w90 = x[1] + y[11];

    const V w91 = w89 * w90;

    const V w92 = x[0] - y[27];
    const V w93 = x[1] - y[11];

    const V w94 = w92 * w93;

    const V w95 = w91 + w94;
    const V w96 = 0.5f*w95;
    const V w97 = x[0] + y[28];
    const V w98 = x[1] + y[12];

    const V w99 = w97 * w98;

    const V w100 = x[0] - y[28];
    const V w101 = x[1] - y[12];

    const V w102 = w100 * w101;

    const V w103 = w99 + w102;
    const V w104 = 0.5f*w103;
    const V w105 = x[0] + y[29];
    const V w106 = x[1] + y[13];

    const V w107 = w105 * w106;

    const V w108 = x[0] - y[29];
    const V w109 = x[1] - y[13];

    const V w110 = w108 * w109;

    const V w111 = w107 + w110;
    const V w112 = 0.5f*w111;
    const V w113 = x[0] + y[30];
    const V w114 = x[1] + y[14];

    const V w115 = w113 * w114;

    const V w116 = x[0] - y[30];
    const V w117 = x[1] - y[14];

    const V w118 = w116 * w117;

    const V w119 = w115 + w118;
    const V w120 = 0.5f*w119;
    const V w121 = x[0] + y[31];
    const V w122 = x[1] + y[15];

    const V w123 = w121 * w122;

    const V w124 = x[0] - y[31];
    const V w125 = x[1] - y[15];

    const V w126 = w124 * w125;

    const V w127 = w123 + w126;
    const V w128 = 0.5f*w127;
    const V w129 = x[2] + y[16];
    const V w130 = x[3] + y[0];

    const V w131 = w129 * w130;

    const V w132 = x[2] - y[16];
    const V w133 = x[3] - y[0];

    const V w134 = w132 * w133;

    const V w135 = w131 + w134;
    const V w136 = 0.5f*w135;
    const V w137 = x[2] + y[17];
    const V w138 = x[3] + y[1];

    const V w139 = w137 * w138;

    const V w140 = w136 + w16 - w8;
    const V w141 = x[2] + y[18];
    const V w142 = x[3] + y[2];

    const V w143 = w141 * w142;

    const V w144 = w136 + w24 - w8;
    const V w145 = x[2] + y[19];
    const V w146 = x[3] + y[3];

    const V w147 = w145 * w146;

    const V w148 = w136 + w32 - w8;
    const V w149 = x[2] + y[20];
    const V w150 = x[3] + y[4];

    const V w151 = w149 * w150;

    const V w152 = w136 + w40 - w8;
    const V w153 = x[2] + y[21];
    const V w154 = x[3] + y[5];

    const V w155 = w153 * w154;

    const V w156 = w136 + w48 - w8;
    const V w157 = x[2] + y[22];
    const V w158 = x[3] + y[6];

    const V w159 = w157 * w158;

    const V w160 = w136 + w56 - w8;
    const V w161 = x[2] + y[23];
    const V w162 = x[3] + y[7];

    const V w163 = w161 * w162;

    const V w164 = w136 + w64 - w8;
    const V w165 = x[2] + y[24];
    const V w166 = x[3] + y[8];

    const V w167 = w165 * w166;

    const V w168 = w136 + w72 - w8;
    const V w169 = x[2] + y[25];
    const V w170 = x[3] + y[9];

    const V w171 = w169 * w170;

    const V w172 = w136 + w80 - w8;
    const V w173 = x[2] + y[26];
    const V w174 = x[3] + y[10];

    const V w175 = w173 * w174;

    const V w176 = w136 + w88 - w8;
    const V w177 = x[2] + y[27];
    const V w178 = x[3] + y[11];

    const V w179 = w177 * w178;

    const V w180 = w136 + w96 - w8;
    const V w181 = x[2] + y[28];
    const V w182 = x[3] + y[12];

    const V w183 = w181 * w182;

    const V w184 = w136 + w104 - w8;
    const V w185 = x[2] + y[29];
    const V w186 = x[3] + y[13];

    const V w187 = w185 * w186;

    const V w188 = w136 + w112 - w8;
    const V w189 = x[2] + y[30];
    const V w190 = x[3] + y[14];

    const V w191 = w189 * w190;

    const V w192 = w136 + w120 - w8;
    const V w193 = x[2] + y[31];
    const V w194 = x[3] + y[15];

    const V w195 = w193 * w194;

    const V w196 = w136 + w128 - w8;
    out[0] = w3 - w8;
    out[1] = w11 - w16;
    out[2] = w19 - w24;
    out[3] = w27 - w32;
    out[4] = w35 - w40;
    out[5] = w43 - w48;
    out[6] = w51 - w56;
    out[7] = w59 - w64;
    out[8] = w67 - w72;
    out[9] = w75 - w80;
    out[10] = w83 - w88;
    out[11] = w91 - w96;
    out[12] = w99 - w104;
    out[13] = w107 - w112;
    out[14] = w115 - w120;
    out[15] = w123 - w128;
    out[16] = w131 - w136;
    out[17] = w139 - w140;
    out[18] = w143 - w144;
    out[19] = w147 - w148;
    out[20] = w151 - w152;
    out[21] = w155 - w156;
    out[22] = w159 - w160;
    out[23] = w163 - w164;
    out[24] = w167 - w168;
    out[25] = w171 - w172;
    out[26] = w175 - w176;
    out[27] = w179 - w180;
    out[28] = w183 - w184;
    out[29] = w187 - w188;
    out[30] = w191 - w192;
    out[31] = w195 - w196;
