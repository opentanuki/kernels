/* Generated from circuit C012114,
 * truncated-polynomial-squaring-40-products-n15.txt by
 * tools/circuit_body.py: 40 products and 127 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[7];
    const V w1 = 2*x[8];
    const V w2 = 2*x[9];
    const V w3 = 2*x[10];
    const V w4 = 2*x[11];
    const V w5 = 2*x[12];
    const V w6 = 2*x[13];
    const V w7 = 2*x[14];
    const V w8 = x[2] + x[6];
    const V w9 = x[3] + w0;
    const V w10 = x[4] + w1;
    const V w11 = x[5] + w2;
    const V w12 = x[6] + w3;
    const V w13 = w0 + w4;
    const V w14 = w1 + w5;
    const V w15 = w8 + w10;
    const V w16 = w9 + w11;
    const V w17 = w10 + w12;
    const V w18 = w15 + w16;

    const V w19 = x[6] * w18;

    const V w20 = x[6] - x[5];

    const V w21 = w20 * w16;

    const V w22 = w16 + w17;

    const V w23 = x[5] * w22;

    const V w24 = w19 - w21;
    const V w25 = w23 + w21;
    const V w26 = x[5] - x[3];
    const V w27 = x[6] - x[4];
    const V w28 = w10 + w11;

    const V w29 = w27 * w28;

    const V w30 = w27 - w26;

    const V w31 = w30 * w11;

    const V w32 = w11 + w12;

    const V w33 = w26 * w32;

    const V w34 = w29 - w31;
    const V w35 = w33 + w31;
    const V w36 = w10 + w12;
    const V w37 = w11 + w13;
    const V w38 = w12 + w14;
    const V w39 = w36 + w37;

    const V w40 = x[4] * w39;

    const V w41 = x[4] - x[3];

    const V w42 = w41 * w37;

    const V w43 = w37 + w38;

    const V w44 = x[3] * w43;

    const V w45 = w40 - w42;
    const V w46 = w44 + w42;
    const V w47 = w24 - w34;
    const V w48 = w25 - w35;
    const V w49 = w45 + w34;
    const V w50 = w46 + w35;
    const V w51 = x[4] - x[0];
    const V w52 = x[5] - x[1];
    const V w53 = x[6] - x[2];
    const V w54 = x[6] + w1;
    const V w55 = w0 + w2;
    const V w56 = w1 + w3;
    const V w57 = w54 + w55;

    const V w58 = w53 * w57;

    const V w59 = w53 - w52;

    const V w60 = w59 * w55;

    const V w61 = w55 + w56;

    const V w62 = w52 * w61;

    const V w63 = w58 - w60;
    const V w64 = w62 + w60;
    const V w65 = w52 - x[3];
    const V w66 = w53 - w51;
    const V w67 = w1 + w2;

    const V w68 = w66 * w67;

    const V w69 = w66 - w65;

    const V w70 = w69 * w2;

    const V w71 = w2 + w3;

    const V w72 = w65 * w71;

    const V w73 = w68 - w70;
    const V w74 = w72 + w70;
    const V w75 = w1 + w3;
    const V w76 = w2 + w4;
    const V w77 = w3 + w5;
    const V w78 = w75 + w76;

    const V w79 = w51 * w78;

    const V w80 = w51 - x[3];

    const V w81 = w80 * w76;

    const V w82 = w76 + w77;

    const V w83 = x[3] * w82;

    const V w84 = w79 - w81;
    const V w85 = w83 + w81;
    const V w86 = w63 - w73;
    const V w87 = w64 - w74;
    const V w88 = w84 + w73;
    const V w89 = w85 + w74;
    const V w90 = x[6] + w3;
    const V w91 = w0 + w4;
    const V w92 = w1 + w5;
    const V w93 = w2 + w6;
    const V w94 = w3 + w7;
    const V w95 = w90 + w92;
    const V w96 = w91 + w93;
    const V w97 = w92 + w94;
    const V w98 = w95 + w96;

    const V w99 = x[2] * w98;

    const V w100 = x[2] - x[1];

    const V w101 = w100 * w96;

    const V w102 = w96 + w97;

    const V w103 = x[1] * w102;

    const V w104 = w99 - w101;
    const V w105 = w103 + w101;
    const V w106 = x[2] - x[0];
    const V w107 = w92 + w93;

    const V w108 = w106 * w107;

    const V w109 = w106 - x[1];

    const V w110 = w109 * w93;

    const V w111 = w93 + w94;

    const V w112 = x[1] * w111;

    const V w113 = w108 - w110;
    const V w114 = w112 + w110;
    const V w115 = w92 + w94;

    const V w116 = x[0] * w115;

    const V w117 = w104 - w113;
    const V w118 = w105 - w114;
    const V w119 = w116 + w113;
    out[8] = w47 - w86;
    out[9] = w48 - w87;
    out[10] = w49 - w88;
    out[11] = w50 - w89;
    out[12] = w117 + w86;
    out[13] = w118 + w87;
    const V w126 = w119 + w88;

    const V w127 = x[7] * x[7];

    out[14] = w126 + w127;
    const V w129 = 2*x[4];
    const V w130 = 2*x[5];
    const V w131 = 2*x[6];
    const V w132 = 2*x[7];
    const V w133 = x[1] + x[3];
    const V w134 = x[2] + w129;
    const V w135 = x[3] + w130;
    const V w136 = w133 + w134;

    const V w137 = x[3] * w136;

    const V w138 = x[3] - x[2];

    const V w139 = w138 * w134;

    const V w140 = w134 + w135;

    const V w141 = x[2] * w140;

    const V w142 = w137 - w139;
    const V w143 = w141 + w139;
    const V w144 = x[2] - x[0];
    const V w145 = x[3] - x[1];
    const V w146 = x[3] + w129;

    const V w147 = w145 * w146;

    const V w148 = w145 - w144;

    const V w149 = w148 * w129;

    const V w150 = w129 + w130;

    const V w151 = w144 * w150;

    const V w152 = w147 - w149;
    const V w153 = w151 + w149;
    const V w154 = x[3] + w130;
    const V w155 = w129 + w131;
    const V w156 = w130 + w132;
    const V w157 = w154 + w155;

    const V w158 = x[1] * w157;

    const V w159 = x[1] - x[0];

    const V w160 = w159 * w155;

    const V w161 = w155 + w156;

    const V w162 = x[0] * w161;

    const V w163 = w158 - w160;
    const V w164 = w162 + w160;
    out[4] = w142 - w152;
    out[5] = w143 - w153;
    out[6] = w163 + w152;
    out[7] = w164 + w153;
    const V w169 = 2*x[2];
    const V w170 = 2*x[3];
    const V w171 = x[1] + w169;

    const V w172 = x[1] * w171;

    const V w173 = x[1] - x[0];

    const V w174 = w173 * w169;

    const V w175 = w169 + w170;

    const V w176 = x[0] * w175;

    out[2] = w172 - w174;
    out[3] = w176 + w174;
    const V w179 = 2*x[1];

    out[1] = x[0] * w179;
    out[0] = x[0] * x[0];
