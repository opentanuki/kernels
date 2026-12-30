/* Generated from circuit C012113,
 * truncated-polynomial-squaring-38-products-n14.txt by
 * tools/circuit_body.py: 38 products and 118 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[7];
    const V w1 = 2*x[8];
    const V w2 = 2*x[9];
    const V w3 = 2*x[10];
    const V w4 = 2*x[11];
    const V w5 = 2*x[12];
    const V w6 = 2*x[13];
    const V w7 = x[1] + x[5];
    const V w8 = x[2] + x[6];
    const V w9 = x[3] + w0;
    const V w10 = x[4] + w1;
    const V w11 = x[5] + w2;
    const V w12 = x[6] + w3;
    const V w13 = w0 + w4;
    const V w14 = w7 + w9;
    const V w15 = w8 + w10;
    const V w16 = w9 + w11;
    const V w17 = w14 + w15;

    const V w18 = x[6] * w17;

    const V w19 = x[6] - x[5];

    const V w20 = w19 * w15;

    const V w21 = w15 + w16;

    const V w22 = x[5] * w21;

    const V w23 = w18 - w20;
    const V w24 = w22 + w20;
    const V w25 = x[5] - x[3];
    const V w26 = x[6] - x[4];
    const V w27 = w9 + w10;

    const V w28 = w26 * w27;

    const V w29 = w26 - w25;

    const V w30 = w29 * w10;

    const V w31 = w10 + w11;

    const V w32 = w25 * w31;

    const V w33 = w28 - w30;
    const V w34 = w32 + w30;
    const V w35 = w9 + w11;
    const V w36 = w10 + w12;
    const V w37 = w11 + w13;
    const V w38 = w35 + w36;

    const V w39 = x[4] * w38;

    const V w40 = x[4] - x[3];

    const V w41 = w40 * w36;

    const V w42 = w36 + w37;

    const V w43 = x[3] * w42;

    const V w44 = w39 - w41;
    const V w45 = w43 + w41;
    const V w46 = w23 - w33;
    const V w47 = w24 - w34;
    const V w48 = w44 + w33;
    const V w49 = w45 + w34;
    const V w50 = x[4] - x[0];
    const V w51 = x[5] - x[1];
    const V w52 = x[6] - x[2];
    const V w53 = x[5] + w0;
    const V w54 = x[6] + w1;
    const V w55 = w0 + w2;
    const V w56 = w53 + w54;

    const V w57 = w52 * w56;

    const V w58 = w52 - w51;

    const V w59 = w58 * w54;

    const V w60 = w54 + w55;

    const V w61 = w51 * w60;

    const V w62 = w57 - w59;
    const V w63 = w61 + w59;
    const V w64 = w51 - x[3];
    const V w65 = w52 - w50;
    const V w66 = w0 + w1;

    const V w67 = w65 * w66;

    const V w68 = w65 - w64;

    const V w69 = w68 * w1;

    const V w70 = w1 + w2;

    const V w71 = w64 * w70;

    const V w72 = w67 - w69;
    const V w73 = w71 + w69;
    const V w74 = w0 + w2;
    const V w75 = w1 + w3;
    const V w76 = w2 + w4;
    const V w77 = w74 + w75;

    const V w78 = w50 * w77;

    const V w79 = w50 - x[3];

    const V w80 = w79 * w75;

    const V w81 = w75 + w76;

    const V w82 = x[3] * w81;

    const V w83 = w78 - w80;
    const V w84 = w82 + w80;
    const V w85 = w62 - w72;
    const V w86 = w63 - w73;
    const V w87 = w83 + w72;
    const V w88 = w84 + w73;
    const V w89 = x[5] + w2;
    const V w90 = x[6] + w3;
    const V w91 = w0 + w4;
    const V w92 = w1 + w5;
    const V w93 = w2 + w6;
    const V w94 = w89 + w91;
    const V w95 = w90 + w92;
    const V w96 = w91 + w93;
    const V w97 = w94 + w95;

    const V w98 = x[2] * w97;

    const V w99 = x[2] - x[1];

    const V w100 = w99 * w95;

    const V w101 = w95 + w96;

    const V w102 = x[1] * w101;

    const V w103 = w98 - w100;
    const V w104 = w102 + w100;
    const V w105 = x[2] - x[0];
    const V w106 = w91 + w92;

    const V w107 = w105 * w106;

    const V w108 = w105 - x[1];

    const V w109 = w108 * w92;

    const V w110 = w92 + w93;

    const V w111 = x[1] * w110;

    const V w112 = w107 - w109;
    const V w113 = w111 + w109;
    const V w114 = w91 + w93;

    const V w115 = x[0] * w114;

    const V w116 = w103 - w112;
    const V w117 = w104 - w113;
    const V w118 = w115 + w112;
    out[7] = w46 - w85;
    out[8] = w47 - w86;
    out[9] = w48 - w87;
    out[10] = w49 - w88;
    out[11] = w116 + w85;
    out[12] = w117 + w86;
    out[13] = w118 + w87;
    const V w126 = 2*x[3];
    const V w127 = 2*x[4];
    const V w128 = 2*x[5];
    const V w129 = 2*x[6];
    const V w130 = x[2] + w127;
    const V w131 = w126 + w128;
    const V w132 = w127 + w129;
    const V w133 = w130 + w131;

    const V w134 = x[2] * w133;

    const V w135 = x[2] - x[1];

    const V w136 = w135 * w131;

    const V w137 = w131 + w132;

    const V w138 = x[1] * w137;

    const V w139 = w134 - w136;
    const V w140 = w138 + w136;
    const V w141 = x[2] - x[0];
    const V w142 = w127 + w128;

    const V w143 = w141 * w142;

    const V w144 = w141 - x[1];

    const V w145 = w144 * w128;

    const V w146 = w128 + w129;

    const V w147 = x[1] * w146;

    const V w148 = w143 - w145;
    const V w149 = w147 + w145;
    const V w150 = w127 + w129;

    const V w151 = x[0] * w150;

    out[4] = w139 - w148;
    out[5] = w140 - w149;
    const V w154 = w151 + w148;

    const V w155 = x[3] * x[3];

    out[6] = w154 + w155;
    const V w157 = 2*x[2];
    const V w158 = 2*x[3];
    const V w159 = x[1] + w157;

    const V w160 = x[1] * w159;

    const V w161 = x[1] - x[0];

    const V w162 = w161 * w157;

    const V w163 = w157 + w158;

    const V w164 = x[0] * w163;

    out[2] = w160 - w162;
    out[3] = w164 + w162;
    const V w167 = 2*x[1];

    out[1] = x[0] * w167;
    out[0] = x[0] * x[0];
