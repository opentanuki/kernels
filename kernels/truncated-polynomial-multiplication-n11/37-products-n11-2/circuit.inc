/* Generated from circuit C011053,
 * truncated-polynomial-multiplication-37-products-n11-2.txt by
 * tools/circuit_body.py: 37 products and 120 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[8] * y[8];

    const V w2 = x[0] + x[8];
    const V w3 = y[0] + y[8];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[4] * y[4];

    const V w8 = x[0] + x[4];
    const V w9 = y[0] + y[4];

    const V w10 = w8 * w9;

    const V w11 = w10 - w0;
    const V w12 = w11 - w7;
    const V w13 = w6 + w7;

    const V w14 = x[2] * y[2];
    const V w15 = x[10] * y[10];

    const V w16 = x[2] + x[10];
    const V w17 = y[2] + y[10];

    const V w18 = w16 * w17;

    const V w19 = w18 - w14;
    const V w20 = w19 - w15;

    const V w21 = x[6] * y[6];

    const V w22 = x[2] + x[6];
    const V w23 = y[2] + y[6];

    const V w24 = w22 * w23;

    const V w25 = w24 - w14;
    const V w26 = w25 - w21;
    const V w27 = w20 + w21;
    const V w28 = x[0] + x[2];
    const V w29 = x[4] + x[6];
    const V w30 = x[8] + x[10];
    const V w31 = y[0] + y[2];
    const V w32 = y[4] + y[6];
    const V w33 = y[8] + y[10];

    const V w34 = w28 * w31;
    const V w35 = w30 * w33;

    const V w36 = w28 + w30;
    const V w37 = w31 + w33;

    const V w38 = w36 * w37;

    const V w39 = w38 - w34;
    const V w40 = w39 - w35;

    const V w41 = w29 * w32;

    const V w42 = w28 + w29;
    const V w43 = w31 + w32;

    const V w44 = w42 * w43;

    const V w45 = w44 - w34;
    const V w46 = w45 - w41;
    const V w47 = w40 + w41;
    const V w48 = w34 - w0;
    const V w49 = w46 - w12;
    const V w50 = w47 - w13;
    const V w51 = w48 - w14;
    const V w52 = w49 - w26;
    const V w53 = w50 - w27;
    const V w54 = w12 + w14;
    const V w55 = w13 + w26;

    const V w56 = x[1] * y[1];
    const V w57 = x[9] * y[9];

    const V w58 = x[1] + x[9];
    const V w59 = y[1] + y[9];

    const V w60 = w58 * w59;

    const V w61 = w60 - w56;
    const V w62 = w61 - w57;

    const V w63 = x[5] * y[5];

    const V w64 = x[1] + x[5];
    const V w65 = y[1] + y[5];

    const V w66 = w64 * w65;

    const V w67 = w66 - w56;
    const V w68 = w67 - w63;
    const V w69 = w62 + w63;

    const V w70 = x[3] * y[3];
    const V w71 = x[7] * y[7];

    const V w72 = x[3] + x[7];
    const V w73 = y[3] + y[7];

    const V w74 = w72 * w73;

    const V w75 = w74 - w70;
    const V w76 = w75 - w71;
    const V w77 = x[1] + x[3];
    const V w78 = x[5] + x[7];
    const V w79 = y[1] + y[3];
    const V w80 = y[5] + y[7];

    const V w81 = w77 * w79;
    const V w82 = w78 * w80;

    const V w83 = w77 + w78;
    const V w84 = w79 + w80;

    const V w85 = w83 * w84;

    const V w86 = w85 - w81;
    const V w87 = w86 - w82;
    const V w88 = w81 - w56;
    const V w89 = w87 - w68;
    const V w90 = w88 - w70;
    const V w91 = w89 - w76;
    const V w92 = w68 + w70;
    const V w93 = w69 + w76;
    const V w94 = x[0] + x[1];
    const V w95 = x[2] + x[3];
    const V w96 = x[4] + x[5];
    const V w97 = x[6] + x[7];
    const V w98 = x[8] + x[9];
    const V w99 = y[0] + y[1];
    const V w100 = y[2] + y[3];
    const V w101 = y[4] + y[5];
    const V w102 = y[6] + y[7];
    const V w103 = y[8] + y[9];

    const V w104 = w94 * w99;
    const V w105 = w98 * w103;

    const V w106 = w94 + w98;
    const V w107 = w99 + w103;

    const V w108 = w106 * w107;

    const V w109 = w108 - w104;
    const V w110 = w109 - w105;

    const V w111 = w96 * w101;

    const V w112 = w94 + w96;
    const V w113 = w99 + w101;

    const V w114 = w112 * w113;

    const V w115 = w114 - w104;
    const V w116 = w115 - w111;
    const V w117 = w110 + w111;

    const V w118 = w95 * w100;
    const V w119 = w97 * w102;

    const V w120 = w95 + w97;
    const V w121 = w100 + w102;

    const V w122 = w120 * w121;

    const V w123 = w122 - w118;
    const V w124 = w123 - w119;
    const V w125 = w94 + w95;
    const V w126 = w96 + w97;
    const V w127 = w99 + w100;
    const V w128 = w101 + w102;

    const V w129 = w125 * w127;
    const V w130 = w126 * w128;

    const V w131 = w125 + w126;
    const V w132 = w127 + w128;

    const V w133 = w131 * w132;

    const V w134 = w133 - w129;
    const V w135 = w134 - w130;
    const V w136 = w129 - w104;
    const V w137 = w135 - w116;
    const V w138 = w136 - w118;
    const V w139 = w137 - w124;
    const V w140 = w116 + w118;
    const V w141 = w117 + w124;
    const V w142 = w104 - w0;
    const V w143 = w138 - w51;
    const V w144 = w140 - w54;
    const V w145 = w139 - w52;
    const V w146 = w141 - w55;
    out[1] = w142 - w56;
    out[3] = w143 - w90;
    out[5] = w144 - w92;
    out[7] = w145 - w91;
    out[9] = w146 - w93;
    out[2] = w51 + w56;
    out[4] = w54 + w90;
    out[6] = w52 + w92;
    out[8] = w55 + w91;
    out[10] = w53 + w93;
    out[0] = w0;
