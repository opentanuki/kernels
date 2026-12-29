/* Generated from circuit C010351,
 * matrix-multiplication-47-products-m3-n4-p5.txt by tools/circuit_body.py:
 * 47 products and 714 linear gates, of which 45 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 12 negations. Inputs x, y and output
 * out. */
    const V w1 = x[3] - x[7] - x[9] + x[10];
    const V w2 = y[5] - y[6] - y[7] - y[8] - y[9] + y[16] + y[17];

    const V w3 = w1 * w2;

    const V w4 = -x[8] - x[10] + x[11];
    const V w5 = y[6] - y[5] + y[7] + y[8] + y[18] + y[19];

    const V w6 = w4 * w5;

    const V w7 = x[7] - x[8] - x[10];
    const V w8 = OT_FMA(y[1] - y[0] + y[2], y[3], 2) + y[4] - y[5] + y[6] + y[7] + y[8] + y[18] + y[19];

    const V w9 = w7 * w8;

    const V w10 = x[6] - x[10];
    const V w11 = OT_FMA(OT_FMA(y[0] - y[1] - y[2], y[3], -2) - y[4] - y[10] + y[11] + y[12], y[13], 2) + y[14];

    const V w12 = w10 * w11;

    const V w13 = x[1] - x[0] - x[6] + x[7] - x[9];
    const V w14 = y[7] + y[8] + y[9] + y[12] + y[13] + y[14];

    const V w15 = w13 * w14;

    const V w16 = OT_FMA(OT_FMA(y[1] - y[0] + y[2], y[3], 2), y[4], 2) - y[9] + y[10] - y[11] - y[13] - y[14] + y[17] + y[18] + y[19];

    const V w17 = x[8] * w16;

    const V w18 = x[0] - x[5] + x[6] - x[7];
    const V w19 = y[0] - y[1] - y[2] - y[3] - y[4] + y[7] + y[9] - y[10] + y[11] + y[12] + y[13] + y[14];

    const V w20 = w18 * w19;

    const V w21 = OT_FMA(x[1] - x[0], x[2], -2) + x[7] + x[9] - x[10];
    const V w22 = y[0] - y[3] - y[4] - y[10] + y[13] + y[14];

    const V w23 = w21 * w22;

    const V w24 = x[7] - x[11];
    const V w25 = y[5] - y[6] - y[7] - y[8] - y[15] + y[16] + y[17] + y[18];

    const V w26 = w24 * w25;

    const V w27 = x[0] - x[4];
    const V w28 = OT_FMA(OT_FMA(OT_FMA(y[0] - y[1], y[2], -2), y[3], -2), y[4], -2) - y[8] - y[10] + y[11] + y[12] + y[13] + y[14];

    const V w29 = w27 * w28;

    const V w30 = x[5] - x[4] - x[6] + x[7] - x[9];
    const V w31 = OT_FMA(y[6] - y[5] + y[7], y[8], 2) + y[9];

    const V w32 = w30 * w31;

    const V w33 = x[0] + x[2];
    const V w34 = OT_FMA(OT_FMA(OT_FMA(y[3] - y[0] + y[4] - y[6] - y[7] - y[10] + y[11] + y[13], y[15], -2), y[16], 2) + y[17], y[18], 2) + y[19];

    const V w35 = w33 * w34;

    const V w36 = x[4] - x[8];
    const V w37 = y[0] - y[1] - y[2] - y[3] - y[6] - y[7] - y[10] + y[13];

    const V w38 = w36 * w37;

    const V w39 = x[10] - x[7];
    const V w40 = OT_FMA(y[1] - y[0] + y[2], y[3], 2) + y[4] + y[10] - y[11] - y[13] + y[17] + y[18] + y[19];

    const V w41 = w39 * w40;

    const V w42 = x[1] - x[0] - x[2] + x[3] - x[9] + x[10] - x[11];
    const V w43 = y[0] - y[1] - y[3] - y[4] + y[9] - y[10] + y[11] + y[13] + y[14];

    const V w44 = w42 * w43;

    const V w45 = x[1] - x[0] - x[2] + x[7] + x[9] - x[10];
    const V w46 = y[0] - y[3] - y[4] - y[5] + y[8] + y[9] - y[10] + y[13] + y[14];

    const V w47 = w45 * w46;

    const V w48 = x[3] - x[7] - x[8] - x[10] + x[11];
    const V w49 = y[5] - y[6] - y[7] - y[8] - y[9] + y[10] - y[11] - y[13] - y[14] + y[17];

    const V w50 = w48 * w49;

    const V w51 = -x[0] - x[6] + x[7];
    const V w52 = OT_FMA(y[0] - y[1] - y[2], y[3], -2) - y[4] - y[7] - y[8] - y[9] - y[10] + y[11] + y[13];

    const V w53 = w51 * w52;

    const V w54 = x[0] + x[2] - x[3] + x[7] - x[11];
    const V w55 = OT_FMA(OT_FMA(OT_FMA(y[1] - y[0] + y[3] + y[4] + y[5] - y[6] - y[7] - y[8], y[15], -2), y[16], 2) + y[17], y[18], 2) + y[19];

    const V w56 = w54 * w55;

    const V w57 = -x[0] - x[2] + x[4] + x[6];
    const V w58 = y[6] - y[5] + y[7] + y[8] + y[9] - y[10] + y[11] + y[12] + y[13] + y[14];

    const V w59 = w57 * w58;

    const V w60 = x[0] - x[1] + x[2] - x[3] - x[8] + x[9] - x[10] + x[11];
    const V w61 = y[1] - y[0] + y[3] + y[4] - y[9] + y[10] - y[11] - y[13] - y[14] + y[17] + y[18] + y[19];

    const V w62 = w60 * w61;

    const V w63 = x[0] - x[1] + x[2] - x[7] + x[10];
    const V w64 = OT_FMA(OT_FMA(y[0] - y[3] - y[4] - y[5] + y[8] + y[9] - y[10] + y[12], y[13], 2), y[14], 2) + y[17] + y[18] + y[19];

    const V w65 = w63 * w64;

    const V w66 = x[5] - x[6] + x[7];
    const V w67 = y[1] + y[2] + y[6] + y[7];

    const V w68 = w66 * w67;

    const V w69 = x[10] - x[9];
    const V w70 = OT_FMA(y[3] - y[0] + y[4] + y[5] - y[6] - y[7] - y[8] - y[9] + y[10] + y[12] + y[16], y[17], 2) + y[18] + y[19];

    const V w71 = w69 * w70;

    const V w72 = x[9] - x[10] + x[11];
    const V w73 = y[5] - y[6] - y[7] - y[8] + y[16] + y[17];

    const V w74 = w72 * w73;

    const V w75 = x[5] - x[4] - x[6] + x[7] + x[8] - x[9] + x[10] - x[11];
    const V w76 = y[6] - y[5] + y[7] + y[8];

    const V w77 = w75 * w76;

    const V w78 = OT_FMA(OT_FMA(x[0] - x[1], x[2], 2), x[3], -2) + x[7] + x[9] - x[10];
    const V w79 = y[0] - y[1] - y[3] - y[4] - y[10] + y[11] + y[13] + y[14];

    const V w80 = w78 * w79;

    const V w81 = x[5] - x[4] - x[6] + x[7] - x[10];
    const V w82 = y[0] - y[3] - y[4] - y[5] + y[6] + y[7] + y[8] + y[9] - y[10] + y[11] + y[12] + y[13] + y[14];

    const V w83 = w81 * w82;

    const V w84 = x[1] - x[0] - x[2] + x[3] - x[9];
    const V w85 = y[6] - y[5] + y[8] + y[17] + y[18] + y[19];

    const V w86 = w84 * w85;

    const V w87 = -x[7];
    const V w88 = y[11] - y[10] + y[13] - y[15] + y[16] + y[18];

    const V w89 = w87 * w88;

    const V w90 = -x[8] - x[10];
    const V w91 = y[3] - y[0] + y[4] + y[5] - y[6] - y[7] - y[8] - y[9] + y[10] - y[11] - y[13] - y[14] + y[17];

    const V w92 = w90 * w91;

    const V w93 = x[10] - x[6];
    const V w94 = y[6] + y[7] + y[11] + y[12];

    const V w95 = w93 * w94;

    const V w96 = x[1] - x[0] - x[2] + x[7] - x[9];
    const V w97 = y[12] + y[13] + y[14] + y[17] + y[18] + y[19];

    const V w98 = w96 * w97;

    const V w99 = x[3] - x[7] + x[11];
    const V w100 = y[6] - y[5] + y[7] + y[8] + y[9] - y[10] + y[11] + y[13] + y[14] - y[15] - y[17] + y[18] + y[19];

    const V w101 = w99 * w100;

    const V w102 = x[4] + x[6] - x[7];
    const V w103 = OT_FMA(OT_FMA(y[1] - y[0] + y[2], y[3], 2) + y[4] - y[5] + y[6] + y[7], y[8], 2) + y[9];

    const V w104 = w102 * w103;

    const V w105 = x[4] - x[5] + x[6] - x[7];
    const V w106 = y[0] - y[1] - y[2] - y[3] - y[4] - y[5] + y[6] + y[7] + y[8] + y[9] - y[10] + y[11] + y[12] + y[13] + y[14];

    const V w107 = w105 * w106;

    const V w108 = -x[0] - x[2] + x[7];
    const V w109 = OT_FMA(OT_FMA(OT_FMA(y[5] - y[6] - y[7] - y[8] - y[9] - y[10] + y[11] + y[13], y[15], -2), y[16], 2) + y[17], y[18], 2) + y[19];

    const V w110 = w108 * w109;

    const V w111 = -x[0] - x[2] + x[3];
    const V w112 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[5], y[6], -2) - y[7], y[8], -2) - y[9], y[15], -2), y[16], 2) + y[17], y[18], 2) + y[19];

    const V w113 = w111 * w112;

    const V w114 = x[7] - x[3];
    const V w115 = y[5] - y[6] - y[7] - y[8] - y[9] - y[15] + y[16] + y[17] + y[18] + y[19];

    const V w116 = w114 * w115;

    const V w117 = -x[4] - x[6] + x[8] + x[10];
    const V w118 = y[8] - y[5] - y[10] + y[13];

    const V w119 = w117 * w118;

    const V w120 = x[0] - x[1] + x[2] - x[3];
    const V w121 = y[6] - y[5] + y[8];

    const V w122 = w120 * w121;

    const V w123 = x[2] - x[1] - x[3] + x[5] - x[6] + x[7];
    const V w124 = y[7] + y[9];

    const V w125 = w123 * w124;

    const V w126 = x[0] + x[2] - x[5] + x[6] - x[7];
    const V w127 = y[0] - y[3] - y[4] + y[6] + y[7] - y[10] + y[11] + y[12] + y[13] + y[14];

    const V w128 = w126 * w127;

    const V w129 = x[7] + x[9] - x[10];
    const V w130 = -y[6] - y[7] + y[16] + y[17];

    const V w131 = w129 * w130;

    const V w132 = x[4] - x[5] + x[6] - x[7] - x[8];
    const V w133 = y[1] + y[2] - y[5] + y[6] + y[7] + y[8];

    const V w134 = w132 * w133;

    const V w135 = y[0] - y[1] - y[3] - y[10] + y[11] + y[13];

    const V w136 = x[0] * w135;

    const V w137 = y[3] - y[0] + y[4] + y[6] + y[7] + y[8] + y[10] + y[12] + y[17] + y[18] + y[19];

    const V w138 = x[9] * w137;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w12, w3, 2) + w15 + w20 + w23 - w26, w35, -2) - w41 + w44 + w53 + w56 + w65 - w68 + w74 + w80 + w86, w89, -2) + w101, w110, -2) + w113, w116, 2) + w122 + w125 - w128 + w131 + w136 + w138;
    out[1] = OT_FMA(w23, w3, 2) - w26 - w35 + w44 - w47 + w56 + w74 + w80 - w89 + w101 - w110 + w113 + w116 - w122 + w131;
    out[2] = -w3 - w20 + w26 + w35 - w44 - w56 + w68 - w74 - w80 + w89 - w101 + w110 - w113 - w116 - w125 + w128;
    out[3] = OT_FMA(OT_FMA(OT_FMA(w12 + w15 + w20 - w35 - w41 + w47 + w53 + w65 - w68 + w86, w89, -2), w110, -2) + w113, w116, 2) + w122 + w125 - w128 + w138;
    out[4] = w3 - w26 + w44 + w56 + w74 + w80 + w89 + w101 + w110 - w116 + w136;
    out[5] = w9 + w12 + w17 + w32 - w35 + w38 - w59 + w71 - w89 + w92 + w104 + w107 - w110 + w119 - w128 + w131 + w134 + w138;
    out[6] = w9 + w17 + w20 - w29 + w38 + w41 - w47 - w53 - w65 + w68 + w71 + w92 - w98 + w104 - w107 + w119 + w131 + w134 - w136;
    out[7] = -w9 - w17 - w20 + w29 - w38 - w41 + w53 - w83 - w92 - w95 - w104 - w119 - w134 + w136;
    out[8] = OT_FMA(w12 + w32 - w35 - w41 + w47 - w59 + w65 - w68, w89, -2) + w98 + w104 + w107 - w110 - w128 + w138;
    out[9] = OT_FMA(w9 + w17 + w35 + w38 + w41 + w59 + w68 + w83, w89, 2) + w92 + w95 + w110 + w119 + w128 + w134;
    out[10] = OT_FMA(w6 - w3 + w17 - w50 + w71 + w77 + w83, w92, 2) - w101 + w107 - w116 + w134 + w138;
    out[11] = w6 + w44 - w47 - w62 - w65 + w71 + w74 - w86 + w92 - w98 - w122;
    out[12] = -w6 - w44 + w62 - w77 - w83 + w86 - w92 - w107 + w122 - w134;
    out[13] = w6 - w3 - w9 - w26 - w41 + w47 - w50 + w65 - w74 + w77 + w83 - w89 + w92 + w98 - w101 + w107 - w116 + w134 + w138;
    out[14] = w3 + w9 + w17 + w26 + w41 + w50 + w74 + w89 + w101 + w116;
