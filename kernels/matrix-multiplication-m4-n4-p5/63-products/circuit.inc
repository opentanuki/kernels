/* Generated from circuit C010447,
 * matrix-multiplication-63-products-m4-n4-p5.txt by tools/circuit_body.py:
 * 63 products and 473 linear gates, of which 1 is a weighted gate OT_FMA(v,
 * u, w), with 0 separate scalings and 45 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[4] - y[14];

    const V w2 = x[2] * w1;

    const V w3 = x[2] - x[0] - x[12];
    const V w4 = y[12] - y[4] - y[14];

    const V w5 = w3 * w4;

    const V w6 = x[2] - x[0] - x[8];
    const V w7 = -y[4] - y[11] - y[14];

    const V w8 = w6 * w7;

    const V w9 = x[2] - x[0];
    const V w10 = -y[4] - y[10];

    const V w11 = w9 * w10;

    const V w12 = x[2] - x[0] - x[8] + x[10] - x[11];
    const V w13 = y[10] + y[19];

    const V w14 = w12 * w13;

    const V w15 = y[5] - y[9];

    const V w16 = x[1] * w15;

    const V w17 = x[1] + x[5] + x[7];
    const V w18 = y[5] - y[19];

    const V w19 = w17 * w18;

    const V w20 = -x[0] - x[3] - x[12];
    const V w21 = -y[0] - y[10] - y[17];

    const V w22 = w20 * w21;

    const V w23 = -x[0] - x[3] - x[8];
    const V w24 = -y[0] - y[10] + y[16];

    const V w25 = w23 * w24;

    const V w26 = x[5] + x[7] + x[13];
    const V w27 = y[5] + y[17];

    const V w28 = w26 * w27;

    const V w29 = x[5] + x[7] + x[9];
    const V w30 = y[5] - y[16];

    const V w31 = w29 * w30;

    const V w32 = x[5] + x[7];

    const V w33 = w32 * y[5];

    const V w34 = -x[0] - x[3] - x[5] - x[7] - x[8] - x[9] - x[11];

    const V w35 = w34 * y[16];

    const V w36 = -x[0] - x[3] - x[5] - x[7] - x[8] - x[9] - x[11] - x[12] - x[13] - x[15];
    const V w37 = y[1] - y[0] - y[2] - y[10];

    const V w38 = w36 * w37;

    const V w39 = -x[11];
    const V w40 = y[10] + y[15] - y[16];

    const V w41 = w39 * w40;

    const V w42 = -x[0] - x[1] + x[2] - x[3] - x[5] - x[7] - x[8] + x[10] - x[11];

    const V w43 = w42 * y[19];

    const V w44 = -x[4];
    const V w45 = -y[0] - y[3] - y[8] - y[10] - y[13];

    const V w46 = w44 * w45;

    const V w47 = -x[7];
    const V w48 = y[15] - y[5] + y[18];

    const V w49 = w47 * w48;

    const V w50 = -x[0] - x[3];
    const V w51 = -y[0] - y[10];

    const V w52 = w50 * w51;

    const V w53 = x[2] - x[0] - x[8] + x[9] + x[10];
    const V w54 = -y[11] - y[14] - y[19];

    const V w55 = w53 * w54;

    const V w56 = x[5] + x[9];
    const V w57 = y[1] - y[0] - y[3] + y[6] - y[8] - y[10] + y[11] - y[13] - y[16];

    const V w58 = w56 * w57;

    const V w59 = -x[9];
    const V w60 = y[5] - y[6] - y[9] + y[11] + y[14] + y[19];

    const V w61 = w59 * w60;

    const V w62 = x[5] - x[4] + x[9];
    const V w63 = y[1] - y[0] - y[3] - y[8] - y[10] + y[11] - y[13];

    const V w64 = w62 * w63;

    const V w65 = -x[13];
    const V w66 = -y[5] - y[7] + y[9] + y[12] - y[14] - y[19];

    const V w67 = w65 * w66;

    const V w68 = x[6] - x[4] - x[13];
    const V w69 = y[9] + y[12] - y[14] - y[19];

    const V w70 = w68 * w69;

    const V w71 = x[2] - x[0] - x[12] + x[13] + x[14];
    const V w72 = y[12] - y[14];

    const V w73 = w71 * w72;

    const V w74 = x[6] - x[4] - x[9];
    const V w75 = y[9] - y[11] - y[14] - y[19];

    const V w76 = w74 * w75;

    const V w77 = x[6] - x[4];
    const V w78 = y[9] - y[14] - y[19];

    const V w79 = w77 * w78;

    const V w80 = x[1] - x[4] + x[5] + x[6];
    const V w81 = y[9] + y[10] + y[13] - y[14] - y[19];

    const V w82 = w80 * w81;

    const V w83 = x[6] - x[4] - x[12] + x[14];
    const V w84 = -y[0] - y[2] - y[3] - y[10] - y[18];

    const V w85 = w83 * w84;

    const V w86 = x[6] - x[4] + x[10];
    const V w87 = -y[11];

    const V w88 = w86 * w87;

    const V w89 = x[2] - x[0] - x[8] + x[10] - x[11] + x[13] + x[15];

    const V w90 = w89 * y[19];

    const V w91 = x[6] - x[4] + x[10] + x[13] + x[14];
    const V w92 = y[1] - y[0] - y[2] + y[5] - y[6] + y[7] - y[9] - y[10] - y[12] + y[14] + y[19];

    const V w93 = w91 * w92;

    const V w94 = x[6] - x[4] + x[9] + x[10] + x[14];
    const V w95 = y[1] - y[0] - y[2] + y[5] - y[6] + y[7] - y[9] - y[10] + y[11] + y[14] + y[19];

    const V w96 = w94 * w95;

    const V w97 = -x[0] - x[4];
    const V w98 = y[4] - y[3] + y[10] + y[18];

    const V w99 = w97 * w98;

    const V w100 = x[5] - x[4] + x[13];
    const V w101 = -y[0] - y[2] - y[3] - y[8] - y[10] - y[12] - y[13];

    const V w102 = w100 * w101;

    const V w103 = -x[0] - x[12];
    const V w104 = y[2] - y[4] + y[12] - y[14] - y[17];

    const V w105 = w103 * w104;

    const V w106 = y[5] + y[7] - y[9];

    const V w107 = x[1] * w106;

    const V w108 = -x[0] - x[1] - x[8];
    const V w109 = y[7] - y[6];

    const V w110 = w108 * w109;

    const V w111 = x[6] - x[4] + x[14];
    const V w112 = -y[12];

    const V w113 = w111 * w112;

    const V w114 = -x[8];
    const V w115 = y[1] - y[0] - y[10];

    const V w116 = w114 * w115;

    const V w117 = x[2] + x[4];
    const V w118 = -y[4] - y[10] - y[13];

    const V w119 = w117 * w118;

    const V w120 = x[5] - x[4] - x[8] + x[9];
    const V w121 = y[1] - y[0] - y[3] - y[10] + y[18];

    const V w122 = w120 * w121;

    const V w123 = x[10] - x[8] - x[11];

    const V w124 = w123 * y[10];

    const V w125 = x[5] - x[6] + x[9] - x[10];
    const V w126 = y[13] - y[11] + y[18];

    const V w127 = w125 * w126;

    const V w128 = y[15] + y[17];

    const V w129 = x[15] * w128;

    const V w130 = -x[0] - x[3] - x[4];
    const V w131 = -y[0] - y[10] - y[18];

    const V w132 = w130 * w131;

    const V w133 = -x[0] - x[8];
    const V w134 = y[1] + y[4] - y[6] + y[7] + y[11] + y[14] - y[16];

    const V w135 = w133 * w134;

    const V w136 = OT_FMA(-x[0] - x[3], x[4], -2) + x[6] - x[7] - x[8] + x[10] - x[11];

    const V w137 = w136 * y[18];

    const V w138 = x[5] + x[13];
    const V w139 = -y[0] - y[2] - y[3] - y[7] - y[8] - y[10] - y[12] - y[13] + y[17];

    const V w140 = w138 * w139;

    const V w141 = -x[0] - x[3] - x[5] - x[7] - x[11] - x[12] - x[13] - x[15];
    const V w142 = y[1] - y[0] - y[2] - y[10] + y[17];

    const V w143 = w141 * w142;

    const V w144 = -x[0] - x[3] - x[6] - x[7] + x[12] - x[14] - x[15];

    const V w145 = w144 * y[18];

    const V w146 = x[5] - x[6] + x[13] - x[14];
    const V w147 = -y[0] - y[2] - y[3] - y[10] - y[12] - y[13];

    const V w148 = w146 * w147;

    const V w149 = x[6] - x[4] - x[8] + x[10] - x[11];
    const V w150 = y[10] - y[18];

    const V w151 = w149 * w150;

    const V w152 = x[1] + x[5];
    const V w153 = y[9] - y[8] + y[10] + y[13] - y[14] - y[19];

    const V w154 = w152 * w153;

    const V w155 = x[12] - x[14];

    const V w156 = w155 * y[10];

    const V w157 = x[1] + x[2] + x[5] + x[6];
    const V w158 = y[10] + y[13] - y[14];

    const V w159 = w157 * w158;

    const V w160 = -x[0] - x[3] - x[5] - x[7] - x[12] - x[13] - x[15];

    const V w161 = w160 * y[17];

    const V w162 = -x[0] - x[3] - x[5] - x[7] - x[8] - x[9] - x[11] - x[15];
    const V w163 = y[1] - y[0] - y[2] - y[10] - y[16];

    const V w164 = w162 * w163;

    const V w165 = x[6] - x[4] + x[10] + x[14];
    const V w166 = y[1] - y[0] - y[2] + y[5] - y[6] + y[7] - y[9] - y[10] + y[11] - y[12] + y[14] + y[19];

    const V w167 = w165 * w166;

    const V w168 = -x[3];
    const V w169 = -y[0] - y[10] + y[15] - y[19];

    const V w170 = w168 * w169;

    const V w171 = -x[12];
    const V w172 = -y[0] - y[2] - y[10];

    const V w173 = w171 * w172;

    const V w174 = x[1] + x[4];
    const V w175 = -y[8];

    const V w176 = w174 * w175;

    out[0] = w14 + w19 - w33 - w43 + w52 - w124 - w170;
    out[1] = w2 - w8 - w16 - w25 + w52 + w107 + w110 + w116 - w135;
    out[2] = w5 - w2 - w16 + w22 - w52 - w105 + w107 - w173;
    out[3] = w11 - w46 - w52 + w99 - w119 + w132 - w176;
    out[4] = w11 - w2 + w14 - w16 + w19 - w33 - w43 - w124;
    out[5] = w33 - w49 - w52 - w124 + w132 + w137 + w151;
    out[6] = w33 - w31 + w46 + w58 - w61 - w64 - w76 + w79;
    out[7] = w28 - w33 - w46 - w67 + w70 - w79 + w102 - w140;
    out[8] = w46 + w52 - w79 + w82 + w124 - w132 - w137 - w151 - w154 + w176;
    out[9] = w2 + w16 - w19 + w33 - w79 + w82 - w119 - w159;
    out[10] = w25 + w31 - w33 - w35 - w41 - w52 + w124;
    out[11] = w25 + w31 - w33 - w35 - w52 + w61 + w76 - w79 - w88 - w116;
    out[12] = w38 + w61 + w96 + w113 - w116 - w143 + w161 - w167;
    out[13] = w79 - w64 - w82 - w88 - w116 + w122 - w124 - w127 + w151 + w154 - w176;
    out[14] = w8 - w11 - w14 - w55 - w76 + w79 + w88 + w124;
    out[15] = w22 + w28 - w33 - w52 + w129 - w156 + w161;
    out[16] = w35 - w38 + w67 + w88 - w93 + w164 + w167 + w173;
    out[17] = -w22 - w28 + w33 + w52 + w67 - w70 + w79 - w113 - w161 + w173;
    out[18] = w79 - w82 + w85 - w102 + w113 - w124 + w137 - w145 + w148 + w151 + w154 - w173 - w176;
    out[19] = w5 - w11 - w14 - w70 - w73 + w79 + w90 - w113 + w124;
