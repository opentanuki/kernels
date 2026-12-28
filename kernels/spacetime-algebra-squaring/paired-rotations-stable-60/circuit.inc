/* Generated from circuit C003809,
 * spacetime-algebra-squaring-paired-rotations-stable-60.txt by
 * tools/circuit_body.py: 60 products and 70 linear gates, of which 31 are
 * weighted gates OT_FMA(v, u, w), with 26 separate scalings and 3 negations.
 * Inputs x and output out. */
    const V gn6 = x[0] - x[6];
    const V gu6 = x[0] + x[6];
    const V gn7 = x[0] - x[7];
    const V gu7 = x[0] + x[7];
    const V gs0 = x[2] + x[5];
    const V gd0 = x[2] - x[5];

    const V gp0 = gs0 * gd0;
    const V gl0 = gn7 * x[2];
    const V gr0 = gu7 * x[5];
    const V gm0 = x[7] * gd0;

    const V gs1 = x[3] + x[4];
    const V gd1 = x[3] - x[4];

    const V gp1 = gs1 * gd1;
    const V gl1 = gn7 * x[3];
    const V gr1 = gu7 * x[4];
    const V gm1 = x[7] * gd1;

    const V gs2 = x[8] + x[14];
    const V gd2 = x[8] - x[14];

    const V gp2 = gs2 * gd2;
    const V gl2 = gn6 * x[8];
    const V gr2 = gu6 * x[14];
    const V gm2 = x[6] * gd2;

    const V gs3 = x[9] + x[15];
    const V gd3 = x[9] - x[15];

    const V gp3 = gs3 * gd3;
    const V gl3 = gn6 * x[9];
    const V gr3 = gu6 * x[15];
    const V gm3 = x[6] * gd3;
    const V w0 = x[0] * x[1];
    const V w1 = x[6] * x[7];
    const V w2 = x[10] * x[11];
    const V w3 = x[12] * x[13];

    const V merge34 = OT_FMA(2*w0, w1, -2);
    const V merge35 = OT_FMA(2*w2, w3, 2);
    const V w4 = merge34 - merge35;
    const V w5 = x[0] + x[1];

    const V w9 = x[9] * x[11];
    const V w10 = x[12] * x[14];
    const V w13 = x[8] * x[11];
    const V w14 = x[12] * x[15];
    const V w17 = x[9] * x[13];
    const V w18 = x[10] * x[14];
    const V w21 = x[8] * x[13];
    const V w22 = x[10] * x[15];

    const V w23 = x[6] + x[7];
    const V diff = w5 - w23;
    const V added = w5 + w23;

    const V w6 = diff * added;
    const V w25 = x[0] * x[6];
    const V w26 = x[1] * x[7];

    const V w27 = OT_FMA(2*w25, w26, 2);

    const V w28 = w5 * w23;
    const V w29 = x[8] * x[14];
    const V w30 = x[9] * x[15];
    const V w31 = x[2] * x[5];
    const V w32 = x[3] * x[4];
    const V w34 = x[3] * x[11];
    const V w35 = x[5] * x[13];
    const V w38 = x[2] * x[11];
    const V w39 = x[4] * x[13];

    const V w41 = x[10] + x[11];

    const V w42 = w41 * w41;
    const V w43 = x[0] * x[10];
    const V w44 = x[1] * x[11];

    const V w45 = OT_FMA(2*w43, w44, 2);

    const V w46 = w5 * w41;
    const V w47 = x[4] * x[14];
    const V w48 = x[5] * x[15];
    const V w49 = x[2] * x[9];
    const V w50 = x[3] * x[8];

    const V w51 = x[12] + x[13];

    const V w52 = w51 * w51;
    const V w53 = x[0] * x[12];
    const V w54 = x[1] * x[13];

    const V w55 = OT_FMA(2*w53, w54, 2);

    const V w56 = w5 * w51;
    const V w57 = x[2] * x[14];
    const V w58 = x[3] * x[15];
    const V w59 = x[4] * x[9];
    const V w60 = x[5] * x[8];
    const V w62 = x[2] * x[12];
    const V w63 = x[4] * x[10];
    const V w66 = x[3] * x[12];
    const V w67 = x[5] * x[10];

    const V merge86 = gp1 + gp3;
    const V merge87 = gp0 + gp2;
    const V merge88 = merge86 - merge87;
    const V merge89 = merge88 - w42;
    const V merge90 = w6 - w4;
    const V merge91 = merge90 - w52;
    out[0] = merge89 + merge91;
    const V merge93 = OT_FMA(2*gl0, gm0, 2);
    const V merge94 = OT_FMA(2*w9, w10, 2);
    out[2] = merge93 - merge94;
    const V merge96 = OT_FMA(2*gl1, gm1, 2);
    const V merge97 = OT_FMA(2*w13, w14, 2);
    out[3] = merge96 - merge97;
    const V merge99 = OT_FMA(2*gr1, gm1, 2);
    const V merge100 = OT_FMA(2*w18, w17, -2);
    out[4] = merge99 + merge100;
    const V merge102 = OT_FMA(2*gr0, gm0, 2);
    const V merge103 = OT_FMA(2*w22, w21, -2);
    out[5] = merge102 + merge103;
    const V merge105 = OT_FMA(2*w30, w29, -2);
    out[6] = w27 + merge105;
    const V merge107 = OT_FMA(-w27, w28, 2);
    const V merge108 = OT_FMA(2*w32, w31, -2);
    out[7] = merge107 + merge108;
    const V merge110 = OT_FMA(2*gl2, gm2, 2);
    const V merge111 = OT_FMA(2*w34, w35, 2);
    out[8] = merge110 + merge111;
    const V merge113 = OT_FMA(2*gl3, gm3, 2);
    const V merge114 = OT_FMA(2*w38, w39, 2);
    out[9] = merge113 + merge114;
    const V merge116 = OT_FMA(2*w47, w48, -2);
    out[10] = w45 + merge116;
    const V merge118 = OT_FMA(-w45, w46, 2);
    const V merge119 = OT_FMA(merge118, w49, -2);
    out[11] = OT_FMA(merge119, w50, 2);
    const V merge121 = OT_FMA(2*w58, w57, -2);
    out[12] = w55 + merge121;
    const V merge123 = OT_FMA(-w55, w56, 2);
    const V merge124 = OT_FMA(2*w60, w59, -2);
    out[13] = merge123 + merge124;
    const V merge126 = OT_FMA(2*gr2, gm2, 2);
    const V merge127 = OT_FMA(2*w62, w63, -2);
    out[14] = merge126 + merge127;
    const V merge129 = OT_FMA(2*gr3, gm3, 2);
    const V merge130 = OT_FMA(2*w66, w67, -2);
    out[15] = merge129 + merge130;
    out[1] = w4;
