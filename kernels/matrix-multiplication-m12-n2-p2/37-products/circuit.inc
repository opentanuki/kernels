/* Generated from circuit C010572,
 * matrix-multiplication-37-products-m12-n2-p2.txt by tools/circuit_body.py:
 * 37 products and 133 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 13 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + y[2];
    const V w2 = x[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = x[0] - y[2];
    const V w5 = x[1] - y[0];

    const V w6 = w4 * w5;

    const V w7 = w3 + w6;
    const V w8 = 0.5f*w7;
    const V w9 = x[0] + y[3];
    const V w10 = x[1] + y[1];

    const V w11 = w9 * w10;

    const V w12 = x[0] - y[3];
    const V w13 = x[1] - y[1];

    const V w14 = w12 * w13;

    const V w15 = w11 + w14;
    const V w16 = 0.5f*w15;
    const V w17 = x[2] + y[2];
    const V w18 = x[3] + y[0];

    const V w19 = w17 * w18;

    const V w20 = x[2] - y[2];
    const V w21 = x[3] - y[0];

    const V w22 = w20 * w21;

    const V w23 = w19 + w22;
    const V w24 = 0.5f*w23;
    const V w25 = x[2] + y[3];
    const V w26 = x[3] + y[1];

    const V w27 = w25 * w26;

    const V w28 = w24 + w16 - w8;
    const V w29 = x[4] + y[2];
    const V w30 = x[5] + y[0];

    const V w31 = w29 * w30;

    const V w32 = x[4] - y[2];
    const V w33 = x[5] - y[0];

    const V w34 = w32 * w33;

    const V w35 = w31 + w34;
    const V w36 = 0.5f*w35;
    const V w37 = x[4] + y[3];
    const V w38 = x[5] + y[1];

    const V w39 = w37 * w38;

    const V w40 = w36 + w16 - w8;
    const V w41 = x[6] + y[2];
    const V w42 = x[7] + y[0];

    const V w43 = w41 * w42;

    const V w44 = x[6] - y[2];
    const V w45 = x[7] - y[0];

    const V w46 = w44 * w45;

    const V w47 = w43 + w46;
    const V w48 = 0.5f*w47;
    const V w49 = x[6] + y[3];
    const V w50 = x[7] + y[1];

    const V w51 = w49 * w50;

    const V w52 = w48 + w16 - w8;
    const V w53 = x[8] + y[2];
    const V w54 = x[9] + y[0];

    const V w55 = w53 * w54;

    const V w56 = x[8] - y[2];
    const V w57 = x[9] - y[0];

    const V w58 = w56 * w57;

    const V w59 = w55 + w58;
    const V w60 = 0.5f*w59;
    const V w61 = x[8] + y[3];
    const V w62 = x[9] + y[1];

    const V w63 = w61 * w62;

    const V w64 = w60 + w16 - w8;
    const V w65 = x[10] + y[2];
    const V w66 = x[11] + y[0];

    const V w67 = w65 * w66;

    const V w68 = x[10] - y[2];
    const V w69 = x[11] - y[0];

    const V w70 = w68 * w69;

    const V w71 = w67 + w70;
    const V w72 = 0.5f*w71;
    const V w73 = x[10] + y[3];
    const V w74 = x[11] + y[1];

    const V w75 = w73 * w74;

    const V w76 = w72 + w16 - w8;
    const V w77 = x[12] + y[2];
    const V w78 = x[13] + y[0];

    const V w79 = w77 * w78;

    const V w80 = x[12] - y[2];
    const V w81 = x[13] - y[0];

    const V w82 = w80 * w81;

    const V w83 = w79 + w82;
    const V w84 = 0.5f*w83;
    const V w85 = x[12] + y[3];
    const V w86 = x[13] + y[1];

    const V w87 = w85 * w86;

    const V w88 = w84 + w16 - w8;
    const V w89 = x[14] + y[2];
    const V w90 = x[15] + y[0];

    const V w91 = w89 * w90;

    const V w92 = x[14] - y[2];
    const V w93 = x[15] - y[0];

    const V w94 = w92 * w93;

    const V w95 = w91 + w94;
    const V w96 = 0.5f*w95;
    const V w97 = x[14] + y[3];
    const V w98 = x[15] + y[1];

    const V w99 = w97 * w98;

    const V w100 = w96 + w16 - w8;
    const V w101 = x[16] + y[2];
    const V w102 = x[17] + y[0];

    const V w103 = w101 * w102;

    const V w104 = x[16] - y[2];
    const V w105 = x[17] - y[0];

    const V w106 = w104 * w105;

    const V w107 = w103 + w106;
    const V w108 = 0.5f*w107;
    const V w109 = x[16] + y[3];
    const V w110 = x[17] + y[1];

    const V w111 = w109 * w110;

    const V w112 = w108 + w16 - w8;
    const V w113 = x[18] + y[2];
    const V w114 = x[19] + y[0];

    const V w115 = w113 * w114;

    const V w116 = x[18] - y[2];
    const V w117 = x[19] - y[0];

    const V w118 = w116 * w117;

    const V w119 = w115 + w118;
    const V w120 = 0.5f*w119;
    const V w121 = x[18] + y[3];
    const V w122 = x[19] + y[1];

    const V w123 = w121 * w122;

    const V w124 = w120 + w16 - w8;
    const V w125 = x[20] + y[2];
    const V w126 = x[21] + y[0];

    const V w127 = w125 * w126;

    const V w128 = x[20] - y[2];
    const V w129 = x[21] - y[0];

    const V w130 = w128 * w129;

    const V w131 = w127 + w130;
    const V w132 = 0.5f*w131;
    const V w133 = x[20] + y[3];
    const V w134 = x[21] + y[1];

    const V w135 = w133 * w134;

    const V w136 = w132 + w16 - w8;
    const V w137 = x[22] + y[2];
    const V w138 = x[23] + y[0];

    const V w139 = w137 * w138;

    const V w140 = x[22] - y[2];
    const V w141 = x[23] - y[0];

    const V w142 = w140 * w141;

    const V w143 = w139 + w142;
    const V w144 = 0.5f*w143;
    const V w145 = x[22] + y[3];
    const V w146 = x[23] + y[1];

    const V w147 = w145 * w146;

    const V w148 = w144 + w16 - w8;
    out[0] = w3 - w8;
    out[1] = w11 - w16;
    out[2] = w19 - w24;
    out[3] = w27 - w28;
    out[4] = w31 - w36;
    out[5] = w39 - w40;
    out[6] = w43 - w48;
    out[7] = w51 - w52;
    out[8] = w55 - w60;
    out[9] = w63 - w64;
    out[10] = w67 - w72;
    out[11] = w75 - w76;
    out[12] = w79 - w84;
    out[13] = w87 - w88;
    out[14] = w91 - w96;
    out[15] = w99 - w100;
    out[16] = w103 - w108;
    out[17] = w111 - w112;
    out[18] = w115 - w120;
    out[19] = w123 - w124;
    out[20] = w127 - w132;
    out[21] = w135 - w136;
    out[22] = w139 - w144;
    out[23] = w147 - w148;
