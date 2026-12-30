/* Generated from circuit C011938,
 * matrix-multiplication-35-products-m3-n2-p7-3.txt by tools/circuit_body.py:
 * 35 products and 559 linear gates, of which 33 are weighted gates OT_FMA(v,
 * u, w), with 141 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[1] + y[2] + y[3];

    const V w2 = x[0] * w1;

    const V w3 = y[7] + y[11] + y[12] + y[13];

    const V w4 = x[1] * w3;

    const V w5 = x[0] - x[2];
    const V w6 = y[0] + y[1] + y[2] + y[3];

    const V w7 = w5 * w6;

    const V w8 = x[2] + x[3] + x[4] + x[5];
    const V w9 = y[9] + y[10] + y[12] + y[13];

    const V w10 = w8 * w9;

    const V w11 = y[0] + y[2] - y[7] - y[9];

    const V w12 = x[5] * w11;

    const V w13 = x[0] + x[1] - x[3] - x[4] - x[5];
    const V w14 = y[0] - y[1] - y[2] + y[3] - y[4] - y[5] + y[6] + y[12] + y[13];

    const V w15 = w13 * w14;

    const V w16 = x[4] + x[5];
    const V w17 = y[2] + y[3] - y[4] + y[5] + y[6];

    const V w18 = w16 * w17;

    const V w19 = x[2] + x[4];
    const V w20 = y[1] + y[2] - y[6] - y[8] - y[9] + y[13];

    const V w21 = w19 * w20;

    const V w22 = x[0] - x[4] - x[5];
    const V w23 = y[0] + y[2] - y[7] - 3*y[8] - y[9] + 3*y[12] + 3*y[13];

    const V w24 = w22 * w23;

    const V w25 = x[2] + x[4];
    const V w26 = y[2] + y[3] + y[5] + y[6] - y[9] - y[10] - y[12] - y[13];

    const V w27 = w25 * w26;

    const V w28 = OT_FMA(OT_FMA(y[0] + y[1], y[2], 2), y[3], 2) - y[4];

    const V w29 = x[0] * w28;

    const V w30 = x[0] + x[1] - x[4] - x[5];
    const V w31 = y[12] + y[13];

    const V w32 = w30 * w31;

    const V w33 = x[0] + x[1] - x[4] - x[5];
    const V w34 = OT_FMA(OT_FMA(y[7] + 3*y[8] + y[9], y[12], -2), y[13], -2);

    const V w35 = w33 * w34;

    const V w36 = OT_RATIO(4, 5)*y[8] + y[9] - OT_RATIO(1, 5)*y[10] + OT_RATIO(1, 5)*y[11] - y[13];

    const V w37 = x[3] * w36;

    const V w38 = x[0] + x[1] - x[3] - x[4] - x[5];
    const V w39 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] - y[1], y[2], 2) + y[3] - y[4], y[5], 2) + y[6] + y[7] + 3*y[8] + y[9], y[12], -2), y[13], -2);

    const V w40 = w38 * w39;

    const V w41 = x[4] + x[5];
    const V w42 = y[0] + y[2];

    const V w43 = w41 * w42;

    const V w44 = OT_FMA(OT_FMA(y[0], y[2], 2), y[3], 2) - y[4] + y[5] + y[6];

    const V w45 = x[0] * w44;

    const V w46 = y[7] + y[8] + y[9] + y[10];

    const V w47 = x[1] * w46;

    const V w48 = OT_RATIO(-2, 3)*y[0] - OT_RATIO(2, 3)*y[2] + y[4];

    const V w49 = x[2] * w48;

    const V w50 = x[0] + x[1] - x[2] - x[3] - x[4] - x[5];
    const V w51 = y[0] - y[1] + y[2] + y[3] - y[4] + y[5] + y[6];

    const V w52 = w50 * w51;

    const V w53 = x[1] - x[3] - x[5];
    const V w54 = y[0] - y[1] + y[3] - y[4] + y[6] - y[7] + y[8] - y[10] + y[11] - y[13];

    const V w55 = w53 * w54;

    const V w56 = x[2] + x[4] + x[5];
    const V w57 = OT_FMA(y[2] + y[3] - y[4] + y[5] + y[6], y[8], -2) - 3*y[9] - y[10] - y[12] + y[13];

    const V w58 = w56 * w57;

    const V w59 = y[8] - y[12] - y[13];

    const V w60 = x[1] * w59;

    const V w61 = x[1] - x[3] - x[5];
    const V w62 = y[0] - y[1] + y[2] + y[3] - y[4] + y[5] + y[6] - y[7] + y[8] - y[9] - y[10] + y[11] - y[12] - y[13];

    const V w63 = w61 * w62;

    const V w64 = x[0] - x[4];
    const V w65 = y[5] + y[6] - y[12] - y[13];

    const V w66 = w64 * w65;

    const V w67 = x[2] + x[3] + x[4] + x[5];
    const V w68 = y[8] + y[9] - y[13];

    const V w69 = w67 * w68;

    const V w70 = OT_FMA(OT_FMA(y[0], y[2], 4) + 3*y[3] - 3*y[4] + 3*y[5] + 3*y[6] - y[7], y[9], -4) - 3*y[10] + 3*y[11] - 3*y[12] - 3*y[13];

    const V w71 = x[5] * w70;

    const V w72 = x[0] - x[4];
    const V w73 = y[0] + 3*y[1] + y[2] - y[7] - 3*y[8] - y[9];

    const V w74 = w72 * w73;

    const V w75 = y[7] + OT_RATIO(3, 5)*y[8] + y[9] + OT_RATIO(3, 5)*y[10] - OT_RATIO(3, 5)*y[11];

    const V w76 = x[3] * w75;

    const V w77 = x[1] - x[2] - x[3] - x[4] - x[5];
    const V w78 = y[0] - y[1] + y[2] + y[3] - y[4] + y[5] + y[6] + y[9] + y[10] + y[12] + y[13];

    const V w79 = w77 * w78;

    const V w80 = OT_RATIO(2, 3)*y[8] + y[9] - OT_RATIO(1, 3)*y[10] - y[13];

    const V w81 = x[3] * w80;

    const V w82 = x[0] - x[4] - x[5];
    const V w83 = y[2] + y[3] - y[4] + y[5] + y[6] - y[12] - y[13];

    const V w84 = w82 * w83;

    const V w85 = x[2] + x[4] + x[5];
    const V w86 = y[0] + OT_RATIO(8, 5)*y[2] + OT_RATIO(3, 5)*y[3] - OT_RATIO(3, 5)*y[4] + OT_RATIO(3, 5)*y[5] + OT_RATIO(3, 5)*y[6] + OT_RATIO(9, 5)*y[8] + OT_RATIO(6, 5)*y[9] - OT_RATIO(3, 5)*y[10] - OT_RATIO(3, 5)*y[12] - OT_RATIO(12, 5)*y[13];

    const V w87 = w85 * w86;

    const V w88 = x[1] - x[2] - x[3] - x[4] - x[5];
    const V w89 = y[2] + y[5] - y[8] - y[9] + y[13];

    const V w90 = w88 * w89;

    const V w91 = x[0] + x[1] - x[2] - x[3] - x[4] - x[5];
    const V w92 = OT_FMA(OT_FMA(y[0] - y[1], y[2], 2) + y[3] - y[4], y[5], 2) + y[6];

    const V w93 = w91 * w92;

    out[0] = w2 - w10 - w45 + w47 + w52 - w60 - w79;
    out[1] = w2 + w18 + w32 - w45 + w60 + w84;
    out[2] = OT_FMA(w10 - w2 + w24 - w32 + w35 + w43 + w45 - w47 - w52, w60, -2) + w79;
    out[3] = OT_FMA(-w18 - w24 - w35 - w43 + w45 + w47, w60, 2) - w84;
    out[4] = OT_FMA(w4 + w10 - w18 - w29 - w32, w45, 2) - w47 - w52 + w60 + w79 - w84;
    out[5] = w2 - w10 - w24 + w32 - w35 - w43 - w45 + w47 + w60 + w69 - w79 - w90 + w93;
    out[6] = w10 + w18 + w24 - w29 + w35 + w43 + w45 - w47 - w60 - w69 + w79 + w84 + w90 - w93;
    out[7] = w2 - w7 - w10 + OT_RATIO(1, 3)*w12 + w18 - w21 + OT_RATIO(1, 3)*w24 + w29 + 3*w37 + OT_RATIO(2, 3)*w43 - w45 - w49 - w55 - OT_RATIO(3, 5)*w58 - w60 + w63 + w66 - OT_RATIO(1, 3)*w74 + w76 - 3*w81 - OT_RATIO(2, 3)*w87 - w90;
    out[8] = OT_FMA(OT_FMA(w2 - w7 + OT_RATIO(1, 3)*w12 - OT_RATIO(1, 3)*w15 - w21 + OT_RATIO(1, 3)*w24 + w29 + OT_RATIO(1, 3)*w32 + OT_RATIO(2, 3)*w35, w37, -2) - OT_RATIO(2, 3)*w40 + OT_RATIO(2, 3)*w43 - w45 - w49 + w52 - w55 + OT_RATIO(2, 5)*w58 - w60 + w63 + w66, w69, 2) - OT_RATIO(1, 3)*w74 - OT_RATIO(2, 3)*w76 - OT_RATIO(2, 3)*w87 - w90;
    out[9] = w7 - w2 + w10 - OT_RATIO(1, 3)*w12 - w18 + w21 - OT_RATIO(1, 3)*w24 - w29 - OT_RATIO(5, 3)*w43 + w45 + w49 + w55 + w60 - w63 - w66 - 3*w69 + OT_RATIO(1, 3)*w74 + 3*w81 + OT_RATIO(5, 3)*w87 + w90;
    out[10] = OT_FMA(OT_RATIO(-1, 3)*w12 + OT_RATIO(1, 3)*w15 + w21 - OT_RATIO(1, 3)*w24 - w29 - OT_RATIO(1, 3)*w32 - OT_RATIO(2, 3)*w35, w37, 2) + OT_RATIO(2, 3)*w40 + OT_RATIO(1, 3)*w43 + w45 + w49 - w52 + w55 + OT_RATIO(1, 5)*w58 + w60 - w63 - w66 + w69 + OT_RATIO(1, 3)*w74 + OT_RATIO(2, 3)*w76 - 3*w81 - OT_RATIO(1, 3)*w87 + w90;
    out[11] = OT_FMA(5*w37 - OT_RATIO(2, 3)*w43 + w49 - OT_RATIO(2, 5)*w58, w69, -2) - 3*w81 + OT_RATIO(2, 3)*w87;
    out[12] = w2 - w7 - w10 + OT_RATIO(1, 3)*w12 - OT_RATIO(1, 3)*w15 + w18 - w21 + OT_RATIO(1, 3)*w24 + w29 + OT_RATIO(1, 3)*w32 - OT_RATIO(1, 3)*w35 + w37 + OT_RATIO(1, 3)*w40 + OT_RATIO(5, 3)*w43 - w45 - w49 + w52 - w55 - w60 + w63 + w66 + 3*w69 - OT_RATIO(1, 3)*w74 + OT_RATIO(1, 3)*w76 - 3*w81 - OT_RATIO(5, 3)*w87 - w90 - w93;
    out[13] = w10 + OT_RATIO(1, 3)*w12 - w18 - w21 + OT_RATIO(1, 3)*w24 + w29 + w35 - 3*w37 - w40 - w43 - w45 - w55 + OT_RATIO(2, 5)*w58 - w60 + w63 + w66 - w69 - OT_RATIO(1, 3)*w74 - w76 + 3*w81 + w87 - w90 + w93;
    out[14] = OT_FMA(w2 - w4 - w10 - OT_RATIO(1, 3)*w15 + OT_RATIO(1, 3)*w24 + OT_RATIO(1, 3)*w32 + OT_RATIO(2, 3)*w35 - OT_RATIO(2, 3)*w40 - w45, w47, 2) + w52 - 3*w60 + w63 + OT_RATIO(1, 3)*w71 - OT_RATIO(1, 3)*w74 - OT_RATIO(5, 3)*w76 - w79 + w84;
    out[15] = w2 + OT_RATIO(1, 3)*w12 + w18 + OT_RATIO(1, 3)*w24 - w45 - OT_RATIO(1, 3)*w74 + w84;
    out[16] = OT_FMA(w4 - w2 + w10 - w12 + OT_RATIO(1, 3)*w15 - OT_RATIO(1, 3)*w24 - OT_RATIO(1, 3)*w32 - OT_RATIO(2, 3)*w35 + OT_RATIO(2, 3)*w40 + w43 + w45, w47, -2) - w52 + 3*w60 - w63 - OT_RATIO(1, 3)*w71 + OT_RATIO(1, 3)*w74 + OT_RATIO(5, 3)*w76 + w79 - w84;
    out[17] = OT_FMA(-w4 - w10 + w12 - OT_RATIO(1, 3)*w15 + OT_RATIO(1, 3)*w24 + w27 + w29 + OT_RATIO(1, 3)*w32 + OT_RATIO(2, 3)*w35 - OT_RATIO(2, 3)*w40 - OT_RATIO(1, 3)*w43 - w45, w47, 2) - w49 + w52 - OT_RATIO(3, 5)*w58 - 3*w60 + w63 + w66 + OT_RATIO(1, 3)*w71 - OT_RATIO(1, 3)*w74 - OT_RATIO(5, 3)*w76 - w79 - OT_RATIO(2, 3)*w87;
    out[18] = OT_RATIO(-1, 3)*w12 + w27 + OT_RATIO(2, 3)*w43 - w49 - OT_RATIO(3, 5)*w58 + OT_RATIO(1, 3)*w71 - OT_RATIO(2, 3)*w87;
    out[19] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w2 - w4 - w10 + w12 + OT_RATIO(1, 3)*w24 + w35 - w37 - w40 - w43 - w45, w47, 2) - w55, w60, -4), w63, 2) + w69 + OT_RATIO(1, 3)*w71 - OT_RATIO(1, 3)*w74, w76, -2) - w79 + w84 - w90 + w93;
    out[20] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w4 + w10 - w12 + w18 - OT_RATIO(1, 3)*w24 - w29 - w35 + w37 + w40 + w43 + w45, w47, -2) + w55, w60, 4), w63, -2) - w66 - w69 - OT_RATIO(1, 3)*w71 + OT_RATIO(1, 3)*w74, w76, 2) + w79 + w90 - w93;
