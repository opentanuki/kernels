/* Generated from circuit C011080,
 * truncated-polynomial-multiplication-54-products-n12.txt by
 * tools/circuit_body.py: 54 products and 98 linear gates, of which 0 are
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

    const V w9 = x[2] * y[2];
    const V w10 = x[2] * y[6];
    const V w11 = x[6] * y[2];

    const V w12 = w10 + w11;

    const V w13 = x[2] * y[10];
    const V w14 = x[6] * y[6];

    const V w15 = w13 + w14;

    const V w16 = x[10] * y[2];

    const V w17 = w15 + w16;
    const V w18 = x[0] + x[2];
    const V w19 = x[4] + x[6];
    const V w20 = x[8] + x[10];
    const V w21 = y[0] + y[2];
    const V w22 = y[4] + y[6];
    const V w23 = y[8] + y[10];

    const V w24 = w18 * w21;
    const V w25 = w18 * w22;
    const V w26 = w19 * w21;

    const V w27 = w25 + w26;

    const V w28 = w18 * w23;
    const V w29 = w19 * w22;

    const V w30 = w28 + w29;

    const V w31 = w20 * w21;

    const V w32 = w30 + w31;
    const V w33 = w24 - w0;
    const V w34 = w27 - w3;
    const V w35 = w32 - w8;
    const V w36 = w33 - w9;
    const V w37 = w34 - w12;
    const V w38 = w35 - w17;
    const V w39 = w3 + w9;
    const V w40 = w8 + w12;

    const V w41 = x[1] * y[1];
    const V w42 = x[1] * y[5];
    const V w43 = x[5] * y[1];

    const V w44 = w42 + w43;

    const V w45 = x[1] * y[9];
    const V w46 = x[5] * y[5];

    const V w47 = w45 + w46;

    const V w48 = x[9] * y[1];

    const V w49 = w47 + w48;

    const V w50 = x[3] * y[3];
    const V w51 = x[3] * y[7];
    const V w52 = x[7] * y[3];

    const V w53 = w51 + w52;

    const V w54 = x[3] * y[11];
    const V w55 = x[7] * y[7];

    const V w56 = w54 + w55;

    const V w57 = x[11] * y[3];

    const V w58 = w56 + w57;
    const V w59 = x[1] + x[3];
    const V w60 = x[5] + x[7];
    const V w61 = x[9] + x[11];
    const V w62 = y[1] + y[3];
    const V w63 = y[5] + y[7];
    const V w64 = y[9] + y[11];

    const V w65 = w59 * w62;
    const V w66 = w59 * w63;
    const V w67 = w60 * w62;

    const V w68 = w66 + w67;

    const V w69 = w59 * w64;
    const V w70 = w60 * w63;

    const V w71 = w69 + w70;

    const V w72 = w61 * w62;

    const V w73 = w71 + w72;
    const V w74 = w65 - w41;
    const V w75 = w68 - w44;
    const V w76 = w73 - w49;
    const V w77 = w74 - w50;
    const V w78 = w75 - w53;
    const V w79 = w76 - w58;
    const V w80 = w44 + w50;
    const V w81 = w49 + w53;
    const V w82 = x[0] + x[1];
    const V w83 = x[2] + x[3];
    const V w84 = x[4] + x[5];
    const V w85 = x[6] + x[7];
    const V w86 = x[8] + x[9];
    const V w87 = x[10] + x[11];
    const V w88 = y[0] + y[1];
    const V w89 = y[2] + y[3];
    const V w90 = y[4] + y[5];
    const V w91 = y[6] + y[7];
    const V w92 = y[8] + y[9];
    const V w93 = y[10] + y[11];

    const V w94 = w82 * w88;
    const V w95 = w82 * w90;
    const V w96 = w84 * w88;

    const V w97 = w95 + w96;

    const V w98 = w82 * w92;
    const V w99 = w84 * w90;

    const V w100 = w98 + w99;

    const V w101 = w86 * w88;

    const V w102 = w100 + w101;

    const V w103 = w83 * w89;
    const V w104 = w83 * w91;
    const V w105 = w85 * w89;

    const V w106 = w104 + w105;

    const V w107 = w83 * w93;
    const V w108 = w85 * w91;

    const V w109 = w107 + w108;

    const V w110 = w87 * w89;

    const V w111 = w109 + w110;
    const V w112 = w82 + w83;
    const V w113 = w84 + w85;
    const V w114 = w86 + w87;
    const V w115 = w88 + w89;
    const V w116 = w90 + w91;
    const V w117 = w92 + w93;

    const V w118 = w112 * w115;
    const V w119 = w112 * w116;
    const V w120 = w113 * w115;

    const V w121 = w119 + w120;

    const V w122 = w112 * w117;
    const V w123 = w113 * w116;

    const V w124 = w122 + w123;

    const V w125 = w114 * w115;

    const V w126 = w124 + w125;
    const V w127 = w118 - w94;
    const V w128 = w121 - w97;
    const V w129 = w126 - w102;
    const V w130 = w127 - w103;
    const V w131 = w128 - w106;
    const V w132 = w129 - w111;
    const V w133 = w97 + w103;
    const V w134 = w102 + w106;
    const V w135 = w94 - w0;
    const V w136 = w130 - w36;
    const V w137 = w133 - w39;
    const V w138 = w131 - w37;
    const V w139 = w134 - w40;
    const V w140 = w132 - w38;
    out[1] = w135 - w41;
    out[3] = w136 - w77;
    out[5] = w137 - w80;
    out[7] = w138 - w78;
    out[9] = w139 - w81;
    out[11] = w140 - w79;
    out[2] = w36 + w41;
    out[4] = w39 + w77;
    out[6] = w37 + w80;
    out[8] = w40 + w78;
    out[10] = w38 + w81;
    out[0] = w0;
