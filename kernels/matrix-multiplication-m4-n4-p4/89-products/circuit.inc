/* Generated from circuit C012145,
 * matrix-multiplication-89-products-m4-n4-p4.txt by tools/circuit_body.py:
 * 89 products and 144 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 38 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[1] - x[2];

    const V w2 = w1 * y[2];

    const V w3 = x[3] + x[5];
    const V w4 = y[4] + y[8];

    const V w5 = w3 * w4;

    const V w6 = x[3] + x[5];

    const V w7 = w6 * y[14];

    const V w8 = y[3] - y[1];

    const V w9 = x[6] * w8;
    const V w10 = x[7] * y[13];

    const V w11 = -x[10];

    const V w12 = w11 * y[13];

    const V w13 = -x[8];

    const V w14 = w13 * y[1];
    const V w15 = x[15] * y[14];

    const V w16 = x[6] - x[12];
    const V w17 = -y[1];

    const V w18 = w16 * w17;

    const V w19 = x[7] + x[11] + x[15];

    const V w20 = w19 * y[13];

    const V w21 = -x[10];

    const V w22 = w21 * y[13];
    const V w23 = x[8] * y[3];
    const V w24 = x[10] * y[11];

    const V w25 = -x[12];

    const V w26 = w25 * y[3];
    const V w27 = x[15] * y[11];

    const V w28 = x[4] + x[10];

    const V w29 = w28 * y[10];
    const V w30 = x[5] * y[7];
    const V w31 = x[6] * y[10];

    const V w32 = x[4] + x[6];

    const V w33 = w32 * y[1];
    const V w34 = x[13] * y[6];

    const V w35 = -y[8];

    const V w36 = x[3] * w35;
    const V w37 = x[3] * y[15];

    const V w38 = -y[8];

    const V w39 = x[10] * w38;

    const V w40 = -y[13];

    const V w41 = x[11] * w40;

    const V w42 = -y[15];

    const V w43 = x[11] * w42;

    const V w44 = x[2] + x[3] - x[6] + x[10];
    const V w45 = -y[9];

    const V w46 = w44 * w45;

    const V w47 = x[13] + x[14] + x[15];

    const V w48 = w47 * y[11];

    const V w49 = -x[3];

    const V w50 = w49 * y[4];
    const V w51 = x[9] * y[2];
    const V w52 = x[9] * y[4];
    const V w53 = x[10] * y[9];
    const V w54 = x[15] * y[15];

    const V w55 = y[4] + y[12];

    const V w56 = x[1] * w55;

    const V w57 = -y[0];

    const V w58 = x[12] * w57;

    const V w59 = -y[3];

    const V w60 = x[6] * w59;

    const V w61 = y[3] - y[10];

    const V w62 = x[4] * w61;
    const V w63 = x[6] * y[11];
    const V w64 = x[7] * y[15];

    const V w65 = x[3] + x[11];

    const V w66 = w65 * y[12];

    const V w67 = x[3] + x[11];

    const V w68 = w67 * y[13];

    const V w69 = -x[2];
    const V w70 = y[6] + y[10];

    const V w71 = w69 * w70;

    const V w72 = y[6] + y[10];

    const V w73 = x[5] * w72;
    const V w74 = x[6] * y[9];

    const V w75 = -x[13];
    const V w76 = y[7] - y[11];

    const V w77 = w75 * w76;

    const V w78 = x[9] - x[7];

    const V w79 = w78 * y[6];
    const V w80 = x[8] * y[2];

    const V w81 = y[8] - y[3];

    const V w82 = x[0] * w81;

    const V w83 = y[8] - y[3];

    const V w84 = x[6] * w83;

    const V w85 = x[9] - x[15];
    const V w86 = -y[7];

    const V w87 = w85 * w86;
    const V w88 = x[12] * y[2];

    const V w89 = -x[5];

    const V w90 = w89 * y[5];
    const V w91 = x[13] * y[4];
    const V w92 = x[13] * y[5];

    const V w93 = x[4] - x[7];
    const V w94 = -y[12];

    const V w95 = w93 * w94;

    const V w96 = -x[5];

    const V w97 = w96 * y[8];

    const V w98 = x[2] - x[1];
    const V w99 = y[2] - y[6];

    const V w100 = w98 * w99;

    const V w101 = -x[5];

    const V w102 = w101 * y[14];

    const V w103 = -x[15];
    const V w104 = -y[7];

    const V w105 = w103 * w104;

    const V w106 = x[0] - x[8];

    const V w107 = w106 * y[0];

    const V w108 = x[1] - x[3];
    const V w109 = -y[12];

    const V w110 = w108 * w109;
    const V w111 = x[0] * y[1];

    const V w112 = -y[9];

    const V w113 = x[3] * w112;
    const V w114 = x[14] * y[10];

    const V w115 = x[2] + x[3];

    const V w116 = w115 * y[9];
    const V w117 = x[14] * y[9];
    const V w118 = x[9] * y[5];
    const V w119 = x[15] * y[12];

    const V w120 = -x[1];
    const V w121 = -y[7];

    const V w122 = w120 * w121;
    const V w123 = x[14] * y[8];
    const V w124 = x[1] * y[5];

    const V w125 = -y[7];

    const V w126 = x[1] * w125;

    const V w127 = y[15] - y[12];

    const V w128 = x[3] * w127;

    const V w129 = y[0] + y[12];

    const V w130 = x[4] * w129;

    const V w131 = -y[2];

    const V w132 = x[4] * w131;

    const V w133 = x[0] + x[10] - x[14];

    const V w134 = w133 * y[8];

    const V w135 = -x[15];
    const V w136 = y[12] - y[14] + y[15];

    const V w137 = w135 * w136;

    const V w138 = -x[10];

    const V w139 = w138 * y[10];

    const V w140 = x[4] + x[6] - x[8];
    const V w141 = -y[1];

    const V w142 = w140 * w141;

    const V w143 = y[4] - y[6] + y[7] - y[11];

    const V w144 = x[13] * w143;

    const V w145 = -x[9];

    const V w146 = w145 * y[2];

    const V w147 = x[9] - x[5];
    const V w148 = -y[5];

    const V w149 = w147 * w148;
    const V w150 = x[7] * y[6];
    const V w151 = x[7] * y[14];
    const V w152 = x[11] * y[14];
    const V w153 = x[8] * y[0];
    const V w154 = x[14] * y[10];
    const V w155 = x[2] * y[8];
    const V w156 = x[2] * y[11];

    const V w157 = -x[5];

    const V w158 = w157 * y[10];

    out[0] = w56 + w107 + w110 + w153 + w155;
    out[1] = w41 + w68 + w111 + w113 + w114 + w116 + w124 - w154;
    out[2] = w2 + w7 + w51 - w71 + w100 + w102 + w146;
    out[3] = w37 + w39 - w82 + w122 + w123 + w134 + w156;
    out[4] = w5 + w36 + w50 - w60 + w84 + w95 + w97 + w130;
    out[5] = w9 + w10 + w33 + w34 + w60 + w74 + w77 - w90 - w91 + w144;
    out[6] = w31 + w73 - w132 + w151 + w158;
    out[7] = w29 + w30 + w62 + w63 + w64 + w139;
    out[8] = -w37 - w39 + w52 + w66 + w128 + w153;
    out[9] = -w14 - w15 - w41 + w53 + w54 + w118 + w119 + w137;
    out[10] = w79 + w80 - w139 + w150 + w152;
    out[11] = w12 - w22 + w23 + w24 - w43 - w87 + w105;
    out[12] = w90 - w58 + w91 + w118 + w119 + w122 + w123 + w126 + w149;
    out[13] = -w9 - w10 + w18 + w20 + w41 - w60 + w92 + w117;
    out[14] = w14 + w15 + w33 + w34 + w88 + w142 + w154;
    out[15] = -w26 - w27 + w46 + w48 + w53 + w54 - w74 - w77 + w116;
