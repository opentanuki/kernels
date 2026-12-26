/* Generated from circuit C001292,
 * spacetime-algebra-outer-product-paired-masks.txt by tools/circuit_body.py:
 * 56 products and 151 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];
    const V w2 = x[2] * y[2];
    const V w3 = x[3] * y[3];
    const V w4 = x[4] * y[4];
    const V w5 = x[5] * y[5];
    const V w6 = x[6] * y[6];
    const V w7 = x[7] * y[7];
    const V w8 = x[8] * y[8];
    const V w9 = x[9] * y[9];
    const V w10 = x[10] * y[10];
    const V w11 = x[11] * y[11];
    const V w12 = x[12] * y[12];
    const V w13 = x[13] * y[13];
    const V w14 = x[14] * y[14];

    const V w15 = w8 + w0;
    const V w16 = w9 - w1;
    const V w17 = w10 - w2;
    const V w18 = w11 + w3;
    const V w19 = w12 - w4;
    const V w20 = w13 + w5;
    const V w21 = w14 + w6;
    const V w22 = w4 + w0;
    const V w23 = w5 - w1;
    const V w24 = w6 - w2;
    const V w25 = w7 + w3;
    const V w26 = w19 + w15;
    const V w27 = w20 - w16;
    const V w28 = w21 - w17;
    const V w29 = w18 - w7;
    const V w30 = w2 + w0;
    const V w31 = w3 - w1;
    const V w32 = w24 + w22;
    const V w33 = w25 - w23;
    const V w34 = w17 + w15;
    const V w35 = w18 - w16;
    const V w36 = w28 + w26;
    const V w37 = w29 - w27;
    const V w38 = w1 + w0;
    const V w39 = w31 + w30;
    const V w40 = w23 + w22;
    const V w41 = w33 + w32;
    const V w42 = w16 + w15;
    const V w43 = w35 + w34;
    const V w44 = w27 + w26;
    const V w45 = w37 + w36;
    const V w46 = x[0] + x[1];
    const V w47 = y[0] + y[1];

    const V w48 = w46 * w47;

    const V w49 = x[0] + x[2];
    const V w50 = y[0] + y[2];

    const V w51 = w49 * w50;

    const V w52 = x[0] + x[3];
    const V w53 = y[0] + y[3];

    const V w54 = w52 * w53;

    const V w55 = x[1] + x[2];
    const V w56 = y[1] - y[2];

    const V w57 = w55 * w56;

    const V w58 = x[0] + x[4];
    const V w59 = y[0] + y[4];

    const V w60 = w58 * w59;

    const V w61 = x[0] + x[5];
    const V w62 = y[0] + y[5];

    const V w63 = w61 * w62;

    const V w64 = x[1] + x[4];
    const V w65 = y[1] - y[4];

    const V w66 = w64 * w65;

    const V w67 = x[0] + x[6];
    const V w68 = y[0] + y[6];

    const V w69 = w67 * w68;

    const V w70 = x[2] + x[4];
    const V w71 = y[2] - y[4];

    const V w72 = w70 * w71;

    const V w73 = x[0] + x[7];
    const V w74 = y[0] + y[7];

    const V w75 = w73 * w74;

    const V w76 = x[1] + x[6];
    const V w77 = y[1] + y[6];

    const V w78 = w76 * w77;

    const V w79 = x[2] + x[5];
    const V w80 = y[2] + y[5];

    const V w81 = w79 * w80;

    const V w82 = x[3] + x[4];
    const V w83 = y[3] + y[4];

    const V w84 = w82 * w83;

    const V w85 = x[0] + x[8];
    const V w86 = y[0] + y[8];

    const V w87 = w85 * w86;

    const V w88 = x[0] + x[9];
    const V w89 = y[0] + y[9];

    const V w90 = w88 * w89;

    const V w91 = x[1] + x[8];
    const V w92 = y[1] - y[8];

    const V w93 = w91 * w92;

    const V w94 = x[0] + x[10];
    const V w95 = y[0] + y[10];

    const V w96 = w94 * w95;

    const V w97 = x[2] + x[8];
    const V w98 = y[2] - y[8];

    const V w99 = w97 * w98;

    const V w100 = x[0] + x[11];
    const V w101 = y[0] + y[11];

    const V w102 = w100 * w101;

    const V w103 = x[1] + x[10];
    const V w104 = y[1] + y[10];

    const V w105 = w103 * w104;

    const V w106 = x[2] + x[9];
    const V w107 = y[2] + y[9];

    const V w108 = w106 * w107;

    const V w109 = x[3] + x[8];
    const V w110 = y[3] + y[8];

    const V w111 = w109 * w110;

    const V w112 = x[0] + x[12];
    const V w113 = y[0] + y[12];

    const V w114 = w112 * w113;

    const V w115 = x[4] + x[8];
    const V w116 = y[4] - y[8];

    const V w117 = w115 * w116;

    const V w118 = x[0] + x[13];
    const V w119 = y[0] + y[13];

    const V w120 = w118 * w119;

    const V w121 = x[1] + x[12];
    const V w122 = y[1] + y[12];

    const V w123 = w121 * w122;

    const V w124 = x[4] + x[9];
    const V w125 = y[4] + y[9];

    const V w126 = w124 * w125;

    const V w127 = x[5] + x[8];
    const V w128 = y[5] + y[8];

    const V w129 = w127 * w128;

    const V w130 = x[0] + x[14];
    const V w131 = y[0] + y[14];

    const V w132 = w130 * w131;

    const V w133 = x[2] + x[12];
    const V w134 = y[2] + y[12];

    const V w135 = w133 * w134;

    const V w136 = x[4] + x[10];
    const V w137 = y[4] + y[10];

    const V w138 = w136 * w137;

    const V w139 = x[6] + x[8];
    const V w140 = y[6] + y[8];

    const V w141 = w139 * w140;

    const V w142 = x[1] + x[14];
    const V w143 = y[1] - y[14];

    const V w144 = w142 * w143;

    const V w145 = x[2] + x[13];
    const V w146 = y[2] - y[13];

    const V w147 = w145 * w146;

    const V w148 = x[3] + x[12];
    const V w149 = y[3] + y[12];

    const V w150 = w148 * w149;

    const V w151 = x[4] + x[11];
    const V w152 = y[4] - y[11];

    const V w153 = w151 * w152;

    const V w154 = x[5] + x[10];
    const V w155 = y[5] + y[10];

    const V w156 = w154 * w155;

    const V w157 = x[6] + x[9];
    const V w158 = y[6] + y[9];

    const V w159 = w157 * w158;

    const V w160 = x[7] + x[8];
    const V w161 = y[7] - y[8];

    const V w162 = w160 * w161;
    const V w163 = x[0] * y[15];
    const V w164 = x[15] * y[0];

    out[1] = w48 - w38;
    out[2] = w51 - w30;
    out[3] = w54 - w57 - w39;
    out[4] = w60 - w22;
    out[5] = w63 - w66 - w40;
    out[6] = w69 - w72 - w32;
    out[7] = w75 + w78 + w84 - w81 - w41;
    out[8] = w87 - w15;
    out[9] = w90 - w93 - w42;
    out[10] = w96 - w99 - w34;
    out[11] = w102 + w105 + w111 - w108 - w43;
    out[12] = w114 - w117 - w26;
    out[13] = w120 + w123 + w129 - w126 - w44;
    out[14] = w132 + w135 + w141 - w138 - w36;
    out[15] = w147 + w150 + w159 + w163 + w164 + w0 - w144 - w153 - w156 - w162 - w45;
    out[0] = w0;
