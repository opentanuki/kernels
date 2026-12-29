/* Generated from circuit C009710, octonion-multiplication-24-products.txt by
 * tools/circuit_body.py: 24 products and 296 linear gates, of which 131 are
 * weighted gates OT_FMA(v, u, w), with 89 separate scalings and 12
 * negations. Inputs x, y and output out. */
    const V w1 = OT_FMA(OT_FMA(x[3] - x[2] - x[4] - x[5], x[6], 2), x[7], -2);
    const V w2 = OT_FMA(OT_FMA(y[0] - y[1], y[4], -2), y[5], 2) + y[6] + y[7];

    const V w3 = w1 * w2;

    const V w4 = OT_FMA(-x[0], x[5], 2) + x[7];
    const V w5 = OT_FMA(-y[2] - y[5], y[7], -2);

    const V w6 = w4 * w5;

    const V w7 = x[0] + x[3] + x[5] - x[7];
    const V w8 = OT_FMA(OT_FMA(OT_FMA(y[0], y[2], 2) - y[3] + 3*y[4], y[5], 2) - y[6], y[7], -4);

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(-2*x[0] + 5*x[1] + x[2] + 5*x[4], x[5], -2) - x[6];
    const V w11 = OT_FMA(OT_FMA(OT_FMA(2*y[0] + 3*y[1] + 3*y[2], y[3], 2), y[4], -4) + y[5], y[6], 4) + y[7];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(-5*x[0] + 20*x[1], x[2], -2) - 7*x[3] - 24*x[4] + 11*x[5] - 10*x[6] + 15*x[7];
    const V w14 = OT_FMA(-5*y[0] + 20*y[2] + 11*y[3] - 15*y[4], y[5], 2) - 25*y[6] - 10*y[7];

    const V w15 = w13 * w14;

    const V w16 = OT_FMA(2*x[0], x[1], 2) - x[2] + x[3] + x[4] + x[5];
    const V w17 = OT_FMA(OT_FMA(y[1] - y[0], y[2], -2), y[3], 2) + y[6] + y[7];

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(x[0], x[3], 2) + x[7];
    const V w20 = OT_FMA(-y[2], y[1], 2) + y[5];

    const V w21 = w19 * w20;

    const V w22 = OT_FMA(-x[1], x[4], 2) + x[6];
    const V w23 = OT_FMA(y[4] - y[3], y[6], 2);

    const V w24 = w22 * w23;

    const V w25 = OT_FMA(OT_FMA(-x[0], x[2], -2) + 5*x[3] - x[5], x[6], 2) - 5*x[7];
    const V w26 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[1], -4), y[2], -4) - y[3] - 3*y[4], y[5], 2) + 3*y[6], y[7], 2);

    const V w27 = w25 * w26;

    const V w28 = OT_FMA(-x[1], x[2], 2) - x[6];
    const V w29 = OT_FMA(-y[3], y[0], 2) - y[4];

    const V w30 = w28 * w29;

    const V w31 = OT_FMA(2*x[0], x[1], -2) - x[2] - x[3] - x[4] + x[5];
    const V w32 = OT_FMA(OT_FMA(y[0] + y[1], y[2], 2), y[3], 2) + y[6] - y[7];

    const V w33 = w31 * w32;

    const V w34 = OT_FMA(x[1], x[4], 2) - x[6];
    const V w35 = OT_FMA(y[3] - y[4], y[6], 2);

    const V w36 = w34 * w35;

    const V w37 = OT_FMA(-10*x[0] + 15*x[1] + 11*x[2] - 24*x[3] + 7*x[4], x[5], 2) + 5*x[6] - 20*x[7];
    const V w38 = OT_FMA(-10*y[0] - 25*y[1] + 15*y[2], y[3], 2) + 20*y[4] - 11*y[5] + 5*y[7];

    const V w39 = w37 * w38;

    const V w40 = OT_FMA(2*x[0], x[1], -2) + x[2] + x[3] + x[4] - x[5];
    const V w41 = OT_FMA(OT_FMA(-y[0] - y[1], y[2], 2), y[3], 2) - y[6] + y[7];

    const V w42 = w40 * w41;

    const V w43 = OT_FMA(OT_FMA(-2*x[0] - 3*x[1] + x[2] - x[4], x[5], 4) + x[6], x[7], 2);
    const V w44 = y[1] + y[2] + y[5] + y[7];

    const V w45 = w43 * w44;

    const V w46 = x[1] - x[2] + x[4] + x[6];
    const V w47 = OT_FMA(OT_FMA(OT_FMA(y[1], y[0], 4) + 3*y[2], y[3], -2), y[4], -2) - y[5] + y[7];

    const V w48 = w46 * w47;

    const V w49 = OT_FMA(OT_FMA(x[2] - x[3] + x[4] + x[5], x[6], 2), x[7], -2);
    const V w50 = OT_FMA(OT_FMA(y[1] - y[0], y[4], -2), y[5], 2) - y[6] - y[7];

    const V w51 = w49 * w50;

    const V w52 = OT_FMA(2*x[0], x[1], 2) + x[2] - x[3] - x[4] - x[5];
    const V w53 = OT_FMA(OT_FMA(y[0] - y[1], y[2], -2), y[3], 2) - y[6] - y[7];

    const V w54 = w52 * w53;

    const V w55 = OT_FMA(OT_FMA(x[2] + x[3] - x[4] + x[5], x[6], 2), x[7], 2);
    const V w56 = OT_FMA(OT_FMA(y[0] + y[1], y[4], 2), y[5], 2) - y[6] + y[7];

    const V w57 = w55 * w56;

    const V w58 = OT_FMA(x[1], x[2], 2) + x[6];
    const V w59 = OT_FMA(y[3], y[0], 2) + y[4];

    const V w60 = w58 * w59;

    const V w61 = OT_FMA(-x[0], x[3], 2) - x[7];
    const V w62 = OT_FMA(y[2], y[1], 2) - y[5];

    const V w63 = w61 * w62;

    const V w64 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4) - x[3] - x[5], x[6], 2) + 3*x[7];
    const V w65 = y[0] + y[3] + y[4] - y[6];

    const V w66 = w64 * w65;

    const V w67 = OT_FMA(OT_FMA(-x[2] - x[3] + x[4] - x[5], x[6], 2), x[7], 2);
    const V w68 = OT_FMA(OT_FMA(-y[0] - y[1], y[4], 2), y[5], 2) + y[6] - y[7];

    const V w69 = w67 * w68;

    const V w70 = OT_FMA(x[0], x[5], 2) - x[7];
    const V w71 = OT_FMA(y[2] + y[5], y[7], -2);

    const V w72 = w70 * w71;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*w6, w18, -0.125f), w24, -0.25f), w33, 0.125f), w36, 0.25f), w42, -0.125f), w54, 0.125f), w72, -0.25f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.125f*w3, w21, 0.25f), w30, -0.25f), w51, 0.125f), w57, -0.125f), w60, 0.25f), w63, -0.25f), w69, 0.125f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*w3, w6, -0.25f), w18, -0.125f), w21, 0.25f), w24, 0.25f), w30, 0.25f), w33, 0.125f), w36, 0.25f), w42, 0.125f), w51, 0.125f), w54, -0.125f), w57, -0.125f), w60, 0.25f), w63, 0.25f), w69, -0.125f), w72, -0.25f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_RATIO(1, 24)*w3 - OT_RATIO(1, 6)*w6, w9, 0.125f) + OT_RATIO(1, 80)*w12 + OT_RATIO(1, 400)*w15 + OT_RATIO(1, 12)*w18 - OT_RATIO(1, 3)*w21 - OT_RATIO(1, 3)*w24 - OT_RATIO(1, 80)*w27 + OT_RATIO(1, 6)*w30 + OT_RATIO(1, 24)*w33 - OT_RATIO(1, 12)*w36 + OT_RATIO(1, 400)*w39 + OT_RATIO(1, 6)*w42, w45, -0.125f), w48, 0.125f) + OT_RATIO(1, 6)*w51 + OT_RATIO(1, 12)*w54 + OT_RATIO(1, 12)*w57 + OT_RATIO(1, 6)*w60 - OT_RATIO(1, 12)*w63, w66, -0.125f) + OT_RATIO(1, 12)*w69 - OT_RATIO(1, 6)*w72;
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*w6, w9, 0.25f), w18, 0.125f), w30, 0.25f), w45, 0.25f), w48, 0.25f), w54, -0.125f), w57, -0.125f), w60, -0.25f), w66, 0.25f), w69, 0.125f), w72, -0.25f);
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_RATIO(-5, 24)*w3 - OT_RATIO(1, 6)*w6, w9, 0.25f) - OT_RATIO(1, 10)*w12 + OT_RATIO(1, 12)*w18 - OT_RATIO(1, 12)*w21 - OT_RATIO(1, 12)*w24 + OT_RATIO(1, 10)*w27 + OT_RATIO(1, 6)*w30 - OT_RATIO(5, 24)*w33 + OT_RATIO(5, 12)*w36 + OT_RATIO(1, 24)*w42, w45, -0.25f), w48, 0.25f) + OT_RATIO(1, 24)*w51 + OT_RATIO(1, 12)*w54 + OT_RATIO(1, 12)*w57 + OT_RATIO(1, 6)*w60 + OT_RATIO(5, 12)*w63, w66, -0.25f) + OT_RATIO(1, 12)*w69 - OT_RATIO(1, 6)*w72;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*w18, w21, -0.25f), w30, -0.25f), w33, 0.125f), w42, -0.125f), w54, -0.125f), w60, 0.25f), w63, 0.25f);
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.125f*w3, w6, 0.25f), w24, 0.25f), w36, -0.25f), w51, 0.125f), w57, 0.125f), w69, -0.125f), w72, -0.25f);
