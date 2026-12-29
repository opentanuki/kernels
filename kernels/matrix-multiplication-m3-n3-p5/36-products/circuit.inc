/* Generated from circuit C010348,
 * matrix-multiplication-36-products-m3-n3-p5.txt by tools/circuit_body.py:
 * 36 products and 370 linear gates, of which 38 are weighted gates OT_FMA(v,
 * u, w), with 2 separate scalings and 22 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[1] + x[6] + x[7];
    const V w2 = y[8] + y[9];

    const V w3 = w1 * w2;

    const V w4 = x[5] - x[4] + x[7] - x[8];
    const V w5 = y[5] + y[6] + y[7] + y[8];

    const V w6 = w4 * w5;

    const V w7 = -x[3] - x[4] + x[6] + x[7];
    const V w8 = y[6] + y[8] + y[9];

    const V w9 = w7 * w8;

    const V w10 = x[1] - x[0] - x[2] - x[6] + x[7] - x[8];
    const V w11 = y[5] + y[6];

    const V w12 = w10 * w11;

    const V w13 = x[2] - x[1] - x[4] + x[5];
    const V w14 = y[6] - y[7] + y[8] + y[9];

    const V w15 = w13 * w14;

    const V w16 = -x[2];
    const V w17 = y[13] + y[14];

    const V w18 = w16 * w17;

    const V w19 = -x[8];
    const V w20 = OT_FMA(-y[0] - y[1] - y[2] - y[3] + y[10], y[11], 2) + y[13];

    const V w21 = w19 * w20;

    const V w22 = OT_FMA(OT_FMA(-x[0], x[1], 2), x[2], -2) - x[6];
    const V w23 = -y[2] - y[3] + y[11] + y[13];

    const V w24 = w22 * w23;

    const V w25 = x[3] - x[6];
    const V w26 = OT_FMA(OT_FMA(-y[0], y[1], -2) - y[2], y[3], -2) - y[4] + y[6] + y[8] + y[9];

    const V w27 = w25 * w26;

    const V w28 = -x[0] - x[6];
    const V w29 = -y[0] - y[1] + y[2] - y[4] + y[8] + y[9] + y[10] + y[14];

    const V w30 = w28 * w29;

    const V w31 = x[1] - x[0] - x[2] - x[6] - x[8];
    const V w32 = -y[5] - y[6] + y[11] + y[13];

    const V w33 = w31 * w32;

    const V w34 = -x[2] - x[5];
    const V w35 = OT_FMA(y[1], y[2], -2) - y[6] + y[7] - y[8] - y[9] + y[12];

    const V w36 = w34 * w35;

    const V w37 = y[1] - y[2] + y[3] + y[4];

    const V w38 = x[0] * w37;

    const V w39 = x[0] - x[1] + x[2];
    const V w40 = y[2] + y[3];

    const V w41 = w39 * w40;

    const V w42 = x[4] - x[5] + x[8];
    const V w43 = y[5] + y[6] + y[7] + y[8] - y[11] + y[12];

    const V w44 = w42 * w43;

    const V w45 = x[0] + x[6] + x[7];
    const V w46 = y[1] - y[2] + y[8] + y[9];

    const V w47 = w45 * w46;

    const V w48 = x[6] + x[7];
    const V w49 = y[2] - y[1];

    const V w50 = w48 * w49;

    const V w51 = x[6] - x[3] + x[7];
    const V w52 = y[2] - y[1] + y[6] + y[8] + y[9];

    const V w53 = w51 * w52;

    const V w54 = x[2] + x[3] + x[5];
    const V w55 = OT_FMA(y[1], y[2], -2) + y[11] + y[13] + y[14];

    const V w56 = w54 * w55;

    const V w57 = y[7] + y[8] + y[9] - y[11] + y[12];

    const V w58 = x[4] * w57;

    const V w59 = -x[7];
    const V w60 = OT_FMA(y[2] - y[1] + y[5], y[6], 2) + y[8];

    const V w61 = w59 * w60;

    const V w62 = x[1] - x[0] - x[2] - x[3] - x[5];
    const V w63 = y[11] - y[9] + y[13];

    const V w64 = w62 * w63;

    const V w65 = x[3] + x[5];
    const V w66 = y[11] + y[13] + y[14];

    const V w67 = w65 * w66;

    const V w68 = x[5] - x[4];
    const V w69 = y[12] - y[11];

    const V w70 = w68 * w69;

    const V w71 = x[2] - x[4] + x[5];
    const V w72 = y[7] - y[6] - y[8] - y[9] - y[11] + y[12];

    const V w73 = w71 * w72;

    const V w74 = -x[0] - x[2] - x[3] - x[5];
    const V w75 = OT_FMA(y[1], y[2], -2) - y[9] + y[11] + y[13];

    const V w76 = w74 * w75;

    const V w77 = x[0] - x[1] + x[2] + x[3];
    const V w78 = OT_FMA(OT_FMA(-y[2] - y[3], y[9], -2), y[11], 2) - y[12] + y[13];

    const V w79 = w77 * w78;

    const V w80 = x[0] - x[1] + x[2] + x[6];
    const V w81 = -y[2] - y[3] + y[11] + y[13];

    const V w82 = w80 * w81;

    const V w83 = x[0] - x[1] + x[2] + x[3] + x[4] - x[5];
    const V w84 = y[9] - y[11] + y[12];

    const V w85 = w83 * w84;

    const V w86 = x[5] - x[8];
    const V w87 = OT_FMA(OT_FMA(y[5] + y[6] + y[7] + y[8] + y[10], y[11], 2) + y[12], y[13], 2) + y[14];

    const V w88 = w86 * w87;

    const V w89 = x[0] + x[6] + x[8];
    const V w90 = OT_FMA(OT_FMA(-y[0] - y[1] - y[2] - y[3] + y[10], y[11], 2), y[13], 2) + y[14];

    const V w91 = w89 * w90;

    const V w92 = -x[3];
    const V w93 = -y[2] - y[3] - y[4] + y[11] + y[13] + y[14];

    const V w94 = w92 * w93;

    const V w95 = -x[6] - x[8];
    const V w96 = y[0] + y[1] + y[2] + y[3];

    const V w97 = w95 * w96;

    const V w98 = x[3] + x[8];
    const V w99 = y[0] + y[1] + y[2] + y[3] + y[11] + y[13] + y[14];

    const V w100 = w98 * w99;

    const V w101 = OT_FMA(y[6], y[8], 2) + y[9] + y[11] + y[13];

    const V w102 = x[1] * w101;

    const V w103 = x[0] + x[2] + x[6] + x[8];
    const V w104 = y[5] + y[6] + y[10] + y[11] + y[13] + y[14];

    const V w105 = w103 * w104;

    out[0] = OT_FMA(OT_FMA(OT_FMA(w24, w3, 2) - w33 - w41, w47, -2), w50, -2) - w56 + w64 + w67 - w76 + w82 - w91 + w97 - w102 + w105;
    out[1] = OT_FMA(OT_FMA(OT_FMA(w18, w3, -2), w47, 2), w50, 2) + w56 - w64 - w67 + w76 + w102;
    out[2] = w15 - w3 + w18 + w47 + w50 + w56 - w64 - w67 - w70 + w73 + w76 + w102;
    out[3] = w3 - w18 - w24 + w41 - w47 - w50 - w56 + w64 + w67 - w76 - w82;
    out[4] = w24 + w38 - w41 + w56 - w64 - w67 + w76 + w82;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w18, w9, 2) - w21 + w36 + w41 + w44, w50, 2), w53, -2) + w56 + w64, w67, -2) + w70 + w73 + w79 + w85 + w88 + w100;
    out[6] = OT_FMA(OT_FMA(OT_FMA(-w18, w9, -2) - w36, w50, -2), w53, 2) - w56 - w58 + w67 - w73;
    out[7] = -w9 - w18 - w36 - w50 + w53 - w56 + w67 + w70 - w73;
    out[8] = w9 + w18 + w36 - w41 + w50 - w53 + w56 + w58 - w64 - w67 - w70 + w73 - w79 - w85;
    out[9] = w41 + w64 + w67 + w70 + w79 + w85 + w94;
    out[10] = OT_FMA(OT_FMA(OT_FMA(w12, w24, -2) - w27 + w30 + w33 - w38 + w41 + w47, w50, 2) - w53 - 3*w82 + w91 - w94, w97, -2) - w100;
    out[11] = OT_FMA(OT_FMA(OT_FMA(-w21, w24, 2) + w27 - w30 + w38 - w47, w50, -2) + w53, w82, 4) - w91 + w94 + w97 + w100;
    out[12] = OT_FMA(OT_FMA(w6 - w21, w24, 2) + w27 - w30 + w38 + w44 - w47 - w50 + w53 + w61 + w70, w82, 4) - w91 + w94 + w97 + w100;
    out[13] = OT_FMA(w21 - w12, w24, -2) - w27 + w30 - w33 - w38 - w41 + w47 + w50 - w53 - w61 - 5*w82 + w91 - w94 - w97 - w100;
    out[14] = w12 + w27 + w33 + w41 + w53 + w61 + w82 + w94 + w97 + w100;
