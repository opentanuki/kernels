/* Generated from circuit C012035,
 * hankel-matrix-vector-product-32-products-m4-n9.txt by
 * tools/circuit_body.py: 32 products and 114 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[5];
    const V w1 = x[1] + x[6];
    const V w2 = x[2] + x[7];
    const V w3 = x[3] + x[8];
    const V w4 = x[4] + x[9];
    const V w5 = x[5] + x[10];
    const V w6 = x[6] + x[11];
    const V w7 = w0 + w3;
    const V w8 = w1 + w4;
    const V w9 = w2 + w5;
    const V w10 = w3 + w6;
    const V w11 = w4 + x[7];
    const V w12 = w7 + w9;
    const V w13 = w8 + w10;
    const V w14 = w9 + w11;
    const V w15 = w12 + w13;

    const V w16 = y[0] * w15;

    const V w17 = y[0] - y[1];

    const V w18 = w17 * w13;

    const V w19 = w13 + w14;

    const V w20 = y[1] * w19;

    const V w21 = w16 - w18;
    const V w22 = w20 + w18;
    const V w23 = y[0] - y[2];
    const V w24 = w9 + w10;

    const V w25 = w23 * w24;

    const V w26 = w23 - y[1];

    const V w27 = w26 * w10;

    const V w28 = w10 + w11;

    const V w29 = y[1] * w28;

    const V w30 = w25 - w27;
    const V w31 = w29 + w27;
    const V w32 = w9 + w11;

    const V w33 = y[2] * w32;

    const V w34 = w21 - w30;
    const V w35 = w22 - w31;
    const V w36 = w33 + w30;
    const V w37 = y[1] - y[4];
    const V w38 = y[0] - y[3];
    const V w39 = w3 + w5;
    const V w40 = w4 + w6;
    const V w41 = w5 + x[7];
    const V w42 = w39 + w40;

    const V w43 = w38 * w42;

    const V w44 = w38 - w37;

    const V w45 = w44 * w40;

    const V w46 = w40 + w41;

    const V w47 = w37 * w46;

    const V w48 = w43 - w45;
    const V w49 = w47 + w45;
    const V w50 = w38 - y[2];
    const V w51 = w5 + w6;

    const V w52 = w50 * w51;

    const V w53 = w50 - w37;

    const V w54 = w53 * w6;

    const V w55 = w6 + x[7];

    const V w56 = w37 * w55;

    const V w57 = w52 - w54;
    const V w58 = w56 + w54;
    const V w59 = w5 + x[7];

    const V w60 = y[2] * w59;

    const V w61 = w48 - w57;
    const V w62 = w49 - w58;
    const V w63 = w60 + w57;
    const V w64 = w3 + w6;
    const V w65 = w4 + x[7];
    const V w67 = w64 + w65;

    const V w68 = y[3] * w67;

    const V w69 = y[3] - y[4];

    const V w70 = w69 * w65;

    const V w73 = w68 - w70;
    const V w75 = w34 - w61;
    const V w76 = w35 - w62;
    const V w77 = w36 - w63;
    const V w78 = w73 + w61;
    const V w80 = y[3] - y[8];
    const V w81 = y[2] - y[7];
    const V w82 = y[1] - y[6];
    const V w83 = y[0] - y[5];
    const V w84 = x[5] + x[8];
    const V w85 = x[6] + x[9];
    const V w86 = x[7] + x[10];
    const V w87 = x[8] + x[11];
    const V w88 = w84 + w86;
    const V w89 = w85 + w87;
    const V w90 = w86 + x[9];
    const V w91 = w88 + w89;

    const V w92 = w83 * w91;

    const V w93 = w83 - w82;

    const V w94 = w93 * w89;

    const V w95 = w89 + w90;

    const V w96 = w82 * w95;

    const V w97 = w92 - w94;
    const V w98 = w96 + w94;
    const V w99 = w83 - w81;
    const V w100 = w86 + w87;

    const V w101 = w99 * w100;

    const V w102 = w99 - w82;

    const V w103 = w102 * w87;

    const V w104 = w87 + x[9];

    const V w105 = w82 * w104;

    const V w106 = w101 - w103;
    const V w107 = w105 + w103;
    const V w108 = w86 + x[9];

    const V w109 = w81 * w108;

    const V w110 = w97 - w106;
    const V w111 = w98 - w107;
    const V w112 = w109 + w106;
    const V w113 = w82 - y[4];
    const V w114 = w83 - w80;
    const V w115 = x[8] + x[10];
    const V w116 = x[9] + x[11];
    const V w117 = w115 + w116;

    const V w118 = w114 * w117;

    const V w119 = w114 - w113;

    const V w120 = w119 * w116;

    const V w121 = w116 + x[10];

    const V w122 = w113 * w121;

    const V w123 = w118 - w120;
    const V w124 = w122 + w120;
    const V w125 = w114 - w81;
    const V w126 = x[10] + x[11];

    const V w127 = w125 * w126;

    const V w128 = w125 - w113;

    const V w129 = w128 * x[11];
    const V w130 = w113 * x[11];

    const V w131 = w127 - w129;
    const V w132 = w130 + w129;

    const V w133 = w81 * x[10];

    const V w134 = w123 - w131;
    const V w135 = w124 - w132;
    const V w136 = w133 + w131;
    const V w137 = x[8] + x[11];
    const V w138 = w137 + x[9];

    const V w139 = w80 * w138;

    const V w140 = w80 - y[4];

    const V w141 = w140 * x[9];

    const V w144 = w139 - w141;
    const V w146 = w110 - w134;
    const V w147 = w111 - w135;
    const V w148 = w112 - w136;
    const V w149 = w144 + w134;
    out[0] = w75 - w146;
    out[1] = w76 - w147;
    out[2] = w77 - w148;
    out[3] = w78 - w149;
