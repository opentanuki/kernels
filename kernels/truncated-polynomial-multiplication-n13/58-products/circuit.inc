/* Generated from circuit C011092,
 * truncated-polynomial-multiplication-58-products-n13.txt by
 * tools/circuit_body.py: 58 products and 103 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[4];
    const V w2 = x[4] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[0] * y[8];
    const V w5 = x[4] * y[4];

    const V w6 = w4 + w5;

    const V w7 = x[8] * y[0];

    const V w8 = w6 + w7;

    const V w9 = x[0] * y[12];
    const V w10 = x[4] * y[8];

    const V w11 = w9 + w10;

    const V w12 = x[8] * y[4];

    const V w13 = w11 + w12;

    const V w14 = x[12] * y[0];

    const V w15 = w13 + w14;

    const V w16 = x[2] * y[2];
    const V w17 = x[2] * y[6];
    const V w18 = x[6] * y[2];

    const V w19 = w17 + w18;

    const V w20 = x[2] * y[10];
    const V w21 = x[6] * y[6];

    const V w22 = w20 + w21;

    const V w23 = x[10] * y[2];

    const V w24 = w22 + w23;
    const V w25 = x[0] + x[2];
    const V w26 = x[4] + x[6];
    const V w27 = x[8] + x[10];
    const V w28 = y[0] + y[2];
    const V w29 = y[4] + y[6];
    const V w30 = y[8] + y[10];

    const V w31 = w25 * w28;
    const V w32 = w25 * w29;
    const V w33 = w26 * w28;

    const V w34 = w32 + w33;

    const V w35 = w25 * w30;
    const V w36 = w26 * w29;

    const V w37 = w35 + w36;

    const V w38 = w27 * w28;

    const V w39 = w37 + w38;
    const V w40 = w31 - w0;
    const V w41 = w34 - w3;
    const V w42 = w39 - w8;
    const V w43 = w40 - w16;
    const V w44 = w41 - w19;
    const V w45 = w42 - w24;
    const V w46 = w3 + w16;
    const V w47 = w8 + w19;
    const V w48 = w15 + w24;

    const V w49 = x[1] * y[1];
    const V w50 = x[1] * y[5];
    const V w51 = x[5] * y[1];

    const V w52 = w50 + w51;

    const V w53 = x[1] * y[9];
    const V w54 = x[5] * y[5];

    const V w55 = w53 + w54;

    const V w56 = x[9] * y[1];

    const V w57 = w55 + w56;

    const V w58 = x[3] * y[3];
    const V w59 = x[3] * y[7];
    const V w60 = x[7] * y[3];

    const V w61 = w59 + w60;

    const V w62 = x[3] * y[11];
    const V w63 = x[7] * y[7];

    const V w64 = w62 + w63;

    const V w65 = x[11] * y[3];

    const V w66 = w64 + w65;
    const V w67 = x[1] + x[3];
    const V w68 = x[5] + x[7];
    const V w69 = x[9] + x[11];
    const V w70 = y[1] + y[3];
    const V w71 = y[5] + y[7];
    const V w72 = y[9] + y[11];

    const V w73 = w67 * w70;
    const V w74 = w67 * w71;
    const V w75 = w68 * w70;

    const V w76 = w74 + w75;

    const V w77 = w67 * w72;
    const V w78 = w68 * w71;

    const V w79 = w77 + w78;

    const V w80 = w69 * w70;

    const V w81 = w79 + w80;
    const V w82 = w73 - w49;
    const V w83 = w76 - w52;
    const V w84 = w81 - w57;
    const V w85 = w82 - w58;
    const V w86 = w83 - w61;
    const V w87 = w84 - w66;
    const V w88 = w52 + w58;
    const V w89 = w57 + w61;
    const V w90 = x[0] + x[1];
    const V w91 = x[2] + x[3];
    const V w92 = x[4] + x[5];
    const V w93 = x[6] + x[7];
    const V w94 = x[8] + x[9];
    const V w95 = x[10] + x[11];
    const V w96 = y[0] + y[1];
    const V w97 = y[2] + y[3];
    const V w98 = y[4] + y[5];
    const V w99 = y[6] + y[7];
    const V w100 = y[8] + y[9];
    const V w101 = y[10] + y[11];

    const V w102 = w90 * w96;
    const V w103 = w90 * w98;
    const V w104 = w92 * w96;

    const V w105 = w103 + w104;

    const V w106 = w90 * w100;
    const V w107 = w92 * w98;

    const V w108 = w106 + w107;

    const V w109 = w94 * w96;

    const V w110 = w108 + w109;

    const V w111 = w91 * w97;
    const V w112 = w91 * w99;
    const V w113 = w93 * w97;

    const V w114 = w112 + w113;

    const V w115 = w91 * w101;
    const V w116 = w93 * w99;

    const V w117 = w115 + w116;

    const V w118 = w95 * w97;

    const V w119 = w117 + w118;
    const V w120 = w90 + w91;
    const V w121 = w92 + w93;
    const V w122 = w94 + w95;
    const V w123 = w96 + w97;
    const V w124 = w98 + w99;
    const V w125 = w100 + w101;

    const V w126 = w120 * w123;
    const V w127 = w120 * w124;
    const V w128 = w121 * w123;

    const V w129 = w127 + w128;

    const V w130 = w120 * w125;
    const V w131 = w121 * w124;

    const V w132 = w130 + w131;

    const V w133 = w122 * w123;

    const V w134 = w132 + w133;
    const V w135 = w126 - w102;
    const V w136 = w129 - w105;
    const V w137 = w134 - w110;
    const V w138 = w135 - w111;
    const V w139 = w136 - w114;
    const V w140 = w137 - w119;
    const V w141 = w105 + w111;
    const V w142 = w110 + w114;
    const V w143 = w102 - w0;
    const V w144 = w138 - w43;
    const V w145 = w141 - w46;
    const V w146 = w139 - w44;
    const V w147 = w142 - w47;
    const V w148 = w140 - w45;
    out[1] = w143 - w49;
    out[3] = w144 - w85;
    out[5] = w145 - w88;
    out[7] = w146 - w86;
    out[9] = w147 - w89;
    out[11] = w148 - w87;
    out[2] = w43 + w49;
    out[4] = w46 + w85;
    out[6] = w44 + w88;
    out[8] = w47 + w86;
    out[10] = w45 + w89;
    out[12] = w48 + w87;
    out[0] = w0;
