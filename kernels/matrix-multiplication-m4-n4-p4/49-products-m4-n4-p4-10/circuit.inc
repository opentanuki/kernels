/* Generated from circuit C009893,
 * matrix-multiplication-49-products-m4-n4-p4-10.txt by
 * tools/circuit_body.py: 49 products and 629 linear gates, of which 145 are
 * weighted gates OT_FMA(v, u, w), with 41 separate scalings and 29
 * negations. Inputs x, y and output out. */
    const V w1 = x[10] - x[9] + x[11] + x[13] - x[14] - x[15];
    const V w2 = OT_FMA(2*y[1], y[3], -2) - y[5] + y[7] - y[9] + y[11] - y[13] + y[15];

    const V w3 = w1 * w2;

    const V w4 = OT_FMA(OT_FMA(OT_FMA(x[8], x[9], -2), x[10], 2), x[11], 2);
    const V w5 = y[2] - y[1] + y[3];

    const V w6 = w4 * w5;

    const V w7 = OT_FMA(x[6], x[5], -2) + x[7];
    const V w8 = y[13] - y[12];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0] - 3*x[1], x[2], 2) + x[4] - 3*x[5], x[6], 2) + x[8] - 3*x[9], x[10], 2) - x[12] + 3*x[13], x[14], -2);
    const V w11 = OT_FMA(OT_FMA(OT_FMA(-2*y[5], y[6], 2) + y[7], y[9], -2), y[10], 2) + y[11];

    const V w12 = w10 * w11;

    const V w13 = -x[4] - 3*x[5] + x[6] + x[13] - x[14];
    const V w14 = OT_FMA(OT_FMA(-y[0] - 3*y[2] - y[3] + y[4] + y[5], y[8], 2), y[9], 2);

    const V w15 = w13 * w14;

    const V w16 = OT_FMA(OT_FMA(-x[0], x[1], -2) - x[4], x[5], -2);
    const V w17 = OT_FMA(y[0] - y[4], y[8], -2) + y[12];

    const V w18 = w16 * w17;

    const V w19 = -x[0] - x[2] - x[3];
    const V w20 = OT_FMA(y[5] - y[1], y[9], 2);

    const V w21 = w19 * w20;

    const V w22 = OT_FMA(OT_FMA(x[1] - x[0] - x[2] - x[4] + 3*x[5], x[6], -2) - x[8] + x[9] - x[10] + x[12] - 3*x[13], x[14], 2);
    const V w23 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2) + y[2] + y[3], y[5], -2), y[6], 2) + y[7], y[9], -2), y[10], 2) + y[11];

    const V w24 = w22 * w23;

    const V w25 = OT_FMA(x[2], x[1], -2);
    const V w26 = OT_FMA(y[4], y[0], -2) + y[8] + y[12];

    const V w27 = w25 * w26;

    const V w28 = OT_FMA(x[6], x[5], -2) + x[15];
    const V w29 = OT_FMA(2*y[1] - 6*y[2], y[3], -2) - y[5] + 3*y[6] + y[7] - y[9] + 3*y[10] + y[11] + y[12] + y[13];

    const V w30 = w28 * w29;

    const V w31 = x[2] - x[1] - x[9] + x[10];
    const V w32 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*y[0], y[1], 2) - y[3], y[4], 2), y[5], -2) + y[7], y[8], 4), y[9], -4), y[11], 2), y[12], 2), y[13], -2) + y[15];

    const V w33 = w31 * w32;

    const V w34 = OT_FMA(-x[6], x[5], 2);
    const V w35 = -y[8] - y[9] + y[12] + y[13];

    const V w36 = w34 * w35;

    const V w37 = x[13] - x[14] - x[15];
    const V w38 = OT_FMA(OT_FMA(y[6], y[2], -2), y[10], 2);

    const V w39 = w37 * w38;

    const V w40 = OT_FMA(OT_FMA(-x[10], x[9], 2) - x[11], x[13], 2) - x[14] - x[15];
    const V w41 = y[6] - y[2] + y[10];

    const V w42 = w40 * w41;

    const V w43 = x[2] - x[1] - x[3] + x[7] - x[9] + x[10] - x[11] - x[15];
    const V w44 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[1], 2) - y[2] - y[3] + y[4], y[5], -2) + y[6] + y[7], y[8], 2), y[9], -4), y[10], 2), y[11], 2), y[12], 2), y[13], -2) + y[15];

    const V w45 = w43 * w44;

    const V w46 = OT_FMA(OT_FMA(OT_FMA(-x[12], x[13], 2), x[14], -2), x[15], -2);
    const V w47 = OT_FMA(OT_FMA(OT_FMA(y[1], y[2], -2) - y[3] - y[5], y[6], 2) + y[7] - y[9], y[10], 2) + y[11];

    const V w48 = w46 * w47;

    const V w49 = OT_FMA(-x[4], x[5], -2);
    const V w50 = OT_FMA(OT_FMA(y[0] - y[1] - y[4] + y[5], y[8], -2), y[9], 2);

    const V w51 = w49 * w50;

    const V w52 = OT_FMA(OT_FMA(x[4] - 3*x[5], x[6], 2) - x[12] + 3*x[13], x[14], -2);
    const V w53 = OT_FMA(y[0], y[1], -2) + y[2] + y[3];

    const V w54 = w52 * w53;

    const V w55 = x[12] + x[14] + x[15];
    const V w56 = OT_FMA(OT_FMA(-y[5], y[6], 2) + y[7] - y[9], y[10], 2) + y[11];

    const V w57 = w55 * w56;

    const V w58 = OT_FMA(OT_FMA(-x[0] - 5*x[1], x[2], 2) + x[4] + 5*x[5], x[6], -2) - x[9] + x[10] - x[11] - x[13] + x[14] - x[15];
    const V w59 = OT_FMA(OT_FMA(-y[3], y[2], -2) + y[5], y[9], 2);

    const V w60 = w58 * w59;

    const V w61 = x[10] - x[9] + x[13] - x[14];
    const V w62 = y[9] - y[11] - y[13] + y[15];

    const V w63 = w61 * w62;

    const V w64 = x[0] - x[1] + x[2] + x[4] - x[5] + x[6] + x[8] - x[9] + x[10] - x[12] + x[13] - x[14];
    const V w65 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*y[1], y[2], 2) + y[3], y[5], -2), y[6], 2) + y[7], y[9], -2), y[10], 2) + y[11];

    const V w66 = w64 * w65;

    const V w67 = -x[0] - 3*x[1] + x[2] - x[4] - x[5];
    const V w68 = OT_FMA(OT_FMA(-y[4], y[0], 2), y[8], -2) - y[9] + y[13];

    const V w69 = w67 * w68;

    const V w70 = x[10] - x[9];
    const V w71 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[2], -2), y[3], -2) - y[5] + y[6] + y[7], y[9], -2), y[10], 2), y[11], 2);

    const V w72 = w70 * w71;

    const V w73 = x[1] - x[2] + x[3] - x[5] + x[6] - x[7] + x[9] - x[10] + x[11] + x[13] - x[14] + x[15];
    const V w74 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[1], 2) - y[2] - y[3] + y[4], y[5], -2) + y[6] + y[7], y[8], 2), y[9], -4), y[10], 2), y[11], 2);

    const V w75 = w73 * w74;

    const V w76 = x[7] - x[15];
    const V w77 = y[14] - y[12];

    const V w78 = w76 * w77;

    const V w79 = x[1] - x[0] - x[2] - x[8] + x[9] - x[10];
    const V w80 = y[2] - y[0];

    const V w81 = w79 * w80;

    const V w82 = OT_FMA(OT_FMA(x[6], x[5], -2), x[13], 2) - x[14];
    const V w83 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2) + y[2] + y[3] + y[4], y[5], -2) + y[6] + y[7] + y[8], y[9], -2) + y[10] + y[11];

    const V w84 = w82 * w83;

    const V w85 = OT_FMA(x[10], x[9], -2) + x[11] - x[12] - x[14] - x[15];
    const V w86 = OT_FMA(OT_FMA(-y[2] - y[5], y[6], 2) + y[7] - y[9], y[10], 2) + y[11];

    const V w87 = w85 * w86;

    const V w88 = x[1] - x[2] + x[3] + x[9] - x[10] + x[11];
    const V w89 = OT_FMA(2*y[12], y[13], -2) + y[15];

    const V w90 = w88 * w89;

    const V w91 = x[5] - x[6] - x[13] + x[14];
    const V w92 = OT_FMA(OT_FMA(y[0] - y[2] - y[4] + y[6], y[8], -2), y[10], 2);

    const V w93 = w91 * w92;

    const V w94 = x[0] + 3*x[1] - x[2] + x[4] + 3*x[5] - x[6];
    const V w95 = y[13] - y[9];

    const V w96 = w94 * w95;

    const V w97 = x[9] - x[10] - x[13] + x[14] + x[15];
    const V w98 = OT_FMA(OT_FMA(OT_FMA(2*y[1], y[2], -2), y[3], -2) - y[5] + y[6] + y[7] - y[9], y[10], 2) + y[11] - y[13] + y[15];

    const V w99 = w97 * w98;

    const V w100 = -x[0] - 3*x[1] + x[2];
    const V w101 = OT_FMA(OT_FMA(y[4], y[0], -2), y[8], 2);

    const V w102 = w100 * w101;

    const V w103 = y[14] - y[10];

    const V w104 = x[15] * w103;

    const V w105 = OT_FMA(OT_FMA(-x[0] - 5*x[1], x[2], 2), x[5], 2) - x[6] - x[9] + x[10] - x[11] - x[15];
    const V w106 = OT_FMA(y[3] - y[5] + y[6], y[9], -2) + y[10] + y[12];

    const V w107 = w105 * w106;

    const V w108 = OT_FMA(-x[0] - x[2] - x[3] - x[4], x[5], -2);
    const V w109 = OT_FMA(y[1] - y[5], y[9], -2) + y[12];

    const V w110 = w108 * w109;

    const V w111 = OT_FMA(x[0] + 5*x[1], x[2], -2) + x[9] - x[10] + x[11];
    const V w112 = OT_FMA(y[6], y[2], -2) + y[10] + y[12];

    const V w113 = w111 * w112;

    const V w114 = -x[4] - x[5];
    const V w115 = OT_FMA(OT_FMA(OT_FMA(-2*y[0], y[1], -2) + y[4] + y[5], y[8], 2), y[9], 2);

    const V w116 = w114 * w115;

    const V w117 = OT_FMA(x[2], x[1], -2) + x[3];
    const V w118 = OT_FMA(y[1] - y[5], y[9], -2) + y[13];

    const V w119 = w117 * w118;

    const V w120 = x[3] - x[7] + x[11] + x[15];
    const V w121 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[1], 2) - y[2] - y[3] + y[4], y[5], -2) + y[6] + y[7], y[8], 2), y[9], -4), y[10], 2), y[11], 2) + y[12], y[13], -2) + y[14] + y[15];

    const V w122 = w120 * w121;

    const V w123 = -x[0] - 3*x[1] + x[2] - x[9] + x[10];
    const V w124 = OT_FMA(-y[0] - 3*y[2] + y[4] + y[6], y[8], 2) + y[10] + y[12];

    const V w125 = w123 * w124;

    const V w126 = OT_FMA(-x[10], x[9], 2) - x[11];
    const V w127 = y[6] - y[5] + y[7] - y[9] + y[10] + y[11];

    const V w128 = w126 * w127;

    const V w129 = OT_FMA(OT_FMA(2*y[1], y[2], -2), y[3], -2) - y[5] + y[6] + y[7] - y[9] + y[10] + y[11] - y[13] + y[14] + y[15];

    const V w130 = x[11] * w129;

    const V w131 = OT_FMA(OT_FMA(-x[2], x[1], 2), x[5], -2) + x[6] + x[11] + x[15];
    const V w132 = OT_FMA(OT_FMA(2*y[1] - 6*y[2] - 3*y[3], y[6], 2) + y[7] + y[9], y[10], 2) + y[11] + y[13];

    const V w133 = w131 * w132;

    const V w134 = x[0] + x[1] + x[4] + x[5];
    const V w135 = OT_FMA(y[5], y[1], -2) + y[9] + y[13];

    const V w136 = w134 * w135;

    const V w137 = x[8] + x[10] + x[11] + x[12] + x[14] + x[15];

    const V w138 = w137 * y[2];

    const V w139 = OT_FMA(OT_FMA(x[2], x[1], -2), x[9], -2) + x[10];
    const V w140 = y[6] - y[4] - y[8] + y[10];

    const V w141 = w139 * w140;

    const V w142 = x[0] + x[2] + x[3] + x[4] + x[6] + x[7];

    const V w143 = w142 * y[12];

    out[0] = w18 - w21 - w27 - w51 + w102 - w110;
    out[1] = -w21 - w69 - w102 - w116 + w119 - w136;
    out[2] = w3 + w18 - w21 - w33 + w39 + w45 - w51 + w78 + w99 - w110 + w113 + w122 + w125 - w130;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w3, w18, -2) - w30 + w33 - w39, w51, 2) - w69 - w72 + w90 - w99 - w102 - w107, w110, 2) - 3*w113 - w116, w119, 2), w125, -2) + w133 - w136;
    out[4] = w21 + w36 + w51 - w69 - w96 - w102 + w110 + w143;
    out[5] = w9 + w21 + w69 + w96 + w102 + w110 + w116 + w143;
    out[6] = w15 + w21 - w39 + w51 + w60 + w78 - w93 + w104 + w107 + w110 + w113 + w143;
    out[7] = OT_FMA(OT_FMA(2*w9, w15, -2) - w30 + w39 + w45, w51, -2) - 3*w60 + w63 + w69 + w72 + w75 + w90 + w93 + w96 + w99 + w102 - 3*w107 - 3*w113 + w116;
    out[8] = w27 - w57 + w81 - w87 - w102 + w113 + w125 - w128 + w138 + w141;
    out[9] = w6 + w12 + w24 - w30 + w54 - w57 + w69 + w81 - w87 + w102 - w107 - w113 + w116 + w133 + w136 + w138;
    out[10] = -w3 - w39 - w57 - w87 - w99 - w128 + w130 + w138;
    out[11] = OT_FMA(OT_FMA(w3, w6, 2) + w12 + w24 - w30 + w39 + w54 + w69 + w72 + w81 + w99 + w102 - w107 - w113 + w116, w128, 2) + w133 + w136;
    out[12] = w24 - w15 + w36 + w42 + w57 - w60 + w66 - w69 + w81 + w84 + w87 - w96 - w102 - w107 - w113 + w128;
    out[13] = w24 + w30 + w48 + w54 + w57 + w60 + w66 + w69 + w81 + w96 + w102 + w107 + w113 + w116;
    out[14] = w42 - w39 + w57 + w87 + w104 + w128;
    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w24 + w30 + w39, w42, -2), w48, 2) + w54 + w60 + w63 + w66 + w69 + w72 + w81, w87, -2) + w96 + w99 + w102 + w107 + w113 + w116, w128, -2);
