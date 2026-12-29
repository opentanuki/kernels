/* Generated from circuit C011712,
 * split-octonion-multiplication-44-products.txt by tools/circuit_body.py: 44
 * products and 84 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 30 separate scalings and 3 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[7];
    const V w1 = 0.5f*w0;
    const V w2 = x[0] - x[7];
    const V w3 = 0.5f*w2;
    const V w4 = x[4] - x[1];
    const V w5 = 0.5f*w4;
    const V w6 = x[1] + x[4];
    const V w7 = 0.5f*w6;
    const V w8 = x[5] - x[2];
    const V w9 = 0.5f*w8;
    const V w10 = x[2] + x[5];
    const V w11 = 0.5f*w10;
    const V w12 = x[6] - x[3];
    const V w13 = 0.5f*w12;
    const V w14 = x[3] + x[6];
    const V w15 = 0.5f*w14;
    const V w16 = y[0] + y[7];
    const V w17 = 0.5f*w16;
    const V w18 = y[0] - y[7];
    const V w19 = 0.5f*w18;
    const V w20 = y[4] - y[1];
    const V w21 = 0.5f*w20;
    const V w22 = y[1] + y[4];
    const V w23 = 0.5f*w22;
    const V w24 = y[5] - y[2];
    const V w25 = 0.5f*w24;
    const V w26 = y[2] + y[5];
    const V w27 = 0.5f*w26;
    const V w28 = y[6] - y[3];
    const V w29 = 0.5f*w28;
    const V w30 = y[3] + y[6];
    const V w31 = 0.5f*w30;
    const V w32 = w1 + w3;
    const V w33 = w5 - w7;
    const V w34 = w9 - w11;
    const V w35 = w13 - w15;
    const V w36 = w1 - w3;
    const V w37 = w5 + w7;
    const V w38 = w9 + w11;
    const V w39 = w13 + w15;
    const V w40 = w17 - w19;
    const V w41 = w21 - w23;
    const V w42 = w25 - w27;
    const V w43 = w29 - w31;
    const V w44 = w17 + w19;
    const V w45 = w21 + w23;
    const V w46 = w25 + w27;
    const V w47 = w29 + w31;

    const V w48 = w44 * w32;
    const V w49 = w45 * w33;

    const V w50 = w48 - w49;

    const V w51 = w46 * w34;

    const V w52 = w50 - w51;

    const V w53 = w47 * w35;

    const V w54 = w52 - w53;
    const V w55 = 0.5f*w54;

    const V w56 = w41 * w32;
    const V w57 = w40 * w33;

    const V w58 = w56 + w57;

    const V w59 = w43 * w34;

    const V w60 = w58 + w59;

    const V w61 = w42 * w35;

    const V w62 = w60 + w61;
    const V w63 = 0.5f*w62;

    const V w64 = w42 * w32;
    const V w65 = w43 * w33;

    const V w66 = w64 + w65;

    const V w67 = w40 * w34;

    const V w68 = w66 + w67;

    const V w69 = w41 * w35;

    const V w70 = w68 + w69;
    const V w71 = 0.5f*w70;

    const V w72 = w43 * w32;
    const V w73 = w42 * w33;

    const V w74 = w72 + w73;

    const V w75 = w41 * w34;

    const V w76 = w74 + w75;

    const V w77 = w40 * w35;

    const V w78 = w76 + w77;
    const V w79 = 0.5f*w78;

    const V w80 = w40 * w36;
    const V w81 = w41 * w37;

    const V w82 = w80 - w81;

    const V w83 = w42 * w38;

    const V w84 = w82 - w83;

    const V w85 = w43 * w39;

    const V w86 = w84 - w85;
    const V w87 = 0.5f*w86;

    const V w88 = w45 * w36;
    const V w89 = w44 * w37;

    const V w90 = w88 + w89;

    const V w91 = w47 * w38;

    const V w92 = w90 + w91;

    const V w93 = w46 * w39;

    const V w94 = w92 + w93;
    const V w95 = 0.5f*w94;

    const V w96 = w46 * w36;
    const V w97 = w47 * w37;

    const V w98 = w96 + w97;

    const V w99 = w44 * w38;

    const V w100 = w98 + w99;

    const V w101 = w45 * w39;

    const V w102 = w100 + w101;
    const V w103 = 0.5f*w102;

    const V w104 = w47 * w36;
    const V w105 = w46 * w37;

    const V w106 = w104 + w105;

    const V w107 = w45 * w38;

    const V w108 = w106 + w107;

    const V w109 = w44 * w39;

    const V w110 = w108 + w109;
    const V w111 = 0.5f*w110;
    const V w112 = w55 + w87;
    const V w113 = w63 + w95;
    const V w114 = w71 + w103;
    const V w115 = w79 + w111;
    const V w116 = w55 - w87;
    const V w117 = w63 - w95;
    const V w118 = w71 - w103;
    const V w119 = w79 - w111;

    const V w120 = w25 * w13;
    const V w121 = w27 * w15;

    const V w122 = w120 + w121;
    const V w123 = 2*w122;
    const V w124 = w113 - w123;

    const V w125 = w29 * w5;
    const V w126 = w31 * w7;

    const V w127 = w125 + w126;
    const V w128 = 2*w127;
    const V w129 = w114 - w128;

    const V w130 = w21 * w9;
    const V w131 = w23 * w11;

    const V w132 = w130 + w131;
    const V w133 = 2*w132;
    const V w134 = w115 - w133;

    const V w135 = w31 * w9;
    const V w136 = w29 * w11;

    const V w137 = w135 + w136;
    const V w138 = 2*w137;
    const V w139 = w117 + w138;

    const V w140 = w23 * w13;
    const V w141 = w21 * w15;

    const V w142 = w140 + w141;
    const V w143 = 2*w142;
    const V w144 = w118 + w143;

    const V w145 = w27 * w5;
    const V w146 = w25 * w7;

    const V w147 = w145 + w146;
    const V w148 = 2*w147;
    const V w149 = w119 + w148;
    out[0] = w112 + w116;
    const V w151 = w124 + w139;
    const V w152 = w129 + w144;
    const V w153 = w134 + w149;
    out[4] = w124 - w139;
    out[5] = w129 - w144;
    out[6] = w134 - w149;
    out[7] = w112 - w116;
    out[1] = -w151;
    out[2] = -w152;
    out[3] = -w153;
