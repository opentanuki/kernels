/* Generated from circuit C010349,
 * matrix-multiplication-40-products-m2-n5-p5-3.txt by tools/circuit_body.py:
 * 40 products and 682 linear gates, of which 125 are weighted gates
 * OT_FMA(v, u, w), with 26 separate scalings and 10 negations. Inputs x, y
 * and output out. */
    const V w1 = x[4] - x[0] + x[5] - x[9];
    const V w2 = y[3] - y[1] - y[6] + y[8] - y[11] + y[13];

    const V w3 = w1 * w2;

    const V w4 = x[7] - x[5] + x[8];
    const V w5 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*y[1], y[4], 2) + y[5], y[6], -2) - y[8], y[9], 2), y[11], -2), y[14], 2) - y[15], y[16], 2) - y[19] - y[21] + y[24];

    const V w6 = w4 * w5;

    const V w7 = x[2] - x[0] - x[5] + x[7] + x[9];
    const V w8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*y[0], y[1], 2), y[2], 2) - y[5] + y[6] + y[7], y[10], -2), y[11], 2), y[12], 2) - y[20] + y[21] + y[22];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(-x[5], x[9], 2);
    const V w11 = y[0] - y[1] - y[3] + y[4] + y[5] - y[6] - y[8] + y[9] + y[15] - y[16] - y[18] + y[19] + y[20] - y[21] - y[23] + y[24];

    const V w12 = w10 * w11;

    const V w13 = x[2] - x[0] + x[4] + x[5] - x[7] - x[9];
    const V w14 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*y[0], y[1], 2), y[2], 2), y[3], 2) - y[5] + y[6] + y[7], y[8], 2), y[10], -2), y[11], 2), y[12], 2) + y[13] + y[18] - y[20] + y[21] + y[22], y[23], 2);

    const V w15 = w13 * w14;

    const V w16 = OT_FMA(OT_FMA(x[2], x[0], -2), x[4], 2);
    const V w17 = OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], -2) - y[2] - y[3] + y[4] + y[5], y[6], -2) - y[7] + y[9], y[10], 2) - y[11] - y[12] - y[13] - y[15] + y[17] + y[19] + y[20] - y[21] - y[23] + y[24];

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(-x[6], x[5], 2) - x[7] - x[9];
    const V w20 = OT_FMA(OT_FMA(y[3] - y[1], y[6], -2), y[8], 2) - y[16] + y[18] - y[21] + y[23];

    const V w21 = w19 * w20;

    const V w22 = OT_FMA(3*x[0] - x[1], x[2], -2) - x[3] - x[4] - x[5] + x[7] + x[8];
    const V w23 = y[5] - y[8] - y[15] + y[16];

    const V w24 = w22 * w23;

    const V w25 = x[6] - x[5] + x[7] + x[8] - x[9];
    const V w26 = y[5] - y[6] - y[8] + y[9];

    const V w27 = w25 * w26;

    const V w28 = x[0] - x[2];
    const V w29 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2) + 3*y[2] + y[4] - y[5], y[7], 2) + y[9], y[10], -2), y[11], 2), y[12], 2) - y[15], y[17], 2) + y[19] - y[20], y[22], 2) + y[24];

    const V w30 = w28 * w29;

    const V w31 = OT_FMA(-3*x[5] + x[6], x[7], 2) + x[9];
    const V w32 = y[3] - y[1] - y[6] + y[8] - y[16] + y[18] - y[21] + y[23];

    const V w33 = w31 * w32;

    const V w34 = x[0] - x[4] - x[5] + x[7] + x[8];
    const V w35 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*y[1], y[4], 2) + y[5], y[6], -2) - y[8], y[9], 2), y[11], -2), y[14], 2) - y[15] + y[16] + y[18] - y[19] - y[21] + y[24];

    const V w36 = w34 * w35;

    const V w37 = x[1] - x[0] + x[5] - x[6];
    const V w38 = OT_FMA(OT_FMA(OT_FMA(-y[1] - y[3], y[4], 2), y[8], -2) + y[9] - y[11], y[14], 2) - y[18] - y[21] - y[23] + y[24];

    const V w39 = w37 * w38;

    const V w40 = x[4] - x[0];
    const V w41 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], -2), y[3], -2), y[4], 2), y[5], 2), y[6], -2), y[8], -2), y[9], 2), y[10], 2), y[11], -2), y[13], -2), y[14], 2) - y[15] + y[16] + y[18] - y[19] + y[20] - y[21] - y[23] + y[24];

    const V w42 = w40 * w41;

    const V w43 = x[2] + x[3] - x[4];
    const V w44 = OT_FMA(OT_FMA(OT_FMA(-y[1], y[4], 2) + y[5] - y[6] - y[8], y[9], 2) - y[11], y[14], 2) - y[15] + y[16] + y[18] - y[19] - y[21] + y[24];

    const V w45 = w43 * w44;

    const V w46 = x[0] - x[2] - x[3] - x[5] + x[7] + x[8];
    const V w47 = y[5] - y[8] - y[15] + y[18];

    const V w48 = w46 * w47;

    const V w49 = OT_FMA(x[0] - x[1], x[5], -2) + x[6] + x[7] - x[8] + x[9];
    const V w50 = OT_FMA(OT_FMA(OT_FMA(-y[1], y[4], 2) + y[5] - y[6] - y[8], y[9], 2) - y[11], y[14], 2) - y[15] + y[16] - y[19] - y[21] + y[24];

    const V w51 = w49 * w50;

    const V w52 = OT_FMA(x[2] - x[0] + 3*x[5] - x[6], x[7], -2) - x[9];
    const V w53 = OT_FMA(y[3] - y[1] + y[5], y[6], -2) - y[7] + y[8] - y[15] + y[17] + y[18] - y[21] + y[23];

    const V w54 = w52 * w53;

    const V w55 = OT_FMA(OT_FMA(-3*x[0] + x[1], x[2], 2) + x[3] + x[4] + 3*x[5] - x[6], x[7], -2) - x[8] - x[9];
    const V w56 = y[11] - y[14] - y[16] + y[19];

    const V w57 = w55 * w56;

    const V w58 = -x[7] - x[8] + x[9];
    const V w59 = OT_FMA(OT_FMA(OT_FMA(-2*y[1], y[4], 2) - y[6] + y[9], y[11], -2), y[14], 2) - y[21] + y[24];

    const V w60 = w58 * w59;

    const V w61 = OT_FMA(3*x[0] - x[1], x[2], -2) - x[3] - x[4] - x[5] + x[6] + x[7] + x[8] - x[9];
    const V w62 = y[8] - y[5] + y[11] - y[14] - y[16] + y[19];

    const V w63 = w61 * w62;

    const V w64 = OT_FMA(x[2] - x[0] - x[5], x[9], 2);
    const V w65 = OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], -2) - y[2] - y[3] + y[4], y[5], 2), y[6], -2) - y[7] - y[8] + y[9] + y[10] - y[11] - y[12] + y[17] - y[18] + y[19] + y[20] - y[21] - y[23] + y[24];

    const V w66 = w64 * w65;

    const V w67 = OT_FMA(2*x[0], x[2], -2) - x[4];
    const V w68 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2), y[2], 2) + y[3], y[4], 2) + y[7], y[9], 2), y[10], -2) + y[11], y[12], 2), y[14], 2) - y[15] + y[16] + y[18] - y[19] - y[20] + y[22] + y[23] + y[24];

    const V w69 = w67 * w68;

    const V w70 = OT_FMA(OT_FMA(3*x[0] - x[1], x[2], -2) - x[4] - 3*x[5] + x[6], x[7], 2) + x[9];
    const V w71 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[3] - y[1], y[4], 2), y[5], 2), y[6], -2) - y[7], y[9], 2) - y[11], y[14], 2), y[15], -2), y[16], 2) + y[17] + y[18] - y[19] - y[21] + y[23] + y[24];

    const V w72 = w70 * w71;

    const V w73 = OT_FMA(-3*x[0] + x[1], x[2], 2) + x[3] + x[4];
    const V w74 = y[4] - y[1] - y[6] + y[9] - y[15] + y[19] - y[21] + y[24];

    const V w75 = w73 * w74;

    const V w76 = x[2] - x[0] - x[3] + x[4];
    const V w77 = OT_FMA(OT_FMA(OT_FMA(-y[1], y[4], 2) + y[5] - y[6] - y[8], y[9], 2) - y[11], y[14], 2) - y[15] + y[16] - y[19] - y[21] + y[24];

    const V w78 = w76 * w77;

    const V w79 = OT_FMA(OT_FMA(x[0], x[4], -2) - x[5], x[9], 2);
    const V w80 = OT_FMA(OT_FMA(y[0], y[1], -2) - y[2] + y[4] + y[5], y[6], -2) - y[7] + y[9] + y[10] - y[11] - y[12] - y[15] + y[17] + y[19] - y[21] + y[24];

    const V w81 = w79 * w80;

    const V w82 = OT_FMA(x[1] - x[0] + 3*x[5] - x[6], x[7], -2) - x[9];
    const V w83 = OT_FMA(OT_FMA(OT_FMA(y[3] - y[1], y[4], 2) + y[5] - y[6], y[9], 2) - y[11], y[14], 2) - y[15] + y[16] + y[18] - y[19] - y[21] + y[23] + y[24];

    const V w84 = w82 * w83;

    const V w85 = x[1] - x[0] - x[5] + x[7] + x[9];
    const V w86 = OT_FMA(y[1] + y[3], y[8], 2) + y[11] + y[18] + y[21] + y[23];

    const V w87 = w85 * w86;

    const V w88 = x[2] - x[0] + x[5] - x[7];
    const V w89 = OT_FMA(OT_FMA(-2*y[0], y[1], 2), y[2], 2) - 3*y[5] + 3*y[6] + 3*y[7] - y[10] + y[11] + y[12] + y[15] - y[16] - y[17] - y[20] + y[21] + y[22];

    const V w90 = w88 * w89;

    const V w91 = x[1] - x[0] + x[2] + x[3] - x[4] + x[5] - x[6] - x[7] - x[8] + x[9];
    const V w92 = OT_FMA(OT_FMA(-y[1], y[4], 2) - y[6], y[9], 2) + y[14] - y[15] + y[17] + y[19] - y[21] + y[24];

    const V w93 = w91 * w92;

    const V w94 = x[5] - x[7] - x[9];
    const V w95 = OT_FMA(OT_FMA(OT_FMA(-2*y[0], y[1], 2) - y[5] + y[6], y[10], -2), y[11], 2) - y[20] + y[21];

    const V w96 = w94 * w95;

    const V w97 = OT_FMA(OT_FMA(x[7], x[5], -2), x[9], 2);
    const V w98 = OT_FMA(y[1], y[0], -2) + y[3] - y[5] + y[6] - y[10] + y[14] - y[15] + y[16] + y[18] - y[19] - y[20] + y[23];

    const V w99 = w97 * w98;

    const V w100 = OT_FMA(OT_FMA(-x[1], x[0], 2), x[2], -2) - x[3] + x[4];
    const V w101 = y[4] - y[1] - y[6] + y[9] - y[15] + y[17] + y[19] - y[21] + y[24];

    const V w102 = w100 * w101;

    const V w103 = OT_FMA(OT_FMA(3*x[0] - x[1], x[2], -2) - x[3] - x[4] - x[5], x[9], 2);
    const V w104 = y[4] - y[1] - y[6] + y[9] - y[16] + y[19] - y[21] + y[24];

    const V w105 = w103 * w104;

    const V w106 = x[2] - x[0] - x[5] + x[6] + x[7] + x[8] - x[9];
    const V w107 = y[16] - y[15] + y[17];

    const V w108 = w106 * w107;

    const V w109 = x[0] - x[1] - x[5] + x[6] + x[7] + x[8] - x[9];
    const V w110 = OT_FMA(OT_FMA(-y[1], y[4], 2) + y[9] - y[11], y[14], 2) - y[21] + y[24];

    const V w111 = w109 * w110;

    const V w112 = OT_FMA(x[1], x[0], -2) + x[2] + x[4];
    const V w113 = OT_FMA(y[1] + y[3] - y[7], y[8], 2) + y[11] + y[17] + y[18] + y[21] + y[23];

    const V w114 = w112 * w113;

    const V w115 = x[4] - x[0] - x[5] + x[7] + x[9];
    const V w116 = OT_FMA(OT_FMA(y[1], y[0], -2) + y[3] - y[5] + y[6], y[10], -2) + y[11] + y[13] - y[20] + y[23];

    const V w117 = w115 * w116;

    const V w118 = x[0] - x[1];
    const V w119 = y[1] + y[3] + y[8] + y[11] + y[18] + y[21] + y[23];

    const V w120 = w118 * w119;

    out[0] = w6 + w9 + w12 + w15 + w18 - w24 - w36 + w45 + w48 - w66 + w69 - w75 + w78 + w81 + w87 + w96 - w105 + w117 + w120;
    out[1] = w6 - w24 + w33 - w36 + w45 + w48 + w54 + w72 + w78 + w84 + w114 + w120;
    out[2] = w9 + w15 + w18 + w30 - w75 + w87 + w96 - w102 - w114 + w117;
    out[3] = w9 + w15 + w42 + w45 + w69 + w78 + w87 + w96 + w117 + w120;
    out[4] = w27 + w33 + w54 + w63 + w72 + w75 + w78 + w84 + w93 + w102 + w108 + w111 + w114 + w120;
    out[5] = w6 + w12 - w24 + w39 + w51 - w57 + w60 - w63 - w75 + w84 + w87 + w96 + w99 - w105 + w111 + w120;
    out[6] = w6 + w21 + w33 + w39 + w51 + w60 + w84 + w87 + w111 + w120;
    out[7] = w9 - w21 - w24 + w30 + w54 - w57 - w63 + w66 - w75 + w90 + w96 + w99 - w105 + w108;
    out[8] = w3 + w36 + w39 + w42 + w51 + w60 + w84 + w87 + w96 + w111 + w117 + w120;
    out[9] = w21 + w24 + w27 + w33 + w39 + w51 + w57 + w63 + w75 + w84 + w87 + w105 + w111 + w120;
