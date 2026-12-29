/* Generated from circuit C011494, octonion-multiplication-30-products-4.txt
 * by tools/circuit_body.py: 30 products and 94 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w1 = x[0] + x[1];
    const V w2 = x[0] - x[1];
    const V w3 = x[2] + x[3];
    const V w4 = x[2] - x[3];
    const V w5 = x[4] + x[5];
    const V w6 = x[4] - x[5];
    const V w7 = x[6] + x[7];
    const V w8 = x[6] - x[7];
    const V w9 = w1 + w3;
    const V w10 = w1 - w3;
    const V w11 = w2 + w4;
    const V w12 = w2 - w4;
    const V w13 = w5 + w7;
    const V w14 = w5 - w7;
    const V w15 = w6 + w8;
    const V w16 = w6 - w8;
    const V w17 = w9 + w13;
    const V w18 = w9 - w13;
    const V w19 = w11 + w15;
    const V w20 = w11 - w15;
    const V w21 = w10 + w14;
    const V w22 = w10 - w14;
    const V w23 = w12 + w16;
    const V w24 = w12 - w16;
    const V w25 = y[0] + y[1];
    const V w26 = y[0] - y[1];
    const V w27 = y[2] + y[3];
    const V w28 = y[2] - y[3];
    const V w29 = y[4] + y[5];
    const V w30 = y[4] - y[5];
    const V w31 = y[6] + y[7];
    const V w32 = y[6] - y[7];
    const V w33 = w25 + w27;
    const V w34 = w25 - w27;
    const V w35 = w26 + w28;
    const V w36 = w26 - w28;
    const V w37 = w29 + w31;
    const V w38 = w29 - w31;
    const V w39 = w30 + w32;
    const V w40 = w30 - w32;
    const V w41 = w33 + w37;
    const V w42 = w33 - w37;
    const V w43 = w35 + w39;
    const V w44 = w35 - w39;
    const V w45 = w34 + w38;
    const V w46 = w34 - w38;
    const V w47 = w36 + w40;
    const V w48 = w36 - w40;
    const V w49 = 0.125f*w41;
    const V w50 = 0.125f*w43;
    const V w51 = 0.125f*w45;
    const V w52 = 0.125f*w47;
    const V w53 = 0.125f*w42;
    const V w54 = 0.125f*w44;
    const V w55 = 0.125f*w46;
    const V w56 = 0.125f*w48;

    const V w57 = w17 * w49;
    const V w58 = w19 * w50;
    const V w59 = w21 * w51;
    const V w60 = w23 * w52;
    const V w61 = w18 * w53;
    const V w62 = w20 * w54;
    const V w63 = w22 * w55;
    const V w64 = w24 * w56;

    const V w65 = w57 + w58;
    const V w66 = w57 - w58;
    const V w67 = w59 + w60;
    const V w68 = w59 - w60;
    const V w69 = w61 + w62;
    const V w70 = w61 - w62;
    const V w71 = w63 + w64;
    const V w72 = w63 - w64;
    const V w73 = w65 + w67;
    const V w74 = w65 - w67;
    const V w75 = w66 + w68;
    const V w76 = w66 - w68;
    const V w77 = w69 + w71;
    const V w78 = w69 - w71;
    const V w79 = w70 + w72;
    const V w80 = w70 - w72;
    const V w81 = w73 + w77;
    const V w82 = w73 - w77;
    const V w83 = w75 + w79;
    const V w84 = w75 - w79;
    const V w85 = w74 + w78;
    const V w86 = w74 - w78;
    const V w87 = w76 + w80;
    const V w88 = w76 - w80;

    const V w89 = x[0] * y[0];

    const V w90 = 2*w89;
    const V w91 = w81 - w90;
    out[0] = -w91;

    const V w93 = x[3] * y[2];
    const V w94 = x[5] * y[4];
    const V w95 = x[6] * y[7];

    const V w96 = w93 + w94;
    const V w97 = w96 + w95;
    const V w98 = 2*w97;
    const V w99 = w83 - w98;
    out[1] = w99;

    const V w101 = x[1] * y[3];
    const V w102 = x[6] * y[4];
    const V w103 = x[7] * y[5];

    const V w104 = w101 + w102;
    const V w105 = w104 + w103;
    const V w106 = 2*w105;
    const V w107 = w85 - w106;
    out[2] = w107;

    const V w109 = x[2] * y[1];
    const V w110 = x[5] * y[6];
    const V w111 = x[7] * y[4];

    const V w112 = w109 + w110;
    const V w113 = w112 + w111;
    const V w114 = 2*w113;
    const V w115 = w87 - w114;
    out[3] = w115;

    const V w117 = x[1] * y[5];
    const V w118 = x[2] * y[6];
    const V w119 = x[3] * y[7];

    const V w120 = w117 + w118;
    const V w121 = w120 + w119;
    const V w122 = 2*w121;
    const V w123 = w82 - w122;
    out[4] = w123;

    const V w125 = x[2] * y[7];
    const V w126 = x[4] * y[1];
    const V w127 = x[6] * y[3];

    const V w128 = w125 + w126;
    const V w129 = w128 + w127;
    const V w130 = 2*w129;
    const V w131 = w84 - w130;
    out[5] = w131;

    const V w133 = x[3] * y[5];
    const V w134 = x[4] * y[2];
    const V w135 = x[7] * y[1];

    const V w136 = w133 + w134;
    const V w137 = w136 + w135;
    const V w138 = 2*w137;
    const V w139 = w86 - w138;
    out[6] = w139;

    const V w141 = x[1] * y[6];
    const V w142 = x[4] * y[3];
    const V w143 = x[5] * y[2];

    const V w144 = w141 + w142;
    const V w145 = w144 + w143;
    const V w146 = 2*w145;
    const V w147 = w88 - w146;
    out[7] = w147;
