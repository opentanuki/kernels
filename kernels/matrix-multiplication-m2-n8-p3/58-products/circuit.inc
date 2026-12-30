/* Generated from circuit C011949,
 * matrix-multiplication-58-products-m2-n8-p3.txt by tools/circuit_body.py:
 * 58 products and 371 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 20 negations. Inputs x, y and output
 * out. */
    const V w1 = x[1] + x[10] + x[12] + x[14];
    const V w2 = y[20] - y[12] + y[14] - y[7] + y[8];

    const V w3 = w1 * w2;

    const V w4 = x[0] + x[11] + x[12] + x[14];
    const V w5 = y[10] - y[11];

    const V w6 = w4 * w5;

    const V w7 = x[1] + x[11] + x[12] + x[14];
    const V w8 = y[11] - y[10];

    const V w9 = w7 * w8;

    const V w10 = x[9] + x[2] + x[12] + x[14];
    const V w11 = y[5] - y[4];

    const V w12 = w10 * w11;

    const V w13 = x[1] + x[2] + x[12] + x[14];
    const V w14 = y[8] - y[7] - y[4] + y[5];

    const V w15 = w13 * w14;

    const V w16 = x[8] + x[3] + x[12] + x[14];
    const V w17 = y[19] - y[12] + y[13] + y[1] - y[2];

    const V w18 = w16 * w17;

    const V w19 = x[9] + x[3] + x[12] + x[14];
    const V w20 = y[4] - y[5];

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[3] + x[12] + x[14];
    const V w23 = y[10] - y[11] + y[1] - y[2];

    const V w24 = w22 * w23;

    const V w25 = x[1] + x[3] + x[12] + x[14];
    const V w26 = y[11] - y[10] + y[4] - y[5];

    const V w27 = w25 * w26;

    const V w28 = -x[3] - x[12] - x[14];
    const V w29 = y[1] - y[2] + y[4] - y[5];

    const V w30 = w28 * w29;

    const V w31 = -x[1] - x[12] - x[14];
    const V w32 = y[8] - y[7] - y[10] + y[11];

    const V w33 = w31 * w32;

    const V w34 = x[0] + x[10] + x[13] + x[14];
    const V w35 = y[15] - y[17];

    const V w36 = w34 * w35;

    const V w37 = x[1] + x[10] + x[13] + x[14];
    const V w38 = y[17] - y[15];

    const V w39 = w37 * w38;

    const V w40 = x[8] + x[2] + x[13] + x[14];
    const V w41 = y[15] - y[16];

    const V w42 = w40 * w41;

    const V w43 = x[8] + x[3] + x[13] + x[14];
    const V w44 = y[16] - y[15];

    const V w45 = w43 * w44;

    const V w46 = x[9] + x[10] + x[4] + x[14];
    const V w47 = y[5] - y[3];

    const V w48 = w46 * w47;

    const V w49 = x[1] + x[10] + x[4] + x[14];
    const V w50 = y[14] - y[12] - y[3] + y[5];

    const V w51 = w49 * w50;

    const V w52 = x[8] + x[11] + x[4] + x[14];
    const V w53 = y[10] - y[9];

    const V w54 = w52 * w53;

    const V w55 = x[8] + x[3] + x[4] + x[14];
    const V w56 = y[13] - y[12] - y[9] + y[10];

    const V w57 = w55 * w56;

    const V w58 = x[8] + x[10] + x[5] + x[14];
    const V w59 = y[18] + y[6] - y[7] + y[0] - y[2];

    const V w60 = w58 * w59;

    const V w61 = x[9] + x[10] + x[5] + x[14];
    const V w62 = y[3] - y[5];

    const V w63 = w61 * w62;

    const V w64 = x[0] + x[10] + x[5] + x[14];
    const V w65 = y[15] - y[17] + y[0] - y[2];

    const V w66 = w64 * w65;

    const V w67 = x[1] + x[10] + x[5] + x[14];
    const V w68 = y[17] - y[15] + y[3] - y[5];

    const V w69 = w67 * w68;

    const V w70 = -x[10] - x[5] - x[14];
    const V w71 = y[0] - y[2] + y[3] - y[5];

    const V w72 = w70 * w71;

    const V w73 = x[8] + x[11] + x[5] + x[14];
    const V w74 = y[9] - y[10];

    const V w75 = w73 * w74;

    const V w76 = x[8] + x[2] + x[5] + x[14];
    const V w77 = y[15] - y[16] + y[6] - y[7];

    const V w78 = w76 * w77;

    const V w79 = x[8] + x[3] + x[5] + x[14];
    const V w80 = y[16] - y[15] + y[9] - y[10];

    const V w81 = w79 * w80;

    const V w82 = -x[8] - x[5] - x[14];
    const V w83 = y[6] - y[7] + y[9] - y[10];

    const V w84 = w82 * w83;

    const V w85 = -x[1] - x[10] - x[14];
    const V w86 = y[14] - y[12] - y[15] + y[17];

    const V w87 = w85 * w86;

    const V w88 = -x[8] - x[3] - x[14];
    const V w89 = y[13] - y[12] - y[15] + y[16];

    const V w90 = w88 * w89;

    const V w91 = x[0] + x[10] + x[12] + x[15];
    const V w92 = -y[23];

    const V w93 = w91 * w92;

    const V w94 = x[1] + x[10] + x[12] + x[15];

    const V w95 = w94 * y[23];

    const V w96 = x[8] + x[2] + x[12] + x[15];
    const V w97 = -y[22];

    const V w98 = w96 * w97;

    const V w99 = x[8] + x[3] + x[12] + x[15];

    const V w100 = w99 * y[22];

    const V w101 = x[8] + x[10] + x[4] + x[15];
    const V w102 = -y[21];

    const V w103 = w101 * w102;

    const V w104 = x[8] + x[10] + x[5] + x[15];

    const V w105 = w104 * y[21];

    const V w106 = x[9] + x[10] + x[12] + x[6];
    const V w107 = -y[5];

    const V w108 = w106 * w107;

    const V w109 = x[1] + x[10] + x[12] + x[6];
    const V w110 = y[20] - y[5];

    const V w111 = w109 * w110;

    const V w112 = x[8] + x[11] + x[12] + x[6];
    const V w113 = -y[10];

    const V w114 = w112 * w113;

    const V w115 = x[8] + x[3] + x[12] + x[6];
    const V w116 = y[19] - y[10];

    const V w117 = w115 * w116;

    const V w118 = x[8] + x[10] + x[13] + x[6];
    const V w119 = -y[15];

    const V w120 = w118 * w119;

    const V w121 = x[8] + x[10] + x[5] + x[6];
    const V w122 = y[18] - y[15];

    const V w123 = w121 * w122;

    const V w124 = x[8] + x[10] + x[12] + x[7];
    const V w125 = y[12] + y[7] + y[2];

    const V w126 = w124 * w125;

    const V w127 = x[9] + x[10] + x[12] + x[7];

    const V w128 = w127 * y[5];

    const V w129 = x[0] + x[10] + x[12] + x[7];
    const V w130 = y[2] - y[23];

    const V w131 = w129 * w130;

    const V w132 = x[1] + x[10] + x[12] + x[7];
    const V w133 = y[23] + y[5];

    const V w134 = w132 * w133;

    const V w135 = -x[10] - x[12] - x[7];
    const V w136 = y[2] + y[5];

    const V w137 = w135 * w136;

    const V w138 = x[8] + x[11] + x[12] + x[7];

    const V w139 = w138 * y[10];

    const V w140 = x[8] + x[2] + x[12] + x[7];
    const V w141 = y[7] - y[22];

    const V w142 = w140 * w141;

    const V w143 = x[8] + x[3] + x[12] + x[7];
    const V w144 = y[22] + y[10];

    const V w145 = w143 * w144;

    const V w146 = -x[8] - x[12] - x[7];
    const V w147 = y[7] + y[10];

    const V w148 = w146 * w147;

    const V w149 = x[8] + x[10] + x[13] + x[7];

    const V w150 = w149 * y[15];

    const V w151 = x[8] + x[10] + x[4] + x[7];
    const V w152 = y[12] - y[21];

    const V w153 = w151 * w152;

    const V w154 = x[8] + x[10] + x[5] + x[7];
    const V w155 = y[21] + y[15];

    const V w156 = w154 * w155;

    const V w157 = -x[8] - x[10] - x[7];
    const V w158 = y[12] + y[15];

    const V w159 = w157 * w158;

    const V w160 = -x[1] - x[10] - x[12];
    const V w161 = y[20] + y[23];

    const V w162 = w160 * w161;

    const V w163 = -x[8] - x[3] - x[12];
    const V w164 = y[19] + y[22];

    const V w165 = w163 * w164;

    const V w166 = -x[8] - x[10] - x[5];
    const V w167 = y[18] + y[21];

    const V w168 = w166 * w167;

    out[0] = OT_FMA(-w36 - w39 - w42 - w45 + w66 + w69 + w72 + w78 + w81 + w84 - w93 - w95 - w98 - w100 - w103 - w105 - w120 + w123 + w131 + w134 + w137 + w142 + w145 + w148 - w150 + w153, w156, 2) + w159 + w168;
    out[1] = OT_FMA(-w6 - w9 + w24 + w27 + w30 - w54 + w57 - w75 + w81 + w90 - w93 - w95 - w98 - w100 - w103 - w105 - w114 + w117 + w131 + w134 + w137 - w139 + w142, w145, 2) + w148 + w153 + w156 + w159 + w165;
    out[2] = OT_FMA(w15 - w12 - w21 + w27 + w33 - w48 + w51 - w63 + w69 + w87 - w93 - w95 - w98 - w100 - w103 - w105 - w108 + w111 - w128 + w131, w134, 2) + w137 + w142 + w145 + w148 + w153 + w156 + w159 + w162;
    out[3] = w60 + w63 + w72 + w75 + w84 + w105 + w126 + w128 + w137 + w139 + w148 + w150 + w159 + w168;
    out[4] = w18 + w21 + w30 + w45 + w90 + w100 + w126 + w128 + w137 + w139 + w148 + w150 + w159 + w165;
    out[5] = w3 + w9 + w33 + w39 + w87 + w95 + w126 + w128 + w137 + w139 + w148 + w150 + w159 + w162;
