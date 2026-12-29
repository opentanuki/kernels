/* Generated from circuit C010225,
 * matrix-multiplication-46-products-m4-n2-p7.txt by tools/circuit_body.py:
 * 46 products and 197 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 14 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] - x[0] - x[4] + x[6];
    const V w2 = x[3] - x[1] - x[5] + x[7];
    const V w3 = x[2] + x[6];
    const V w4 = x[3] + x[7];
    const V w5 = x[6] - x[4];
    const V w6 = x[7] - x[5];
    const V w7 = y[0] + y[7];

    const V w8 = x[1] * w7;

    const V w9 = x[0] - x[1];

    const V w10 = w9 * y[0];

    const V w11 = x[2] - x[3];

    const V w12 = w11 * y[8];

    const V w13 = y[1] + y[8];

    const V w14 = x[2] * w13;

    const V w15 = y[2] + y[9];

    const V w16 = x[5] * w15;

    const V w17 = x[4] - x[5];

    const V w18 = w17 * y[2];

    const V w19 = x[6] - x[7];

    const V w20 = w19 * y[10];

    const V w21 = y[3] + y[10];

    const V w22 = x[6] * w21;

    const V w23 = y[4] + y[11];

    const V w24 = w2 * w23;

    const V w25 = w1 - w2;

    const V w26 = w25 * y[4];

    const V w27 = w3 - w4;

    const V w28 = w27 * y[12];

    const V w29 = y[5] + y[12];

    const V w30 = w3 * w29;
    const V w31 = w6 * y[13];
    const V w32 = w5 * y[6];

    out[0] = w10 + w8;
    out[8] = w14 - w12;
    out[16] = w18 + w16;
    const V w36 = w22 - w20;
    const V w37 = w26 + w24;
    const V w38 = w30 - w28;
    const V w39 = w32 + w31;
    const V w40 = x[0] + x[2];
    const V w41 = x[1] + x[3];
    const V w42 = y[0] + y[1];
    const V w43 = y[7] + y[8];

    const V w44 = w41 * w43;
    const V w45 = w40 * w42;

    const V w46 = x[2] + x[1];
    const V w47 = y[0] - y[8];

    const V w48 = w46 * w47;

    out[1] = -w10 - w14 + w45 - w48;
    out[7] = w12 - w8 + w44 + w48;
    const V w51 = x[4] + x[2];
    const V w52 = x[5] + x[3];
    const V w53 = y[2] + y[1];
    const V w54 = y[9] + y[8];

    const V w55 = w52 * w54;
    const V w56 = w51 * w53;

    const V w57 = x[2] + x[5];
    const V w58 = y[2] - y[8];

    const V w59 = w57 * w58;

    const V w60 = -w18 - w14 + w56 - w59;
    const V w61 = w12 - w16 + w55 + w59;
    const V w62 = x[4] + x[6];
    const V w63 = x[5] + x[7];
    const V w64 = y[2] + y[3];
    const V w65 = y[9] + y[10];

    const V w66 = w63 * w65;
    const V w67 = w62 * w64;

    const V w68 = x[6] + x[5];
    const V w69 = y[2] - y[10];

    const V w70 = w68 * w69;

    const V w71 = -w18 - w22 + w67 - w70;
    const V w72 = w20 - w16 + w66 + w70;
    const V w73 = w1 + x[6];
    const V w74 = w2 + x[7];
    const V w75 = y[4] + y[3];
    const V w76 = y[11] + y[10];

    const V w77 = w74 * w76;
    const V w78 = w73 * w75;

    const V w79 = x[6] + w2;
    const V w80 = y[4] - y[10];

    const V w81 = w79 * w80;

    const V w82 = -w26 - w22 + w78 - w81;
    const V w83 = w20 - w24 + w77 + w81;
    const V w84 = w1 + w3;
    const V w85 = w2 + w4;
    const V w86 = y[4] + y[5];
    const V w87 = y[11] + y[12];

    const V w88 = w85 * w87;
    const V w89 = w84 * w86;

    const V w90 = w3 + w2;
    const V w91 = y[4] - y[12];

    const V w92 = w90 * w91;

    const V w93 = -w26 - w30 + w89 - w92;
    const V w94 = w28 - w24 + w88 + w92;
    const V w95 = w3 + w5;
    const V w96 = w4 + w6;
    const V w97 = y[5] + y[6];
    const V w98 = y[12] + y[13];
    const V w99 = w97 + w98;

    const V w100 = w96 * w99;

    const V w101 = w95 - w96;

    const V w102 = w101 * w97;

    const V w103 = w3 - w4 - w6;
    const V w104 = -y[5] - y[6] - y[12];

    const V w105 = w103 * w104;

    const V w106 = w100 - w30 - w31 - w105;
    const V w107 = w102 + w28 - w32 + w105;
    const V w108 = x[0] + w5;
    const V w109 = x[1] + w6;
    const V w110 = y[0] + y[6];
    const V w111 = y[7] + y[13];
    const V w112 = w108 - w109;

    const V w113 = w112 * w111;

    const V w114 = w110 + w111;

    const V w115 = w108 * w114;

    const V w116 = -x[0] - w5 + x[1];
    const V w117 = y[0] + y[7] + y[13];

    const V w118 = w116 * w117;

    const V w119 = w115 - w8 - w32 + w118;
    const V w120 = -w10 - w113 - w31 - w118;
    const V w121 = w1 + w5;
    const V w122 = w2 + w6;
    const V w123 = y[4] + y[6];
    const V w124 = y[11] + y[13];
    const V w125 = w121 - w122;

    const V w126 = w125 * w124;

    const V w127 = w123 + w124;

    const V w128 = w121 * w127;

    const V w129 = -w1 - w5 + w2;
    const V w130 = y[4] + y[11] + y[13];

    const V w131 = w129 * w130;

    const V w132 = w128 - w24 - w32 + w131;
    const V w133 = -w26 - w126 - w31 - w131;
    const V w134 = x[4] + w40;
    const V w135 = x[5] + w41;
    const V w136 = y[2] + w42;
    const V w137 = y[9] + w43;
    const V w138 = w134 - w135;

    const V w139 = w138 * w137;

    const V w140 = w136 + w137;

    const V w141 = w134 * w140;

    const V w142 = -x[4] - w40 + x[5];
    const V w143 = y[2] + y[9] + w43;

    const V w144 = w142 * w143;

    const V w145 = w141 - w16 - w45 + w144;
    const V w146 = -w18 - w139 - w44 - w144;
    out[2] = w146 - w61;
    const V w148 = w145 - w60;
    const V w149 = x[6] + w51;
    const V w150 = x[7] + w52;
    const V w151 = y[3] + w53;
    const V w152 = y[10] + w54;
    const V w153 = w151 + w152;

    const V w154 = w150 * w153;

    const V w155 = w149 - w150;

    const V w156 = w155 * w151;

    const V w157 = x[6] - x[7] - w52;
    const V w158 = -y[3] - w53 - y[10];

    const V w159 = w157 * w158;

    const V w160 = w154 - w22 - w55 - w159;
    const V w161 = w156 + w20 - w56 + w159;
    const V w162 = w161 - w71;
    out[22] = w160 - w72;

    const V w164 = x[0] * y[5];
    const V w165 = x[1] * y[12];

    const V w166 = w164 + w165;
    out[21] = w120 + w148;
    out[3] = w162 - w71 + w36 - w82;
    out[4] = -w83 - w37 + w94 + w133;
    out[11] = w94 - w83;
    out[18] = w83 - w133;
    out[12] = w93 - w107 + w166;
    out[19] = w38 - w93 - w166;
    out[26] = w38 - w93 + w107 - w166;
    out[13] = w132 - w39 + w119;
    out[20] = w106 - w132 - w119;
    out[27] = w106 - w132 + w39 - w119;
    out[5] = w166;
    out[6] = w119;
    out[9] = w61;
    out[10] = w162;
    out[14] = w148;
    out[15] = w60;
    out[17] = w71;
    out[23] = w72;
    out[24] = w36;
    out[25] = w83;
