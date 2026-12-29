/* Generated from circuit C011563,
 * matrix-multiplication-48-products-m4-n4-p4.txt by tools/circuit_body.py:
 * 48 products and 120 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[2] * x[3];

    const V w2 = w0 + w1;

    const V w3 = x[4] * x[5];
    const V w4 = x[6] * x[7];

    const V w5 = w3 + w4;

    const V w6 = x[8] * x[9];
    const V w7 = x[10] * x[11];

    const V w8 = w6 + w7;

    const V w9 = x[12] * x[13];
    const V w10 = x[14] * x[15];

    const V w11 = w9 + w10;

    const V w12 = y[0] * y[4];
    const V w13 = y[8] * y[12];

    const V w14 = w12 + w13;

    const V w15 = y[1] * y[5];
    const V w16 = y[9] * y[13];

    const V w17 = w15 + w16;

    const V w18 = y[2] * y[6];
    const V w19 = y[10] * y[14];

    const V w20 = w18 + w19;

    const V w21 = y[3] * y[7];
    const V w22 = y[11] * y[15];

    const V w23 = w21 + w22;
    const V w24 = x[0] + y[4];
    const V w25 = x[1] + y[0];

    const V w26 = w24 * w25;

    const V w27 = x[2] + y[12];
    const V w28 = x[3] + y[8];

    const V w29 = w27 * w28;

    const V w30 = w26 + w29;
    const V w31 = w30 - w2;
    out[0] = w31 - w14;
    const V w33 = x[0] + y[5];
    const V w34 = x[1] + y[1];

    const V w35 = w33 * w34;

    const V w36 = x[2] + y[13];
    const V w37 = x[3] + y[9];

    const V w38 = w36 * w37;

    const V w39 = w35 + w38;
    const V w40 = w39 - w2;
    out[1] = w40 - w17;
    const V w42 = x[0] + y[6];
    const V w43 = x[1] + y[2];

    const V w44 = w42 * w43;

    const V w45 = x[2] + y[14];
    const V w46 = x[3] + y[10];

    const V w47 = w45 * w46;

    const V w48 = w44 + w47;
    const V w49 = w48 - w2;
    out[2] = w49 - w20;
    const V w51 = x[0] + y[7];
    const V w52 = x[1] + y[3];

    const V w53 = w51 * w52;

    const V w54 = x[2] + y[15];
    const V w55 = x[3] + y[11];

    const V w56 = w54 * w55;

    const V w57 = w53 + w56;
    const V w58 = w57 - w2;
    out[3] = w58 - w23;
    const V w60 = x[4] + y[4];
    const V w61 = x[5] + y[0];

    const V w62 = w60 * w61;

    const V w63 = x[6] + y[12];
    const V w64 = x[7] + y[8];

    const V w65 = w63 * w64;

    const V w66 = w62 + w65;
    const V w67 = w66 - w5;
    out[4] = w67 - w14;
    const V w69 = x[4] + y[5];
    const V w70 = x[5] + y[1];

    const V w71 = w69 * w70;

    const V w72 = x[6] + y[13];
    const V w73 = x[7] + y[9];

    const V w74 = w72 * w73;

    const V w75 = w71 + w74;
    const V w76 = w75 - w5;
    out[5] = w76 - w17;
    const V w78 = x[4] + y[6];
    const V w79 = x[5] + y[2];

    const V w80 = w78 * w79;

    const V w81 = x[6] + y[14];
    const V w82 = x[7] + y[10];

    const V w83 = w81 * w82;

    const V w84 = w80 + w83;
    const V w85 = w84 - w5;
    out[6] = w85 - w20;
    const V w87 = x[4] + y[7];
    const V w88 = x[5] + y[3];

    const V w89 = w87 * w88;

    const V w90 = x[6] + y[15];
    const V w91 = x[7] + y[11];

    const V w92 = w90 * w91;

    const V w93 = w89 + w92;
    const V w94 = w93 - w5;
    out[7] = w94 - w23;
    const V w96 = x[8] + y[4];
    const V w97 = x[9] + y[0];

    const V w98 = w96 * w97;

    const V w99 = x[10] + y[12];
    const V w100 = x[11] + y[8];

    const V w101 = w99 * w100;

    const V w102 = w98 + w101;
    const V w103 = w102 - w8;
    out[8] = w103 - w14;
    const V w105 = x[8] + y[5];
    const V w106 = x[9] + y[1];

    const V w107 = w105 * w106;

    const V w108 = x[10] + y[13];
    const V w109 = x[11] + y[9];

    const V w110 = w108 * w109;

    const V w111 = w107 + w110;
    const V w112 = w111 - w8;
    out[9] = w112 - w17;
    const V w114 = x[8] + y[6];
    const V w115 = x[9] + y[2];

    const V w116 = w114 * w115;

    const V w117 = x[10] + y[14];
    const V w118 = x[11] + y[10];

    const V w119 = w117 * w118;

    const V w120 = w116 + w119;
    const V w121 = w120 - w8;
    out[10] = w121 - w20;
    const V w123 = x[8] + y[7];
    const V w124 = x[9] + y[3];

    const V w125 = w123 * w124;

    const V w126 = x[10] + y[15];
    const V w127 = x[11] + y[11];

    const V w128 = w126 * w127;

    const V w129 = w125 + w128;
    const V w130 = w129 - w8;
    out[11] = w130 - w23;
    const V w132 = x[12] + y[4];
    const V w133 = x[13] + y[0];

    const V w134 = w132 * w133;

    const V w135 = x[14] + y[12];
    const V w136 = x[15] + y[8];

    const V w137 = w135 * w136;

    const V w138 = w134 + w137;
    const V w139 = w138 - w11;
    out[12] = w139 - w14;
    const V w141 = x[12] + y[5];
    const V w142 = x[13] + y[1];

    const V w143 = w141 * w142;

    const V w144 = x[14] + y[13];
    const V w145 = x[15] + y[9];

    const V w146 = w144 * w145;

    const V w147 = w143 + w146;
    const V w148 = w147 - w11;
    out[13] = w148 - w17;
    const V w150 = x[12] + y[6];
    const V w151 = x[13] + y[2];

    const V w152 = w150 * w151;

    const V w153 = x[14] + y[14];
    const V w154 = x[15] + y[10];

    const V w155 = w153 * w154;

    const V w156 = w152 + w155;
    const V w157 = w156 - w11;
    out[14] = w157 - w20;
    const V w159 = x[12] + y[7];
    const V w160 = x[13] + y[3];

    const V w161 = w159 * w160;

    const V w162 = x[14] + y[15];
    const V w163 = x[15] + y[11];

    const V w164 = w162 * w163;

    const V w165 = w161 + w164;
    const V w166 = w165 - w11;
    out[15] = w166 - w23;
