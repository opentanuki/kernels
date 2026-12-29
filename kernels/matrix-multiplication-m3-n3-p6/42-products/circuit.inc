/* Generated from circuit C010680,
 * matrix-multiplication-42-products-m3-n3-p6.txt by tools/circuit_body.py:
 * 42 products and 728 linear gates, of which 47 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 20 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] + x[4] - x[5] - x[8];
    const V w2 = y[7] + y[11] + y[12] - y[14] - y[16] + y[17];

    const V w3 = w1 * w2;

    const V w4 = x[4] - x[5] + x[8];
    const V w5 = y[11] + y[12] - y[14] - y[16] + y[17];

    const V w6 = w4 * w5;

    const V w7 = x[0] - x[3] + x[8];
    const V w8 = OT_FMA(y[0], y[1], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[15] + y[16];

    const V w9 = w7 * w8;

    const V w10 = -x[1] - x[3] + x[6] + x[7];
    const V w11 = y[1] + y[2] + y[5];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(y[2], y[1], 2) - y[3] + y[5] - y[6] - y[7] + y[9] + y[10] - y[13] + y[15];

    const V w14 = x[3] * w13;

    const V w15 = x[1] - x[4] + x[5] - x[8];
    const V w16 = y[11] + y[13] + y[14] + y[17];

    const V w17 = w15 * w16;

    const V w18 = x[1] - x[2] - x[4] + x[5] - x[7] + x[8];
    const V w19 = -y[1] - y[5] - y[12] + y[15] + y[17];

    const V w20 = w18 * w19;

    const V w21 = y[6] - y[8] - y[10] + y[11] + y[12] - y[14] - y[16] + y[17];

    const V w22 = x[4] * w21;

    const V w23 = -x[3] - x[8];
    const V w24 = OT_FMA(y[0], y[1], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[13] + y[15];

    const V w25 = w23 * w24;

    const V w26 = OT_FMA(y[0], y[1], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[14] + y[15] + y[16];

    const V w27 = x[8] * w26;

    const V w28 = -x[7];
    const V w29 = y[0] + y[1] + y[2] - y[3] - y[6] - y[8] + y[9] + y[11] - y[12] + y[15] + y[17];

    const V w30 = w28 * w29;

    const V w31 = x[8] - x[2];
    const V w32 = y[0] + y[1] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] + y[14] + y[15] + y[16];

    const V w33 = w31 * w32;

    const V w34 = -x[0] - x[2] - x[4] + x[5] + x[6] + x[7];
    const V w35 = -y[6] - y[7] + y[9] + y[10];

    const V w36 = w34 * w35;

    const V w37 = -x[2] - x[3] + x[8];
    const V w38 = y[0] + y[1] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[13] + y[15];

    const V w39 = w37 * w38;

    const V w40 = x[5] - x[8];
    const V w41 = y[11] + y[17];

    const V w42 = w40 * w41;

    const V w43 = x[2] - x[1] + x[4] - x[5] + x[7] - x[8];
    const V w44 = y[7] + y[11] - y[12] + y[15] + y[17];

    const V w45 = w43 * w44;

    const V w46 = x[3] - x[0];
    const V w47 = OT_FMA(y[0], y[1], 2) + y[2] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[15] + y[16];

    const V w48 = w46 * w47;

    const V w49 = x[3] - x[0] + x[6];
    const V w50 = y[0] + y[1] - y[3] - y[6] + y[9] + y[11] - y[12] + y[15] + y[17];

    const V w51 = w49 * w50;

    const V w52 = x[3] - x[6] - x[7];
    const V w53 = y[0] - y[2] - y[4] + y[5];

    const V w54 = w52 * w53;

    const V w55 = x[1] - x[2] - x[4] + x[5] + x[8];
    const V w56 = y[7] + y[11] + y[13] + y[14] + y[17];

    const V w57 = w55 * w56;

    const V w58 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7] + x[8];
    const V w59 = y[1] + y[5];

    const V w60 = w58 * w59;

    const V w61 = x[0] + x[2] - x[3] - x[8];
    const V w62 = y[0] + y[1] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[15] + y[16];

    const V w63 = w61 * w62;

    const V w64 = x[0] + x[1] - x[3] - x[4] - x[6] - x[7];
    const V w65 = y[9] - y[6] + y[11] - y[12] + y[15] + y[17];

    const V w66 = w64 * w65;

    const V w67 = x[7] - x[1];
    const V w68 = OT_FMA(OT_FMA(y[1], y[0], 2) - y[3] - y[4] + y[5], y[6], -2) + y[9] + y[10] + y[11] - y[12] + y[15] + y[17];

    const V w69 = w67 * w68;

    const V w70 = -x[6] - x[7];
    const V w71 = y[0] + y[1] + y[2] - y[3] - y[6] - y[7] + y[9] + y[10] - y[12] + y[15] + y[17];

    const V w72 = w70 * w71;

    const V w73 = x[6] - x[3];

    const V w74 = w73 * y[5];

    const V w75 = -x[0] - x[2] + x[6] + x[8];
    const V w76 = y[0] + y[1] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10];

    const V w77 = w75 * w76;

    const V w78 = x[5] - x[4] + x[6] + x[7];
    const V w79 = OT_FMA(y[1], y[0], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] + y[15] + y[17];

    const V w80 = w78 * w79;

    const V w81 = x[5] - x[4] + x[7] - x[8];

    const V w82 = w81 * y[11];

    const V w83 = -x[0] - x[1] + x[3] + x[6] + x[7];
    const V w84 = OT_FMA(-y[2], y[0], 2) - y[3] - y[4] - y[6] + y[9] + y[11] - y[12] + y[15] + y[17];

    const V w85 = w83 * w84;

    const V w86 = x[5] - x[2] + x[8];
    const V w87 = y[7] + y[11] + y[13] + y[17];

    const V w88 = w86 * w87;

    const V w89 = x[0] + x[1] - x[6] - x[7];
    const V w90 = y[1] + y[2] + y[5] - y[6] - y[7] + y[9] + y[10];

    const V w91 = w89 * w90;

    const V w92 = -x[6] - x[8];
    const V w93 = OT_FMA(y[0], y[1], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] + y[15] + y[17];

    const V w94 = w92 * w93;

    const V w95 = x[2] - x[1] + x[4] - x[5] + x[6] + x[7];
    const V w96 = -y[6] - y[7] + y[9] + y[10] - y[12] + y[15] + y[17];

    const V w97 = w95 * w96;

    const V w98 = x[0] - x[3] - x[6] - x[7];
    const V w99 = y[0] + y[1] + y[2] - y[3] - y[6] + y[9] + y[11] - y[12] + y[15] + y[17];

    const V w100 = w98 * w99;

    const V w101 = x[1] - x[7];
    const V w102 = OT_FMA(OT_FMA(-y[2], y[0], 2) - y[3] - y[4], y[6], -2) + y[7] + y[8] + y[9] + y[10] + y[11] - y[12] + y[15] + y[17];

    const V w103 = w101 * w102;

    const V w104 = x[0] + x[1] - x[4] + x[5] - x[6] - x[7];
    const V w105 = OT_FMA(y[1], y[0], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10];

    const V w106 = w104 * w105;

    const V w107 = x[4] - x[5];
    const V w108 = OT_FMA(OT_FMA(y[1], y[0], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10], y[12], -2) + y[14] + y[15] + y[16];

    const V w109 = w107 * w108;

    const V w110 = -x[7];
    const V w111 = y[0] - y[2] - y[4] + y[5] - y[6] + y[8] + y[10];

    const V w112 = w110 * w111;

    const V w113 = x[4] - x[1];
    const V w114 = y[7] + y[8] + y[11] + y[13] + y[14] + y[17];

    const V w115 = w113 * w114;

    const V w116 = -x[0] - x[2] + x[3] + x[5];
    const V w117 = -y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[15] + y[16];

    const V w118 = w116 * w117;

    const V w119 = x[2] - x[1] + x[4] - x[5];
    const V w120 = -y[6] - y[7] + y[9] + y[10] + y[13] + y[14] + y[17];

    const V w121 = w119 * w120;

    out[0] = w3 + w9 + w12 - w14 + w20 - w25 - w27 + w30 - w33 + w36 + w48 - w54 + w57 + w60 + w69 - w72 - w74 + w77 + w91 + w94 + w106 + w109 + w112 + w121;
    out[1] = OT_FMA(OT_FMA(w3 - w6 + w9 - w17 - w25, w27, -2), w33, -2) + w39 + w57 - w63;
    out[2] = -w3 - w9 - w14 + w17 + w20 + w27 + w30 + w33 + w36 - w39 + w45 - w48 - w51 - w54 + w60 + w69 - w72 - w80 - w82 + w91 - w100 + w103 - w109 + w121;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3 - w6 + w9 + w12, w14, -2) - w17 + w20, w25, -2), w27, -2) + w30, w33, -2) + w36 - w54 + w57 + w60 - w63 + w69 - w74 + w77 - w85, w91, 2) + w94 + w97 - w100 + w112;
    out[4] = OT_FMA(OT_FMA(w3, w9, 2), w12, 2) + w14 + w20 - w27 - w33 + w36 + w39 + 3*w48 + w57 + w60 + w63 - w72 - w74 + w77 + w85 + w91 + w94 + w100 + w106 + w109 + w121;
    out[5] = w6 + w12 + w14 + w17 + w25 + w27 + w33 + w36 + w48 + w54 + w63 + w72 + w80 + w91 + w109 + w121;
    out[6] = OT_FMA(OT_FMA(w9 - w6 + w12 - w14 + w17, w20, 2) + w22 - w25 - w27 + w30 + w36 - w42 + w45 + w48 - w51 - w54 + w57, w60, 2) + w63 + w66 + w69 - w72 - w74 + w77 - w80 - w82 + w85 + w91 + w94 + w97 - w100 + w103 + w106 + w115 + w118 + w121;
    out[7] = w3 - w6 - w25 - w27 - w33 + w39 - w42 + w88;
    out[8] = -w3 - w14 + w17 + w20 + w30 + w33 + w36 - w39 + w45 - w51 - w54 + w57 + w60 + w69 - w72 - w80 - w82 - w88 + w91 - w100 + w103 - w109 + w115 + w121;
    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9, w6, -2) + w12, w14, -2) + w17, w20, 2) + w22, w25, -2), w27, -2) + w30 + w36, w42, -2) + w45 + w48 - w51 - w54 + w57, w60, 2) + w63 + w69 - w72 - w74 + w77 - w80 - w82, w91, 2) + w94 + w97 - w100 + w103 - w109 + w115 + w118 + w121;
    out[10] = w3 + w9 + w12 + w14 + w20 - w33 + w39 + w48 + w60 + w63 + w66 - w74 + w77 + w85 + w88 + w94 + w97 + w106 + w109 + w118;
    out[11] = w6 + w14 + w25 + w27 + w42 + w54 + w72 + w80 + w109;
    out[12] = w9 + w12 - w14 + w20 - w25 - w27 + w30 + w36 + w45 + w48 - w54 + w57 + w60 - w72 - w74 + w91 + w94 + w112 + w121;
    out[13] = OT_FMA(w9 - w6 + w12 - w14 + w20 - w25, w27, -2) + w36 + w45 + w48 - w54 + w57 + w60 - w72 - w74 - w80 - w82 + w91 - w109 + w121;
    out[14] = w27 - w9 + w30 - w48 - w51 - w100;
    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9 - w6, w12, 2), w14, -2), w20, 2), w25, -2), w27, -2) + w30, w36, 2) + w45 + w48 - w51, w54, -2) + w57, w60, 2) - w72, w74, -2) - w80 - w82, w91, 2) + w94 + w97 - w100 - w109 + w112 + w121;
    out[16] = OT_FMA(OT_FMA(w12, w9, 2) + w20 - w27 + w36 + w45, w48, 2) + w51 + w57 + w60 - w72 + w91 + w94 + w100 + w121;
    out[17] = w6 + w14 + w25 + w27 + w54 + w72 + w74 + w80 + w82 + w109;
