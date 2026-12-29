/* Generated from circuit C010350,
 * matrix-multiplication-33-products-m2-n4-p5-2.txt by tools/circuit_body.py:
 * 33 products and 359 linear gates, of which 70 are weighted gates OT_FMA(v,
 * u, w), with 5 separate scalings and 19 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] - x[1];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[2], 2), y[3], -2) + y[10], y[12], -2), y[13], 2);

    const V w3 = w1 * w2;

    const V w4 = x[3] - x[1] - x[4] + x[5] - x[6];
    const V w5 = y[8] + y[9] + y[13];

    const V w6 = w4 * w5;

    const V w7 = y[7] - y[6] + y[9];

    const V w8 = x[5] * w7;

    const V w9 = x[1] - x[2];
    const V w10 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[2], 2), y[3], -2) - y[5] + y[7] + y[10], y[12], -2), y[13], 2);

    const V w11 = w9 * w10;

    const V w12 = x[2] - x[6];
    const V w13 = OT_FMA(OT_FMA(y[0], y[2], -2), y[3], 2) + y[6] + y[8] + y[11] + y[13] - y[14] - y[15] + y[16] + y[17] + y[18];

    const V w14 = w12 * w13;

    const V w15 = -x[0] - x[2];
    const V w16 = y[7] - y[5] - y[10] + y[12] + y[14];

    const V w17 = w15 * w16;

    const V w18 = x[0] - x[1] + x[2] - x[4] + x[5] - x[6];
    const V w19 = y[7] - y[5] + y[13];

    const V w20 = w18 * w19;

    const V w21 = x[4] - x[0] - x[5] + x[6];
    const V w22 = -y[3] - y[5] + y[7] + y[13];

    const V w23 = w21 * w22;

    const V w24 = x[5] - x[1];
    const V w25 = y[8] + y[13] + y[18];

    const V w26 = w24 * w25;

    const V w27 = -x[0] - x[3] + x[4] + x[7];
    const V w28 = OT_FMA(OT_FMA(y[0], y[2], -2), y[3], 2) - y[14] - y[15] + y[17];

    const V w29 = w27 * w28;

    const V w30 = x[0] + x[2];
    const V w31 = OT_FMA(OT_FMA(y[0], y[2], -2), y[3], 2);

    const V w32 = w30 * w31;

    const V w33 = -x[4] - x[6];
    const V w34 = y[1] - y[2] + y[8] + y[9] + y[13];

    const V w35 = w33 * w34;

    const V w36 = x[3] - x[1] + x[5] - x[7];
    const V w37 = OT_FMA(OT_FMA(y[0], y[2], -2), y[3], 2) - y[14] - y[15] + y[16] + y[17] + y[18];

    const V w38 = w36 * w37;

    const V w39 = y[0] - y[2] - y[4] - y[5] + y[7] - y[10] + y[12] + y[14];

    const V w40 = x[0] * w39;

    const V w41 = y[16] - y[17] + y[18];

    const V w42 = x[7] * w41;

    const V w43 = x[2] - x[3] + x[4] + x[7];
    const V w44 = OT_FMA(OT_FMA(-y[0], y[2], 2), y[3], -2) + y[14];

    const V w45 = w43 * w44;

    const V w46 = -x[6];
    const V w47 = y[1] - y[2] - y[11] + y[12];

    const V w48 = w46 * w47;

    const V w49 = -x[3];
    const V w50 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[2], 2), y[3], -2) + y[5], y[7], -2) + y[9] + y[10], y[12], -2) - y[17] + y[19];

    const V w51 = w49 * w50;

    const V w52 = x[1] - x[3];
    const V w53 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[2], 2), y[3], -2) + y[5] - y[6] - y[7], y[8], 2) + 3*y[9] + y[10], y[12], -2), y[13], 2);

    const V w54 = w52 * w53;

    const V w55 = x[5] - x[4] - x[6];
    const V w56 = y[8] - y[3] + y[9] + y[13];

    const V w57 = w55 * w56;

    const V w58 = x[2] - x[1] + x[5] - x[6];
    const V w59 = OT_FMA(OT_FMA(y[0], y[2], -2), y[3], 2) - y[5] + y[6] + y[7] + y[8] + 3*y[13] - y[14] - y[15] + y[16] + y[17] + y[18];

    const V w60 = w58 * w59;

    const V w61 = -x[0] - x[6];
    const V w62 = y[2] - y[1] - y[5] + y[7] - y[10] + y[12] + y[14];

    const V w63 = w61 * w62;

    const V w64 = x[4] - x[0];
    const V w65 = OT_FMA(y[0] + y[1], y[2], -2) + y[3] + y[5] - y[7] - y[13] - y[14] - y[15] + y[17];

    const V w66 = w64 * w65;

    const V w67 = y[14] - y[4] - y[16] + y[17] + y[19];

    const V w68 = x[7] * w67;

    const V w69 = x[0] - x[4] - x[7];
    const V w70 = y[4] - y[14] - y[15] + y[17];

    const V w71 = w69 * w70;

    const V w72 = x[1] - x[3] - x[5] + x[7];
    const V w73 = OT_FMA(OT_FMA(y[0], y[2], -2), y[3], 2) - y[14] - y[15] + y[16] + y[17];

    const V w74 = w72 * w73;

    const V w75 = y[8] + y[9] + y[13] - y[15] + y[17] + y[18] + y[19];

    const V w76 = x[3] * w75;

    const V w77 = -x[4] - x[7];
    const V w78 = y[14] - y[4];

    const V w79 = w77 * w78;

    const V w80 = x[3] - x[1];
    const V w81 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[2], 2), y[3], -2) + y[5], y[6], -2), y[8], 2) + 3*y[9] + y[10], y[12], -2), y[13], 2);

    const V w82 = w80 * w81;

    const V w83 = x[3] - x[2] + x[6];
    const V w84 = OT_FMA(OT_FMA(OT_FMA(y[0], y[2], -2), y[3], 2) - y[5] + y[6] + y[7] + y[8] - y[10], y[12], 2) + y[13] - y[15] + y[16] + y[17] + y[18];

    const V w85 = w83 * w84;

    const V w86 = x[1] - x[3] - x[5];
    const V w87 = y[7] - y[6] + y[8] + y[9] + y[13] + y[18];

    const V w88 = w86 * w87;

    const V w89 = x[6] - x[5];
    const V w90 = y[13] - y[3];

    const V w91 = w89 * w90;

    const V w92 = x[4] + x[6];
    const V w93 = y[8] + y[9] + y[13] + y[14];

    const V w94 = w92 * w93;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w3, w6, -2) + w8, w17, 2), w20, 2), w23, 2) + w26, w29, 2) + w32, w40, 2), w45, 2) + w51 - w54, w57, 2), w71, 2) + w76, w79, 2) + w88;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w8, w6, -2) + w11 + w14, w20, 2), w23, 2) + w26 + w29 + w40 + w45 + w48, w57, 2) + w63 + w71 + w79 + w82 + w85 + w88;
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w8, w6, -2) + w11 + w17, w20, 2), w23, 2) + w26 + w29 + w40 + w45 + w51 - w54, w57, 2) + w71 + w76 + w79 + w88;
    out[3] = w3 - w6 - w8 + w11 + w20 + w23 - w26 - w54 + w57 - w82 - w88;
    out[4] = w8 + w26 + w29 + w32 + w45 + w54 + w71 + w76 + w79 + w82 + w88;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w3 - 3*w6 + w8, w23, 2), w35, 2) - w38, w40, 2) - w42 + w45 - w54, w57, 2) + w60, w63, 2), w66, 2), w71, 2), w79, 2) + w85 + w94;
    out[6] = OT_FMA(OT_FMA(-w3, w6, -2) + w8 + w23 + w40 + w45 + w48, w57, 2) + w60 + w63 + w66 + w71 + w74 + w79 + w82 + w85 + w88 + w91;
    out[7] = OT_FMA(-w3 - 3*w6 + w8 + w23 + w35 - w38 + w40 - w42 + w45 - w54, w57, 2) + w60 + w63 + w66 + w71 + w79 + w85 + w91;
    out[8] = -w6 - w8 - w38 - w54 + w57 - w74 - w82 - w88 + w91;
    out[9] = w6 + w8 + w38 + w42 + w54 + w68 + w74 + w79 + w82 + w88 + w94;
