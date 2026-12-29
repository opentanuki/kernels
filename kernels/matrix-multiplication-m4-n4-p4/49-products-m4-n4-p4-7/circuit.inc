/* Generated from circuit C009869,
 * matrix-multiplication-49-products-m4-n4-p4-7.txt by tools/circuit_body.py:
 * 49 products and 522 linear gates, of which 66 are weighted gates OT_FMA(v,
 * u, w), with 2 separate scalings and 20 negations. Inputs x, y and output
 * out. */
    const V w1 = x[9] - x[10];
    const V w2 = y[9] - y[10];

    const V w3 = w1 * w2;

    const V w4 = -x[5];
    const V w5 = -y[5];

    const V w6 = w4 * w5;

    const V w7 = x[9] - x[6] - x[10];
    const V w8 = y[9] - y[6] - y[10];

    const V w9 = w7 * w8;

    const V w10 = -x[6];

    const V w11 = w10 * y[9];

    const V w12 = OT_FMA(x[0], x[1], -2) - x[2] + x[3];
    const V w13 = OT_FMA(y[0], y[1], -2) - y[2] + y[3];

    const V w14 = w12 * w13;

    const V w15 = x[5] - x[6] + x[9] - x[10];
    const V w16 = -y[6];

    const V w17 = w15 * w16;

    const V w18 = y[5] - y[6] + y[9] - y[10];

    const V w19 = x[9] * w18;

    const V w20 = -x[6] - x[10];
    const V w21 = -y[6] - y[10];

    const V w22 = w20 * w21;

    const V w23 = OT_FMA(x[0], x[1], -2) - x[2] + x[3] - x[12] + x[13] + x[14];
    const V w24 = OT_FMA(y[0], y[1], -2) - y[2] + y[3] - y[12] + y[13] + y[14];

    const V w25 = w23 * w24;

    const V w26 = OT_FMA(OT_FMA(x[0], x[1], -2) - x[2] + x[3] - x[12], x[13], 2) + x[14] - x[15];
    const V w27 = y[13] - y[12] + y[14];

    const V w28 = w26 * w27;

    const V w29 = x[13] - x[12] + x[14];
    const V w30 = y[1] - y[3];

    const V w31 = w29 * w30;

    const V w32 = x[0] - x[1] - x[2] - x[12] + x[13] + x[14];
    const V w33 = y[0] - y[1] - y[2] - y[12] + y[13] + y[14];

    const V w34 = w32 * w33;

    const V w35 = OT_FMA(x[0] - x[1] - x[2] - x[4], x[8], 2) - x[12] + x[13] + x[14];
    const V w36 = OT_FMA(y[0] - y[1] - y[2] - y[4], y[8], 2) - y[12] + y[13] + y[14];

    const V w37 = w35 * w36;

    const V w38 = x[1] - x[3];
    const V w39 = OT_FMA(OT_FMA(y[0], y[1], -2) - y[2] + y[3] - y[12], y[13], 2) + y[14] - y[15];

    const V w40 = w38 * w39;

    const V w41 = OT_FMA(OT_FMA(x[0], x[1], -2) - x[2] + x[3] - x[4], x[8], 2) + x[11] - x[12] + x[13] + x[14];
    const V w42 = OT_FMA(OT_FMA(y[0], y[1], -2) - y[2] + y[3] - y[4], y[8], 2) + y[11] - y[12] + y[13] + y[14];

    const V w43 = w41 * w42;

    const V w44 = x[1] - x[3] - x[11];
    const V w45 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2) - y[2] + y[3] - y[4] - y[7], y[8], 2), y[11], 2) - y[12], y[13], 2) + y[14] - y[15];

    const V w46 = w44 * w45;

    const V w47 = x[4] - x[8] + x[12] - x[13] - x[14];
    const V w48 = y[1] - y[3] - y[11];

    const V w49 = w47 * w48;

    const V w50 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2) - x[2] + x[3] - x[4] - x[7], x[8], 2), x[11], 2) - x[12], x[13], 2) + x[14] - x[15];
    const V w51 = y[4] - y[8] + y[12] - y[13] - y[14];

    const V w52 = w50 * w51;

    const V w53 = OT_FMA(x[0] - x[4], x[8], 2) - x[12];
    const V w54 = OT_FMA(y[0] - y[4], y[8], 2) - y[12];

    const V w55 = w53 * w54;

    const V w56 = OT_FMA(x[0], x[1], -2) - x[2] + x[3] + x[8] + x[11];
    const V w57 = OT_FMA(y[0], y[1], -2) - y[2] + y[3] + y[8] + y[11];

    const V w58 = w56 * w57;

    const V w59 = OT_FMA(x[0] + x[3] - x[4], x[8], 2) + x[11] - x[12];
    const V w60 = OT_FMA(y[0] + y[3] - y[4], y[8], 2) + y[11] - y[12];

    const V w61 = w59 * w60;

    const V w62 = OT_FMA(OT_FMA(x[0] + x[3] - x[4] - x[7], x[8], 2), x[11], 2) - x[12] - x[15];
    const V w63 = y[4] - y[8] + y[12];

    const V w64 = w62 * w63;

    const V w65 = x[11] - x[7] - x[15];
    const V w66 = y[11] - y[7] - y[15];

    const V w67 = w65 * w66;

    const V w68 = x[4] - x[8] + x[12];
    const V w69 = -y[3] - y[11];

    const V w70 = w68 * w69;

    const V w71 = -x[3] - x[11];
    const V w72 = OT_FMA(OT_FMA(y[0] + y[3] - y[4] - y[7], y[8], 2), y[11], 2) - y[12] - y[15];

    const V w73 = w71 * w72;

    const V w74 = x[0] + x[3] + x[8] + x[11];
    const V w75 = y[0] + y[3] + y[8] + y[11];

    const V w76 = w74 * w75;

    const V w77 = OT_FMA(x[4], x[8], -2);
    const V w78 = -y[1] - y[2] + y[13] + y[14];

    const V w79 = w77 * w78;

    const V w80 = x[11] - x[7] + x[13] - x[15];
    const V w81 = y[11] - y[7] + y[13] - y[15];

    const V w82 = w80 * w81;

    const V w83 = -x[8];
    const V w84 = -y[2];

    const V w85 = w83 * w84;

    const V w86 = OT_FMA(x[4] + x[7], x[8], -2) - x[11];
    const V w87 = y[1] - y[13] - y[14];

    const V w88 = w86 * w87;

    const V w89 = x[11] - x[7];
    const V w90 = y[1] - y[13];

    const V w91 = w89 * w90;

    const V w92 = -x[2];
    const V w93 = y[5] - y[4] + y[6] + y[8] - y[9] - y[10] - y[12] + y[13] + y[14];

    const V w94 = w92 * w93;

    const V w95 = -x[1] - x[2];
    const V w96 = y[0] - y[1] - y[2] + y[4] - y[5] - y[6] + y[12] - y[13] - y[14];

    const V w97 = w95 * w96;

    const V w98 = x[13] - x[2];
    const V w99 = y[0] - y[2] - y[3] + y[4] - y[5] - y[6] + y[9] - y[11] + y[12] - y[13] - y[14];

    const V w100 = w98 * w99;

    const V w101 = -x[13];
    const V w102 = y[7] - y[5] + y[9] - y[11] - y[13] + y[15];

    const V w103 = w101 * w102;

    const V w104 = x[1] - x[3] + x[9] - x[11];
    const V w105 = OT_FMA(y[4], y[8], -2);

    const V w106 = w104 * w105;

    const V w107 = -x[4] - x[7] + x[8] + x[11];

    const V w108 = w107 * y[1];

    const V w109 = OT_FMA(OT_FMA(x[0], x[1], -2) - x[2] + x[3] + x[8], x[9], -2) - x[10] + x[11];
    const V w110 = -y[8];

    const V w111 = w109 * w110;

    const V w112 = OT_FMA(OT_FMA(x[4] + x[7], x[8], -2), x[11], -2);
    const V w113 = y[13] + y[14];

    const V w114 = w112 * w113;

    const V w115 = x[15] - x[13];
    const V w116 = y[15] - y[13];

    const V w117 = w115 * w116;

    const V w118 = OT_FMA(x[0], x[1], -2) - x[2] + x[3] + x[4] - x[5] - x[6] - x[9] + x[11] + x[12] - x[13] - x[14];
    const V w119 = OT_FMA(y[4] + y[7], y[8], -2) - y[11];

    const V w120 = w118 * w119;

    const V w121 = x[7] - x[5] + x[9] - x[11] - x[13] + x[15];
    const V w122 = y[11] - y[7];

    const V w123 = w121 * w122;

    const V w124 = -x[2] - x[14];
    const V w125 = y[0] - y[2] - y[3] + y[8] - y[10] - y[11];

    const V w126 = w124 * w125;

    const V w127 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2) - x[2] + x[3] + x[4], x[5], -2) - x[6] + x[7] + x[12], x[13], -2) - x[14] + x[15];
    const V w128 = -y[4] - y[7] + y[8] + y[11];

    const V w129 = w127 * w128;

    const V w130 = x[13] + x[14];
    const V w131 = y[1] - y[3] + y[9] - y[11];

    const V w132 = w130 * w131;

    const V w133 = x[5] - x[4] + x[6] + x[8] - x[9] - x[10] - x[12] + x[13] + x[14];

    const V w134 = w133 * y[11];

    const V w135 = x[1] + x[13];
    const V w136 = y[0] - y[2] - y[3] + y[4] - y[6] - y[7] + y[12] - y[14] - y[15];

    const V w137 = w135 * w136;
    const V w138 = x[11] * y[14];

    const V w139 = x[0] - x[1] - x[2] + x[4] - x[5] - x[6] + x[12] - x[13] - x[14];
    const V w140 = OT_FMA(OT_FMA(y[4] + y[7], y[8], -2), y[11], -2);

    const V w141 = w139 * w140;

    out[0] = w14 - w25 - w31 + w34 - w37 + w43 - w49 + w55 - w58 - w61 + w70 + w76 - w85 + w88 + w108 + w114;
    out[1] = w37 - w43 - w46 + w49 - w55 + w61 - w70 + w73 + w88 + w97 - w100 - w103 + w108 + w114 + w137 + w138;
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w37, w43, 2) + w46, w49, -2), w55, 2) - w58, w61, -2), w70, 2) - w73 + w76 - w85 + w94 + w100 + w103 - w137 - w138;
    out[3] = w25 + w31 - w34 + w37 + w40 - w43 - w46 + w49 - w55 + w61 - w70 + w73 + w88 + w108 + w114 + w138;
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w14, w25, 2) - w28, w31, 2) - w34 + w37, w43, -2), w49, 2) - w52, w58, 2) - w79, w85, 2), w88, -2) + w106, w108, -2) - w114 + w120 - w123 + w129;
    out[5] = OT_FMA(w6 - w11 - w88 + w91, w108, -2) - w114 - w138;
    out[6] = OT_FMA(w9 - w3 - w11 - w17 - w79, w85, 2) - w88 - w91 + w138;
    out[7] = OT_FMA(OT_FMA(OT_FMA(-w25, w31, -2) + w34 - w37 - w40 + w43 + w46, w49, -2) + w82 - w88 + w91 - w106, w108, -2) - w114 - w117 - w120 + w123 - w138 + w141;
    out[8] = w25 - w14 + w31 - w34 + w37 - w43 + w49 + w58 + w85 - w88 + w106 - w108 + w111 - w114;
    out[9] = w11 - w9 + w19 + w22 - w88 - w108 - w114 - w138;
    out[10] = w3 - w9 + w11 + w22 + w85 + w138;
    out[11] = -w25 - w31 + w34 - w37 - w40 + w43 + w46 - w49 - w88 - w106 - w108 - w114 - w120 - w134 - w138 + w141;
    out[12] = w14 - w25 + w28 - w31 + w43 - w49 + w52 - w58 - w61 - w64 + w70 + w76 + w79 - w85 + w88 + w108;
    out[13] = w49 + w67 - w70 - w82 - w91 + w103 + w108 + w132;
    out[14] = OT_FMA(OT_FMA(w43, w49, -2) + w52 - w58 - w61 - w64 - w67, w70, 2) + w76 + w79 + w82 - w85 + w88 + w91 - w94 - w100 - w103 + w126;
    out[15] = w31 + w49 + w67 - w70 - w82 - w91 + w108 + w117;
