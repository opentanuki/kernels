/* Generated from circuit C012037,
 * hankel-matrix-vector-product-32-products-m9-n4.txt by
 * tools/circuit_body.py: 32 products and 109 linear gates, of which 0 are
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
    const V w37 = y[0] - y[3];
    const V w38 = w3 + w5;
    const V w39 = w4 + w6;
    const V w40 = w5 + x[7];
    const V w41 = w38 + w39;

    const V w42 = w37 * w41;

    const V w43 = w37 - y[1];

    const V w44 = w43 * w39;

    const V w45 = w39 + w40;

    const V w46 = y[1] * w45;

    const V w47 = w42 - w44;
    const V w48 = w46 + w44;
    const V w49 = w37 - y[2];
    const V w50 = w5 + w6;

    const V w51 = w49 * w50;

    const V w52 = w49 - y[1];

    const V w53 = w52 * w6;

    const V w54 = w6 + x[7];

    const V w55 = y[1] * w54;

    const V w56 = w51 - w53;
    const V w57 = w55 + w53;
    const V w58 = w5 + x[7];

    const V w59 = y[2] * w58;

    const V w60 = w47 - w56;
    const V w61 = w48 - w57;
    const V w62 = w59 + w56;
    const V w63 = w3 + w6;
    const V w64 = w4 + x[7];
    const V w66 = w63 + w64;

    const V w67 = y[3] * w66;
    const V w68 = y[3] * w64;

    const V w70 = w67 - w68;
    const V w71 = w34 - w60;
    const V w72 = w35 - w61;
    const V w73 = w36 - w62;
    const V w74 = w70 + w60;
    const V w75 = w68 + w61;
    const V w76 = x[5] + x[8];
    const V w77 = x[6] + x[9];
    const V w78 = x[7] + x[10];
    const V w79 = x[8] + x[11];
    const V w80 = w76 + w78;
    const V w81 = w77 + w79;
    const V w82 = w78 + x[9];
    const V w83 = w80 + w81;

    const V w84 = y[0] * w83;

    const V w85 = y[0] - y[1];

    const V w86 = w85 * w81;

    const V w87 = w81 + w82;

    const V w88 = y[1] * w87;

    const V w89 = w84 - w86;
    const V w90 = w88 + w86;
    const V w91 = y[0] - y[2];
    const V w92 = w78 + w79;

    const V w93 = w91 * w92;

    const V w94 = w91 - y[1];

    const V w95 = w94 * w79;

    const V w96 = w79 + x[9];

    const V w97 = y[1] * w96;

    const V w98 = w93 - w95;
    const V w99 = w97 + w95;
    const V w100 = w78 + x[9];

    const V w101 = y[2] * w100;

    const V w102 = w89 - w98;
    const V w103 = w90 - w99;
    const V w104 = w101 + w98;
    const V w105 = y[0] - y[3];
    const V w106 = x[8] + x[10];
    const V w107 = x[9] + x[11];
    const V w108 = w106 + w107;

    const V w109 = w105 * w108;

    const V w110 = w105 - y[1];

    const V w111 = w110 * w107;

    const V w112 = w107 + x[10];

    const V w113 = y[1] * w112;

    const V w114 = w109 - w111;
    const V w115 = w113 + w111;
    const V w116 = w105 - y[2];
    const V w117 = x[10] + x[11];

    const V w118 = w116 * w117;

    const V w119 = w116 - y[1];

    const V w120 = w119 * x[11];
    const V w121 = y[1] * x[11];

    const V w122 = w118 - w120;
    const V w123 = w121 + w120;

    const V w124 = y[2] * x[10];

    const V w125 = w114 - w122;
    const V w126 = w115 - w123;
    const V w127 = w124 + w122;
    const V w128 = x[8] + x[11];
    const V w129 = w128 + x[9];

    const V w130 = y[3] * w129;
    const V w131 = y[3] * x[9];

    const V w133 = w130 - w131;
    const V w134 = w102 - w125;
    const V w135 = w103 - w126;
    const V w136 = w104 - w127;
    const V w137 = w133 + w125;
    const V w138 = w131 + w126;
    out[0] = w71 - w134;
    out[1] = w72 - w135;
    out[2] = w73 - w136;
    out[3] = w74 - w137;
    out[4] = w75 - w138;
    out[5] = w134;
    out[6] = w135;
    out[7] = w136;
    out[8] = w137;
