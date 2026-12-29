/* Generated from circuit C010231,
 * matrix-multiplication-48-products-m5-n2-p6.txt by tools/circuit_body.py:
 * 48 products and 226 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 15 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] - x[2] + x[4] - x[6] + x[8];
    const V w2 = x[1] - x[3] + x[5] - x[7] + x[9];
    const V w3 = y[0] + y[6];

    const V w4 = x[1] * w3;

    const V w5 = x[0] - x[1];

    const V w6 = w5 * y[0];

    const V w7 = x[2] - x[3];

    const V w8 = w7 * y[7];

    const V w9 = y[1] + y[7];

    const V w10 = x[2] * w9;

    const V w11 = y[2] + y[8];

    const V w12 = x[5] * w11;

    const V w13 = x[4] - x[5];

    const V w14 = w13 * y[2];

    const V w15 = x[6] - x[7];

    const V w16 = w15 * y[9];

    const V w17 = y[3] + y[9];

    const V w18 = x[6] * w17;

    const V w19 = y[4] + y[10];

    const V w20 = x[9] * w19;

    const V w21 = x[8] - x[9];

    const V w22 = w21 * y[4];

    const V w23 = w1 - w2;

    const V w24 = w23 * y[11];

    const V w25 = y[5] + y[11];

    const V w26 = w1 * w25;

    const V w27 = w6 + w4;
    const V w28 = w10 - w8;
    out[14] = w14 + w12;
    const V w30 = w18 - w16;
    const V w31 = w22 + w20;
    const V w32 = w26 - w24;
    const V w33 = x[0] + x[2];
    const V w34 = x[1] + x[3];
    const V w35 = y[0] + y[1];
    const V w36 = y[6] + y[7];

    const V w37 = w34 * w36;
    const V w38 = w33 * w35;

    const V w39 = x[2] + x[1];
    const V w40 = y[0] - y[7];

    const V w41 = w39 * w40;

    const V w42 = -w6 - w10 + w38 - w41;
    const V w43 = w8 - w4 + w37 + w41;
    const V w44 = x[4] + x[2];
    const V w45 = x[5] + x[3];
    const V w46 = y[2] + y[1];
    const V w47 = y[8] + y[7];

    const V w48 = w45 * w47;
    const V w49 = w44 * w46;

    const V w50 = x[2] + x[5];
    const V w51 = y[2] - y[7];

    const V w52 = w50 * w51;

    const V w53 = -w14 - w10 + w49 - w52;
    const V w54 = w8 - w12 + w48 + w52;
    const V w55 = x[4] + x[6];
    const V w56 = x[5] + x[7];
    const V w57 = y[2] + y[3];
    const V w58 = y[8] + y[9];

    const V w59 = w56 * w58;
    const V w60 = w55 * w57;

    const V w61 = x[6] + x[5];
    const V w62 = y[2] - y[9];

    const V w63 = w61 * w62;

    const V w64 = -w14 - w18 + w60 - w63;
    const V w65 = w16 - w12 + w59 + w63;
    const V w66 = x[8] + x[6];
    const V w67 = x[9] + x[7];
    const V w68 = y[4] + y[3];
    const V w69 = y[10] + y[9];

    const V w70 = w67 * w69;
    const V w71 = w66 * w68;

    const V w72 = x[6] + x[9];
    const V w73 = y[4] - y[9];

    const V w74 = w72 * w73;

    const V w75 = -w22 - w18 + w71 - w74;
    const V w76 = w16 - w20 + w70 + w74;
    const V w77 = x[8] + w1;
    const V w78 = x[9] + w2;
    const V w79 = y[4] + y[5];
    const V w80 = y[10] + y[11];

    const V w81 = w78 * w80;
    const V w82 = w77 * w79;

    const V w83 = w1 + x[9];
    const V w84 = y[4] - y[11];

    const V w85 = w83 * w84;

    const V w86 = -w22 - w26 + w82 - w85;
    const V w87 = w24 - w20 + w81 + w85;
    const V w88 = x[0] + w1;
    const V w89 = x[1] + w2;
    const V w90 = y[0] + y[5];
    const V w91 = y[6] + y[11];

    const V w92 = w89 * w91;
    const V w93 = w88 * w90;

    const V w94 = w1 + x[1];
    const V w95 = y[0] - y[11];

    const V w96 = w94 * w95;

    const V w97 = -w6 - w26 + w93 - w96;
    const V w98 = w24 - w4 + w92 + w96;
    const V w99 = x[4] + w33;
    const V w100 = x[5] + w34;
    const V w101 = y[2] + w35;
    const V w102 = y[8] + w36;
    const V w103 = w99 - w100;

    const V w104 = w103 * w102;

    const V w105 = w101 + w102;

    const V w106 = w99 * w105;

    const V w107 = -x[4] - w33 + x[5];
    const V w108 = y[2] + y[8] + w36;

    const V w109 = w107 * w108;

    const V w110 = w106 - w12 - w38 + w109;
    const V w111 = -w14 - w104 - w37 - w109;
    out[2] = w111 - w54;
    const V w113 = w110 - w53;
    const V w114 = x[6] + w44;
    const V w115 = x[7] + w45;
    const V w116 = y[3] + w46;
    const V w117 = y[9] + w47;
    const V w118 = w116 + w117;

    const V w119 = w115 * w118;

    const V w120 = w114 - w115;

    const V w121 = w120 * w116;

    const V w122 = x[6] - x[7] - w45;
    const V w123 = -y[3] - w46 - y[9];

    const V w124 = w122 * w123;

    const V w125 = w119 - w18 - w48 - w124;
    const V w126 = w121 + w16 - w49 + w124;
    const V w127 = w126 - w64;
    const V w128 = w125 - w65;
    const V w129 = x[8] + w55;
    const V w130 = x[9] + w56;
    const V w131 = y[4] + w57;
    const V w132 = y[10] + w58;
    const V w133 = w129 - w130;

    const V w134 = w133 * w132;

    const V w135 = w131 + w132;

    const V w136 = w129 * w135;

    const V w137 = -x[8] - w55 + x[9];
    const V w138 = y[4] + y[10] + w58;

    const V w139 = w137 * w138;

    const V w140 = w136 - w20 - w60 + w139;
    const V w141 = -w22 - w134 - w59 - w139;
    const V w142 = w141 - w76;
    out[26] = w140 - w75;
    const V w144 = w1 + w66;
    const V w145 = w2 + w67;
    const V w146 = y[5] + w68;
    const V w147 = y[11] + w69;
    const V w148 = w146 + w147;

    const V w149 = w145 * w148;

    const V w150 = w144 - w145;

    const V w151 = w150 * w146;

    const V w152 = w1 - w2 - w67;
    const V w153 = -y[5] - w68 - y[11];

    const V w154 = w152 * w153;

    const V w155 = w149 - w26 - w70 - w154;
    const V w156 = w151 + w24 - w71 + w154;
    const V w157 = w156 - w86;
    const V w158 = w155 - w87;
    const V w159 = x[0] + w77;
    const V w160 = x[1] + w78;
    const V w161 = y[0] + w79;
    const V w162 = y[6] + w80;
    const V w163 = w159 - w160;

    const V w164 = w163 * w162;

    const V w165 = w161 + w162;

    const V w166 = w159 * w165;

    const V w167 = -x[0] - w77 + x[1];
    const V w168 = y[0] + y[6] + w80;

    const V w169 = w167 * w168;

    const V w170 = w166 - w4 - w82 + w169;
    const V w171 = -w6 - w164 - w81 - w169;
    const V w172 = w171 - w98;
    const V w173 = w170 - w97;
    const V w174 = x[2] + w88;
    const V w175 = x[3] + w89;
    const V w176 = y[1] + w90;
    const V w177 = y[7] + w91;
    const V w178 = w176 + w177;

    const V w179 = w175 * w178;

    const V w180 = w174 - w175;

    const V w181 = w180 * w176;

    const V w182 = x[2] - x[3] - w89;
    const V w183 = -y[1] - w90 - y[7];

    const V w184 = w182 * w183;

    const V w185 = w179 - w10 - w92 - w184;
    const V w186 = w181 + w8 - w93 + w184;
    const V w187 = w186 - w42;
    const V w188 = w185 - w43;
    out[18] = w172 - w98 + w27 - w43 + w113;
    out[25] = w187 - w42 + w28 - w53 + w128;
    out[3] = w127 - w64 + w30 - w75 + w158;
    out[10] = w142 - w76 + w31 - w87 + w173;
    out[17] = w157 - w86 + w32 - w97 + w188;
    out[0] = w27;
    out[1] = w42;
    out[4] = w173;
    out[5] = w97;
    out[6] = w43;
    out[7] = w28;
    out[8] = w54;
    out[9] = w127;
    out[11] = w188;
    out[12] = w113;
    out[13] = w53;
    out[15] = w64;
    out[16] = w142;
    out[19] = w128;
    out[20] = w65;
    out[21] = w30;
    out[22] = w76;
    out[23] = w157;
    out[24] = w172;
    out[27] = w75;
    out[28] = w31;
    out[29] = w86;
