/* Generated from circuit C010571,
 * matrix-multiplication-37-products-m2-n2-p12.txt by tools/circuit_body.py:
 * 37 products and 133 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 13 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + y[12];
    const V w2 = x[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = x[0] - y[12];
    const V w5 = x[1] - y[0];

    const V w6 = w4 * w5;

    const V w7 = w3 + w6;
    const V w8 = 0.5f*w7;
    const V w9 = x[0] + y[13];
    const V w10 = x[1] + y[1];

    const V w11 = w9 * w10;

    const V w12 = x[0] - y[13];
    const V w13 = x[1] - y[1];

    const V w14 = w12 * w13;

    const V w15 = w11 + w14;
    const V w16 = 0.5f*w15;
    const V w17 = x[0] + y[14];
    const V w18 = x[1] + y[2];

    const V w19 = w17 * w18;

    const V w20 = x[0] - y[14];
    const V w21 = x[1] - y[2];

    const V w22 = w20 * w21;

    const V w23 = w19 + w22;
    const V w24 = 0.5f*w23;
    const V w25 = x[0] + y[15];
    const V w26 = x[1] + y[3];

    const V w27 = w25 * w26;

    const V w28 = x[0] - y[15];
    const V w29 = x[1] - y[3];

    const V w30 = w28 * w29;

    const V w31 = w27 + w30;
    const V w32 = 0.5f*w31;
    const V w33 = x[0] + y[16];
    const V w34 = x[1] + y[4];

    const V w35 = w33 * w34;

    const V w36 = x[0] - y[16];
    const V w37 = x[1] - y[4];

    const V w38 = w36 * w37;

    const V w39 = w35 + w38;
    const V w40 = 0.5f*w39;
    const V w41 = x[0] + y[17];
    const V w42 = x[1] + y[5];

    const V w43 = w41 * w42;

    const V w44 = x[0] - y[17];
    const V w45 = x[1] - y[5];

    const V w46 = w44 * w45;

    const V w47 = w43 + w46;
    const V w48 = 0.5f*w47;
    const V w49 = x[0] + y[18];
    const V w50 = x[1] + y[6];

    const V w51 = w49 * w50;

    const V w52 = x[0] - y[18];
    const V w53 = x[1] - y[6];

    const V w54 = w52 * w53;

    const V w55 = w51 + w54;
    const V w56 = 0.5f*w55;
    const V w57 = x[0] + y[19];
    const V w58 = x[1] + y[7];

    const V w59 = w57 * w58;

    const V w60 = x[0] - y[19];
    const V w61 = x[1] - y[7];

    const V w62 = w60 * w61;

    const V w63 = w59 + w62;
    const V w64 = 0.5f*w63;
    const V w65 = x[0] + y[20];
    const V w66 = x[1] + y[8];

    const V w67 = w65 * w66;

    const V w68 = x[0] - y[20];
    const V w69 = x[1] - y[8];

    const V w70 = w68 * w69;

    const V w71 = w67 + w70;
    const V w72 = 0.5f*w71;
    const V w73 = x[0] + y[21];
    const V w74 = x[1] + y[9];

    const V w75 = w73 * w74;

    const V w76 = x[0] - y[21];
    const V w77 = x[1] - y[9];

    const V w78 = w76 * w77;

    const V w79 = w75 + w78;
    const V w80 = 0.5f*w79;
    const V w81 = x[0] + y[22];
    const V w82 = x[1] + y[10];

    const V w83 = w81 * w82;

    const V w84 = x[0] - y[22];
    const V w85 = x[1] - y[10];

    const V w86 = w84 * w85;

    const V w87 = w83 + w86;
    const V w88 = 0.5f*w87;
    const V w89 = x[0] + y[23];
    const V w90 = x[1] + y[11];

    const V w91 = w89 * w90;

    const V w92 = x[0] - y[23];
    const V w93 = x[1] - y[11];

    const V w94 = w92 * w93;

    const V w95 = w91 + w94;
    const V w96 = 0.5f*w95;
    const V w97 = x[2] + y[12];
    const V w98 = x[3] + y[0];

    const V w99 = w97 * w98;

    const V w100 = x[2] - y[12];
    const V w101 = x[3] - y[0];

    const V w102 = w100 * w101;

    const V w103 = w99 + w102;
    const V w104 = 0.5f*w103;
    const V w105 = x[2] + y[13];
    const V w106 = x[3] + y[1];

    const V w107 = w105 * w106;

    const V w108 = w104 + w16 - w8;
    const V w109 = x[2] + y[14];
    const V w110 = x[3] + y[2];

    const V w111 = w109 * w110;

    const V w112 = w104 + w24 - w8;
    const V w113 = x[2] + y[15];
    const V w114 = x[3] + y[3];

    const V w115 = w113 * w114;

    const V w116 = w104 + w32 - w8;
    const V w117 = x[2] + y[16];
    const V w118 = x[3] + y[4];

    const V w119 = w117 * w118;

    const V w120 = w104 + w40 - w8;
    const V w121 = x[2] + y[17];
    const V w122 = x[3] + y[5];

    const V w123 = w121 * w122;

    const V w124 = w104 + w48 - w8;
    const V w125 = x[2] + y[18];
    const V w126 = x[3] + y[6];

    const V w127 = w125 * w126;

    const V w128 = w104 + w56 - w8;
    const V w129 = x[2] + y[19];
    const V w130 = x[3] + y[7];

    const V w131 = w129 * w130;

    const V w132 = w104 + w64 - w8;
    const V w133 = x[2] + y[20];
    const V w134 = x[3] + y[8];

    const V w135 = w133 * w134;

    const V w136 = w104 + w72 - w8;
    const V w137 = x[2] + y[21];
    const V w138 = x[3] + y[9];

    const V w139 = w137 * w138;

    const V w140 = w104 + w80 - w8;
    const V w141 = x[2] + y[22];
    const V w142 = x[3] + y[10];

    const V w143 = w141 * w142;

    const V w144 = w104 + w88 - w8;
    const V w145 = x[2] + y[23];
    const V w146 = x[3] + y[11];

    const V w147 = w145 * w146;

    const V w148 = w104 + w96 - w8;
    out[0] = w3 - w8;
    out[1] = w11 - w16;
    out[2] = w19 - w24;
    out[3] = w27 - w32;
    out[4] = w35 - w40;
    out[5] = w43 - w48;
    out[6] = w51 - w56;
    out[7] = w59 - w64;
    out[8] = w67 - w72;
    out[9] = w75 - w80;
    out[10] = w83 - w88;
    out[11] = w91 - w96;
    out[12] = w99 - w104;
    out[13] = w107 - w108;
    out[14] = w111 - w112;
    out[15] = w115 - w116;
    out[16] = w119 - w120;
    out[17] = w123 - w124;
    out[18] = w127 - w128;
    out[19] = w131 - w132;
    out[20] = w135 - w136;
    out[21] = w139 - w140;
    out[22] = w143 - w144;
    out[23] = w147 - w148;
