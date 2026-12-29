/* Generated from circuit C010226,
 * matrix-multiplication-52-products-m4-n2-p8.txt by tools/circuit_body.py:
 * 52 products and 192 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 14 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[8];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[9];

    const V w7 = y[1] + y[9];

    const V w8 = x[2] * w7;

    const V w9 = y[2] + y[10];

    const V w10 = x[5] * w9;

    const V w11 = x[4] - x[5];

    const V w12 = w11 * y[2];

    const V w13 = x[6] - x[7];

    const V w14 = w13 * y[11];

    const V w15 = y[3] + y[11];

    const V w16 = x[6] * w15;

    out[0] = w4 + w2;
    out[9] = w8 - w6;
    out[18] = w12 + w10;
    out[27] = w16 - w14;
    const V w21 = x[0] + x[2];
    const V w22 = x[1] + x[3];
    const V w23 = y[0] + y[1];
    const V w24 = y[8] + y[9];

    const V w25 = w22 * w24;
    const V w26 = w21 * w23;

    const V w27 = x[2] + x[1];
    const V w28 = y[0] - y[9];

    const V w29 = w27 * w28;

    out[1] = -w4 - w8 + w26 - w29;
    out[8] = w6 - w2 + w25 + w29;
    const V w32 = x[4] + x[2];
    const V w33 = x[5] + x[3];
    const V w34 = y[2] + y[1];
    const V w35 = y[10] + y[9];

    const V w36 = w33 * w35;
    const V w37 = w32 * w34;

    const V w38 = x[2] + x[5];
    const V w39 = y[2] - y[9];

    const V w40 = w38 * w39;

    const V w41 = -w12 - w8 + w37 - w40;
    const V w42 = w6 - w10 + w36 + w40;
    const V w43 = x[4] + x[6];
    const V w44 = x[5] + x[7];
    const V w45 = y[2] + y[3];
    const V w46 = y[10] + y[11];

    const V w47 = w44 * w46;
    const V w48 = w43 * w45;

    const V w49 = x[6] + x[5];
    const V w50 = y[2] - y[11];

    const V w51 = w49 * w50;

    const V w52 = -w12 - w16 + w48 - w51;
    const V w53 = w14 - w10 + w47 + w51;
    const V w54 = x[0] + x[6];
    const V w55 = x[1] + x[7];
    const V w56 = y[0] + y[3];
    const V w57 = y[8] + y[11];

    const V w58 = w55 * w57;
    const V w59 = w54 * w56;

    const V w60 = x[6] + x[1];
    const V w61 = y[0] - y[11];

    const V w62 = w60 * w61;

    out[3] = -w4 - w16 + w59 - w62;
    out[24] = w14 - w2 + w58 + w62;
    const V w65 = x[4] + w21;
    const V w66 = x[5] + w22;
    const V w67 = y[2] + w23;
    const V w68 = y[10] + w24;
    const V w69 = w65 - w66;

    const V w70 = w69 * w68;

    const V w71 = w67 + w68;

    const V w72 = w65 * w71;

    const V w73 = -x[4] - w21 + x[5];
    const V w74 = y[2] + y[10] + w24;

    const V w75 = w73 * w74;

    const V w76 = w72 - w10 - w26 + w75;
    const V w77 = -w12 - w70 - w25 - w75;
    out[2] = w77 - w42;
    out[16] = w76 - w41;
    const V w80 = x[6] + w32;
    const V w81 = x[7] + w33;
    const V w82 = y[3] + w34;
    const V w83 = y[11] + w35;
    const V w84 = w82 + w83;

    const V w85 = w81 * w84;

    const V w86 = w80 - w81;

    const V w87 = w86 * w82;

    const V w88 = x[6] - x[7] - w33;
    const V w89 = -y[3] - w34 - y[11];

    const V w90 = w88 * w89;

    const V w91 = w85 - w16 - w36 - w90;
    const V w92 = w87 + w14 - w37 + w90;
    out[11] = w92 - w52;
    out[25] = w91 - w53;
    const V w95 = y[4] + y[12];

    const V w96 = x[1] * w95;

    const V w97 = x[0] - x[1];

    const V w98 = w97 * y[4];

    const V w99 = x[2] - x[3];

    const V w100 = w99 * y[13];

    const V w101 = y[5] + y[13];

    const V w102 = x[2] * w101;

    const V w103 = y[6] + y[14];

    const V w104 = x[5] * w103;

    const V w105 = x[4] - x[5];

    const V w106 = w105 * y[6];

    const V w107 = x[6] - x[7];

    const V w108 = w107 * y[15];

    const V w109 = y[7] + y[15];

    const V w110 = x[6] * w109;

    out[4] = w98 + w96;
    out[13] = w102 - w100;
    out[22] = w106 + w104;
    out[31] = w110 - w108;
    const V w115 = x[0] + x[2];
    const V w116 = x[1] + x[3];
    const V w117 = y[4] + y[5];
    const V w118 = y[12] + y[13];

    const V w119 = w116 * w118;
    const V w120 = w115 * w117;

    const V w121 = x[2] + x[1];
    const V w122 = y[4] - y[13];

    const V w123 = w121 * w122;

    out[5] = -w98 - w102 + w120 - w123;
    out[12] = w100 - w96 + w119 + w123;
    const V w126 = x[4] + x[2];
    const V w127 = x[5] + x[3];
    const V w128 = y[6] + y[5];
    const V w129 = y[14] + y[13];

    const V w130 = w127 * w129;
    const V w131 = w126 * w128;

    const V w132 = x[2] + x[5];
    const V w133 = y[6] - y[13];

    const V w134 = w132 * w133;

    const V w135 = -w106 - w102 + w131 - w134;
    const V w136 = w100 - w104 + w130 + w134;
    const V w137 = x[4] + x[6];
    const V w138 = x[5] + x[7];
    const V w139 = y[6] + y[7];
    const V w140 = y[14] + y[15];

    const V w141 = w138 * w140;
    const V w142 = w137 * w139;

    const V w143 = x[6] + x[5];
    const V w144 = y[6] - y[15];

    const V w145 = w143 * w144;

    const V w146 = -w106 - w110 + w142 - w145;
    const V w147 = w108 - w104 + w141 + w145;
    const V w148 = x[0] + x[6];
    const V w149 = x[1] + x[7];
    const V w150 = y[4] + y[7];
    const V w151 = y[12] + y[15];

    const V w152 = w149 * w151;
    const V w153 = w148 * w150;

    const V w154 = x[6] + x[1];
    const V w155 = y[4] - y[15];

    const V w156 = w154 * w155;

    out[7] = -w98 - w110 + w153 - w156;
    out[28] = w108 - w96 + w152 + w156;
    const V w159 = x[4] + w115;
    const V w160 = x[5] + w116;
    const V w161 = y[6] + w117;
    const V w162 = y[14] + w118;
    const V w163 = w159 - w160;

    const V w164 = w163 * w162;

    const V w165 = w161 + w162;

    const V w166 = w159 * w165;

    const V w167 = -x[4] - w115 + x[5];
    const V w168 = y[6] + y[14] + w118;

    const V w169 = w167 * w168;

    const V w170 = w166 - w104 - w120 + w169;
    const V w171 = -w106 - w164 - w119 - w169;
    out[6] = w171 - w136;
    out[20] = w170 - w135;
    const V w174 = x[6] + w126;
    const V w175 = x[7] + w127;
    const V w176 = y[7] + w128;
    const V w177 = y[15] + w129;
    const V w178 = w176 + w177;

    const V w179 = w175 * w178;

    const V w180 = w174 - w175;

    const V w181 = w180 * w176;

    const V w182 = x[6] - x[7] - w127;
    const V w183 = -y[7] - w128 - y[15];

    const V w184 = w182 * w183;

    const V w185 = w179 - w110 - w130 - w184;
    const V w186 = w181 + w108 - w131 + w184;
    out[15] = w186 - w146;
    out[29] = w185 - w147;
    out[10] = w42;
    out[14] = w136;
    out[17] = w41;
    out[19] = w52;
    out[21] = w135;
    out[23] = w146;
    out[26] = w53;
    out[30] = w147;
