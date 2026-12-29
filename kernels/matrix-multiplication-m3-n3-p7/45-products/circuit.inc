/* Generated from circuit C010308,
 * matrix-multiplication-45-products-m3-n3-p7.txt by tools/circuit_body.py:
 * 45 products and 187 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[7] * y[1];

    const V w2 = x[0] + y[7];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[3] + y[7];
    const V w7 = x[4] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;
    const V w10 = x[6] + y[7];
    const V w11 = x[7] + y[1];

    const V w12 = w10 * w11;

    const V w13 = w12 - w1;

    const V w14 = y[14] * y[2];

    const V w15 = x[0] + y[14];
    const V w16 = x[2] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w14;
    const V w19 = x[3] + y[14];
    const V w20 = x[5] + y[2];

    const V w21 = w19 * w20;

    const V w22 = w21 - w14;
    const V w23 = x[6] + y[14];
    const V w24 = x[8] + y[2];

    const V w25 = w23 * w24;

    const V w26 = w25 - w14;

    const V w27 = y[15] * y[9];

    const V w28 = x[1] + y[15];
    const V w29 = x[2] + y[9];

    const V w30 = w28 * w29;

    const V w31 = w30 - w27;
    const V w32 = x[4] + y[15];
    const V w33 = x[5] + y[9];

    const V w34 = w32 * w33;

    const V w35 = w34 - w27;
    const V w36 = x[7] + y[15];
    const V w37 = x[8] + y[9];

    const V w38 = w36 * w37;

    const V w39 = w38 - w27;
    const V w40 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w41 = x[0] * w40;

    const V w42 = y[8] - y[7] - x[0] - y[9] - x[2];

    const V w43 = x[1] * w42;

    const V w44 = y[16] - y[14] - x[0] - y[15] - x[1];

    const V w45 = x[2] * w44;

    const V w46 = y[0] - y[1] - x[4] - y[2] - x[5];

    const V w47 = x[3] * w46;

    const V w48 = y[8] - y[7] - x[3] - y[9] - x[5];

    const V w49 = x[4] * w48;

    const V w50 = y[16] - y[14] - x[3] - y[15] - x[4];

    const V w51 = x[5] * w50;

    const V w52 = y[0] - y[1] - x[7] - y[2] - x[8];

    const V w53 = x[6] * w52;

    const V w54 = y[8] - y[7] - x[6] - y[9] - x[8];

    const V w55 = x[7] * w54;

    const V w56 = y[16] - y[14] - x[6] - y[15] - x[7];

    const V w57 = x[8] * w56;

    const V w58 = y[7] - y[10];
    const V w59 = y[3] - y[1] - y[4];

    const V w60 = w58 * w59;

    const V w61 = x[0] + w58;
    const V w62 = w59 - x[1];

    const V w63 = w61 * w62;

    const V w64 = w63 - w60;
    const V w65 = x[3] + w58;
    const V w66 = w59 - x[4];

    const V w67 = w65 * w66;

    const V w68 = w67 - w60;
    const V w69 = x[6] + w58;
    const V w70 = w59 - x[7];

    const V w71 = w69 * w70;

    const V w72 = w71 - w60;
    const V w73 = y[14] - y[17];
    const V w74 = y[4] - y[2];

    const V w75 = w73 * w74;

    const V w76 = x[0] + w73;
    const V w77 = w74 - x[2];

    const V w78 = w76 * w77;

    const V w79 = w78 - w75;
    const V w80 = x[3] + w73;
    const V w81 = w74 - x[5];

    const V w82 = w80 * w81;

    const V w83 = w82 - w75;
    const V w84 = x[6] + w73;
    const V w85 = w74 - x[8];

    const V w86 = w84 * w85;

    const V w87 = w86 - w75;
    const V w88 = y[15] + y[17] - y[18];
    const V w89 = y[11] - y[9];

    const V w90 = w88 * w89;

    const V w91 = x[1] + w88;
    const V w92 = w89 - x[2];

    const V w93 = w91 * w92;

    const V w94 = w93 - w90;
    const V w95 = x[4] + w88;
    const V w96 = w89 - x[5];

    const V w97 = w95 * w96;

    const V w98 = w97 - w90;
    const V w99 = x[7] + w88;
    const V w100 = w89 - x[8];

    const V w101 = w99 * w100;

    const V w102 = w101 - w90;
    const V w103 = y[7] - y[12];
    const V w104 = y[5] - y[1] - y[6];

    const V w105 = w103 * w104;

    const V w106 = x[0] + w103;
    const V w107 = w104 - x[1];

    const V w108 = w106 * w107;

    const V w109 = w108 - w105;
    const V w110 = x[3] + w103;
    const V w111 = w104 - x[4];

    const V w112 = w110 * w111;

    const V w113 = w112 - w105;
    const V w114 = x[6] + w103;
    const V w115 = w104 - x[7];

    const V w116 = w114 * w115;

    const V w117 = w116 - w105;
    const V w118 = y[14] - y[19];
    const V w119 = y[6] - y[2];

    const V w120 = w118 * w119;

    const V w121 = x[0] + w118;
    const V w122 = w119 - x[2];

    const V w123 = w121 * w122;

    const V w124 = w123 - w120;
    const V w125 = x[3] + w118;
    const V w126 = w119 - x[5];

    const V w127 = w125 * w126;

    const V w128 = w127 - w120;
    const V w129 = x[6] + w118;
    const V w130 = w119 - x[8];

    const V w131 = w129 * w130;

    const V w132 = w131 - w120;
    const V w133 = y[15] + y[19] - y[20];
    const V w134 = y[13] - y[9];

    const V w135 = w133 * w134;

    const V w136 = x[1] + w133;
    const V w137 = w134 - x[2];

    const V w138 = w136 * w137;

    const V w139 = w138 - w135;
    const V w140 = x[4] + w133;
    const V w141 = w134 - x[5];

    const V w142 = w140 * w141;

    const V w143 = w142 - w135;
    const V w144 = x[7] + w133;
    const V w145 = w134 - x[8];

    const V w146 = w144 * w145;

    const V w147 = w146 - w135;
    out[0] = w5 + w18 + w41;
    out[1] = w5 + w31 + w43;
    out[2] = w18 + w31 + w45;
    out[3] = w5 + w18 + w64 + w79;
    out[4] = w18 + w31 + w79 + w94;
    out[5] = w5 + w18 + w109 + w124;
    out[6] = w18 + w31 + w124 + w139;
    out[7] = w9 + w22 + w47;
    out[8] = w9 + w35 + w49;
    out[9] = w22 + w35 + w51;
    out[10] = w9 + w22 + w68 + w83;
    out[11] = w22 + w35 + w83 + w98;
    out[12] = w9 + w22 + w113 + w128;
    out[13] = w22 + w35 + w128 + w143;
    out[14] = w13 + w26 + w53;
    out[15] = w13 + w39 + w55;
    out[16] = w26 + w39 + w57;
    out[17] = w13 + w26 + w72 + w87;
    out[18] = w26 + w39 + w87 + w102;
    out[19] = w13 + w26 + w117 + w132;
    out[20] = w26 + w39 + w132 + w147;
