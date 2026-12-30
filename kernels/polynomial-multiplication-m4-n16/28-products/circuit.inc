/* Generated from circuit C010899,
 * polynomial-multiplication-28-products-m4-n16.txt by tools/circuit_body.py:
 * 28 products and 196 linear gates, of which 42 are weighted gates OT_FMA(v,
 * u, w), with 131 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = x[0] - x[1] + x[2] - x[3];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8);
    const V w3 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8);
    const V w4 = x[0] + 3*x[1] + 9*x[2] + 27*x[3];
    const V w5 = y[0] + y[1] + y[2] + y[3];
    const V w6 = y[0] - y[1] + y[2] - y[3];
    const V w7 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4), y[3], 8);
    const V w8 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], 4), y[3], -8);
    const V w9 = y[0] + 3*y[1] + 9*y[2] + 27*y[3];

    const V w10 = x[0] * y[0];
    const V w11 = w0 * w5;
    const V w12 = w1 * w6;
    const V w13 = w2 * w7;
    const V w14 = w3 * w8;
    const V w15 = w4 * w9;
    const V w16 = x[3] * y[3];

    out[1] = OT_FMA(OT_FMA(w11 + OT_RATIO(1, 20)*w14 + OT_RATIO(1, 30)*w15 - OT_RATIO(1, 3)*w10, w12, -0.5f), w13, -0.25f) - 12*w16;
    out[2] = OT_FMA(OT_RATIO(2, 3)*w11 + OT_RATIO(2, 3)*w12, w16, 4) - 1.25f*w10 - OT_RATIO(1, 24)*w13 - OT_RATIO(1, 24)*w14;
    out[3] = OT_RATIO(5, 12)*w10 - OT_RATIO(7, 12)*w11 - OT_RATIO(1, 24)*w12 + OT_RATIO(7, 24)*w13 - OT_RATIO(1, 24)*w14 - OT_RATIO(1, 24)*w15 + 15*w16;
    const V w20 = 0.25f*w10 - OT_RATIO(1, 6)*w11 - OT_RATIO(1, 6)*w12 + OT_RATIO(1, 24)*w13 + OT_RATIO(1, 24)*w14 - 5*w16;
    const V w21 = OT_RATIO(1, 12)*w11 + OT_RATIO(1, 24)*w12 + OT_RATIO(1, 120)*w15 - OT_RATIO(1, 12)*w10 - OT_RATIO(1, 24)*w13 - OT_RATIO(1, 120)*w14 - 3*w16;
    const V w22 = y[4] + y[5] + y[6] + y[7];
    const V w23 = y[4] - y[5] + y[6] - y[7];
    const V w24 = OT_FMA(OT_FMA(OT_FMA(y[4], y[5], 2), y[6], 4), y[7], 8);
    const V w25 = OT_FMA(OT_FMA(OT_FMA(y[4], y[5], -2), y[6], 4), y[7], -8);
    const V w26 = y[4] + 3*y[5] + 9*y[6] + 27*y[7];

    const V w27 = x[0] * y[4];
    const V w28 = w0 * w22;
    const V w29 = w1 * w23;
    const V w30 = w2 * w24;
    const V w31 = w3 * w25;
    const V w32 = w4 * w26;
    const V w33 = x[3] * y[7];

    const V w34 = OT_FMA(OT_FMA(w28 + OT_RATIO(1, 20)*w31 + OT_RATIO(1, 30)*w32 - OT_RATIO(1, 3)*w27, w29, -0.5f), w30, -0.25f) - 12*w33;
    const V w35 = OT_FMA(OT_RATIO(2, 3)*w28 + OT_RATIO(2, 3)*w29, w33, 4) - 1.25f*w27 - OT_RATIO(1, 24)*w30 - OT_RATIO(1, 24)*w31;
    out[7] = OT_RATIO(5, 12)*w27 - OT_RATIO(7, 12)*w28 - OT_RATIO(1, 24)*w29 + OT_RATIO(7, 24)*w30 - OT_RATIO(1, 24)*w31 - OT_RATIO(1, 24)*w32 + 15*w33;
    const V w37 = 0.25f*w27 - OT_RATIO(1, 6)*w28 - OT_RATIO(1, 6)*w29 + OT_RATIO(1, 24)*w30 + OT_RATIO(1, 24)*w31 - 5*w33;
    const V w38 = OT_RATIO(1, 12)*w28 + OT_RATIO(1, 24)*w29 + OT_RATIO(1, 120)*w32 - OT_RATIO(1, 12)*w27 - OT_RATIO(1, 24)*w30 - OT_RATIO(1, 120)*w31 - 3*w33;
    out[4] = w20 + w27;
    out[5] = w21 + w34;
    out[6] = w16 + w35;
    const V w42 = y[8] + y[9] + y[10] + y[11];
    const V w43 = y[8] - y[9] + y[10] - y[11];
    const V w44 = OT_FMA(OT_FMA(OT_FMA(y[8], y[9], 2), y[10], 4), y[11], 8);
    const V w45 = OT_FMA(OT_FMA(OT_FMA(y[8], y[9], -2), y[10], 4), y[11], -8);
    const V w46 = y[8] + 3*y[9] + 9*y[10] + 27*y[11];

    const V w47 = x[0] * y[8];
    const V w48 = w0 * w42;
    const V w49 = w1 * w43;
    const V w50 = w2 * w44;
    const V w51 = w3 * w45;
    const V w52 = w4 * w46;
    const V w53 = x[3] * y[11];

    const V w54 = OT_FMA(OT_FMA(w48 + OT_RATIO(1, 20)*w51 + OT_RATIO(1, 30)*w52 - OT_RATIO(1, 3)*w47, w49, -0.5f), w50, -0.25f) - 12*w53;
    const V w55 = OT_FMA(OT_RATIO(2, 3)*w48 + OT_RATIO(2, 3)*w49, w53, 4) - 1.25f*w47 - OT_RATIO(1, 24)*w50 - OT_RATIO(1, 24)*w51;
    out[11] = OT_RATIO(5, 12)*w47 - OT_RATIO(7, 12)*w48 - OT_RATIO(1, 24)*w49 + OT_RATIO(7, 24)*w50 - OT_RATIO(1, 24)*w51 - OT_RATIO(1, 24)*w52 + 15*w53;
    const V w57 = 0.25f*w47 - OT_RATIO(1, 6)*w48 - OT_RATIO(1, 6)*w49 + OT_RATIO(1, 24)*w50 + OT_RATIO(1, 24)*w51 - 5*w53;
    const V w58 = OT_RATIO(1, 12)*w48 + OT_RATIO(1, 24)*w49 + OT_RATIO(1, 120)*w52 - OT_RATIO(1, 12)*w47 - OT_RATIO(1, 24)*w50 - OT_RATIO(1, 120)*w51 - 3*w53;
    out[8] = w37 + w47;
    out[9] = w38 + w54;
    out[10] = w33 + w55;
    const V w62 = y[12] + y[13] + y[14] + y[15];
    const V w63 = y[12] - y[13] + y[14] - y[15];
    const V w64 = OT_FMA(OT_FMA(OT_FMA(y[12], y[13], 2), y[14], 4), y[15], 8);
    const V w65 = OT_FMA(OT_FMA(OT_FMA(y[12], y[13], -2), y[14], 4), y[15], -8);
    const V w66 = y[12] + 3*y[13] + 9*y[14] + 27*y[15];

    const V w67 = x[0] * y[12];
    const V w68 = w0 * w62;
    const V w69 = w1 * w63;
    const V w70 = w2 * w64;
    const V w71 = w3 * w65;
    const V w72 = w4 * w66;
    const V w73 = x[3] * y[15];

    const V w74 = OT_FMA(OT_FMA(w68 + OT_RATIO(1, 20)*w71 + OT_RATIO(1, 30)*w72 - OT_RATIO(1, 3)*w67, w69, -0.5f), w70, -0.25f) - 12*w73;
    const V w75 = OT_FMA(OT_RATIO(2, 3)*w68 + OT_RATIO(2, 3)*w69, w73, 4) - 1.25f*w67 - OT_RATIO(1, 24)*w70 - OT_RATIO(1, 24)*w71;
    out[15] = OT_RATIO(5, 12)*w67 - OT_RATIO(7, 12)*w68 - OT_RATIO(1, 24)*w69 + OT_RATIO(7, 24)*w70 - OT_RATIO(1, 24)*w71 - OT_RATIO(1, 24)*w72 + 15*w73;
    out[16] = 0.25f*w67 - OT_RATIO(1, 6)*w68 - OT_RATIO(1, 6)*w69 + OT_RATIO(1, 24)*w70 + OT_RATIO(1, 24)*w71 - 5*w73;
    out[17] = OT_RATIO(1, 12)*w68 + OT_RATIO(1, 24)*w69 + OT_RATIO(1, 120)*w72 - OT_RATIO(1, 12)*w67 - OT_RATIO(1, 24)*w70 - OT_RATIO(1, 120)*w71 - 3*w73;
    out[12] = w57 + w67;
    out[13] = w58 + w74;
    out[14] = w53 + w75;
    out[0] = w10;
    out[18] = w73;
