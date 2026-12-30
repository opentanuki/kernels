/* Generated from circuit C010913,
 * polynomial-multiplication-21-products-m8-n8-2.txt by
 * tools/circuit_body.py: 21 products and 276 linear gates, of which 60 are
 * weighted gates OT_FMA(v, u, w), with 160 separate scalings and 0
 * negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = x[0] - x[1] + x[2] - x[3];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8);
    const V w3 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8);
    const V w4 = x[0] + 3*x[1] + 9*x[2] + 27*x[3];
    const V w5 = x[0] + x[4];
    const V w6 = x[0] + x[1] + x[2] + x[3] + x[4] + x[5] + x[6] + x[7];
    const V w7 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7];
    const V w8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8) + x[4], x[5], 2), x[6], 4), x[7], 8);
    const V w9 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8) + x[4], x[5], -2), x[6], 4), x[7], -8);
    const V w10 = x[0] + 3*x[1] + 9*x[2] + 27*x[3] + x[4] + 3*x[5] + 9*x[6] + 27*x[7];
    const V w11 = x[3] + x[7];
    const V w12 = x[4] + x[5] + x[6] + x[7];
    const V w13 = x[4] - x[5] + x[6] - x[7];
    const V w14 = OT_FMA(OT_FMA(OT_FMA(x[4], x[5], 2), x[6], 4), x[7], 8);
    const V w15 = OT_FMA(OT_FMA(OT_FMA(x[4], x[5], -2), x[6], 4), x[7], -8);
    const V w16 = x[4] + 3*x[5] + 9*x[6] + 27*x[7];
    const V w17 = y[0] + y[1] + y[2] + y[3];
    const V w18 = y[0] - y[1] + y[2] - y[3];
    const V w19 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4), y[3], 8);
    const V w20 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], 4), y[3], -8);
    const V w21 = y[0] + 3*y[1] + 9*y[2] + 27*y[3];
    const V w22 = y[0] + y[4];
    const V w23 = y[0] + y[1] + y[2] + y[3] + y[4] + y[5] + y[6] + y[7];
    const V w24 = y[0] - y[1] + y[2] - y[3] + y[4] - y[5] + y[6] - y[7];
    const V w25 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4), y[3], 8) + y[4], y[5], 2), y[6], 4), y[7], 8);
    const V w26 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], 4), y[3], -8) + y[4], y[5], -2), y[6], 4), y[7], -8);
    const V w27 = y[0] + 3*y[1] + 9*y[2] + 27*y[3] + y[4] + 3*y[5] + 9*y[6] + 27*y[7];
    const V w28 = y[3] + y[7];
    const V w29 = y[4] + y[5] + y[6] + y[7];
    const V w30 = y[4] - y[5] + y[6] - y[7];
    const V w31 = OT_FMA(OT_FMA(OT_FMA(y[4], y[5], 2), y[6], 4), y[7], 8);
    const V w32 = OT_FMA(OT_FMA(OT_FMA(y[4], y[5], -2), y[6], 4), y[7], -8);
    const V w33 = y[4] + 3*y[5] + 9*y[6] + 27*y[7];

    const V w34 = x[0] * y[0];
    const V w35 = w0 * w17;
    const V w36 = w1 * w18;
    const V w37 = w2 * w19;
    const V w38 = w3 * w20;
    const V w39 = w4 * w21;
    const V w40 = x[3] * y[3];
    const V w41 = w5 * w22;
    const V w42 = w6 * w23;
    const V w43 = w7 * w24;
    const V w44 = w8 * w25;
    const V w45 = w9 * w26;
    const V w46 = w10 * w27;
    const V w47 = w11 * w28;
    const V w48 = x[4] * y[4];
    const V w49 = w12 * w29;
    const V w50 = w13 * w30;
    const V w51 = w14 * w31;
    const V w52 = w15 * w32;
    const V w53 = w16 * w33;
    const V w54 = x[7] * y[7];

    out[1] = OT_FMA(OT_FMA(w35 + OT_RATIO(1, 20)*w38 + OT_RATIO(1, 30)*w39 - OT_RATIO(1, 3)*w34, w36, -0.5f), w37, -0.25f) - 12*w40;
    out[2] = OT_FMA(OT_RATIO(2, 3)*w35 + OT_RATIO(2, 3)*w36, w40, 4) - 1.25f*w34 - OT_RATIO(1, 24)*w37 - OT_RATIO(1, 24)*w38;
    out[3] = OT_RATIO(5, 12)*w34 - OT_RATIO(7, 12)*w35 - OT_RATIO(1, 24)*w36 + OT_RATIO(7, 24)*w37 - OT_RATIO(1, 24)*w38 - OT_RATIO(1, 24)*w39 + 15*w40;
    out[4] = OT_RATIO(1, 24)*w37 + OT_RATIO(1, 24)*w38 + w41 - 0.75f*w34 - OT_RATIO(1, 6)*w35 - OT_RATIO(1, 6)*w36 - 5*w40 - w48;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*w34 - OT_RATIO(11, 12)*w35 + OT_RATIO(13, 24)*w36 + OT_RATIO(5, 24)*w37 - OT_RATIO(7, 120)*w38 - OT_RATIO(1, 40)*w39 + 9*w40 - OT_RATIO(1, 3)*w41 + w42, w43, -0.5f), w44, -0.25f) + OT_RATIO(1, 20)*w45 + OT_RATIO(1, 30)*w46 - 12*w47 + OT_RATIO(1, 3)*w48 - w49, w50, 0.5f), w51, 0.25f) - OT_RATIO(1, 20)*w52 - OT_RATIO(1, 30)*w53 + 12*w54;
    out[6] = OT_FMA(OT_FMA(1.25f*w34 - OT_RATIO(2, 3)*w35 - OT_RATIO(2, 3)*w36 + OT_RATIO(1, 24)*w37 + OT_RATIO(1, 24)*w38 - 3*w40 - 1.25f*w41 + OT_RATIO(2, 3)*w42 + OT_RATIO(2, 3)*w43 - OT_RATIO(1, 24)*w44 - OT_RATIO(1, 24)*w45, w47, 4) + 1.25f*w48 - OT_RATIO(2, 3)*w49 - OT_RATIO(2, 3)*w50 + OT_RATIO(1, 24)*w51 + OT_RATIO(1, 24)*w52, w54, -4);
    out[7] = OT_RATIO(7, 12)*w35 + OT_RATIO(1, 24)*w36 + OT_RATIO(1, 24)*w38 + OT_RATIO(1, 24)*w39 + OT_RATIO(5, 12)*w41 + OT_RATIO(7, 24)*w44 + 15*w47 + OT_RATIO(7, 12)*w49 + OT_RATIO(1, 24)*w50 + OT_RATIO(1, 24)*w52 + OT_RATIO(1, 24)*w53 - OT_RATIO(5, 12)*w34 - OT_RATIO(7, 24)*w37 - 15*w40 - OT_RATIO(7, 12)*w42 - OT_RATIO(1, 24)*w43 - OT_RATIO(1, 24)*w45 - OT_RATIO(1, 24)*w46 - OT_RATIO(5, 12)*w48 - OT_RATIO(7, 24)*w51 - 15*w54;
    out[8] = OT_FMA(OT_FMA(OT_RATIO(1, 6)*w35 + OT_RATIO(1, 6)*w36 + 5*w40, w41, 0.25f) + OT_RATIO(1, 24)*w44 + OT_RATIO(1, 24)*w45 + 0.75f*w48 + OT_RATIO(1, 6)*w49 + OT_RATIO(1, 6)*w50 + 5*w54, w34, -0.25f) - OT_RATIO(1, 24)*w37 - OT_RATIO(1, 24)*w38 - OT_RATIO(1, 6)*w42 - OT_RATIO(1, 6)*w43 - 5*w47 - OT_RATIO(1, 24)*w51 - OT_RATIO(1, 24)*w52;
    out[9] = OT_FMA(OT_RATIO(1, 12)*w34 - OT_RATIO(1, 12)*w35 - OT_RATIO(1, 24)*w36 + OT_RATIO(1, 24)*w37 + OT_RATIO(1, 120)*w38 - OT_RATIO(1, 120)*w39 + 3*w40 - OT_RATIO(1, 12)*w41 + OT_RATIO(1, 12)*w42 + OT_RATIO(1, 24)*w43 - OT_RATIO(1, 24)*w44 - OT_RATIO(1, 120)*w45 + OT_RATIO(1, 120)*w46 - 3*w47, w48, -0.25f) + OT_RATIO(11, 12)*w49 - OT_RATIO(13, 24)*w50 - OT_RATIO(5, 24)*w51 + OT_RATIO(7, 120)*w52 + OT_RATIO(1, 40)*w53 - 9*w54;
    out[10] = w47 + OT_RATIO(2, 3)*w49 + OT_RATIO(2, 3)*w50 + 3*w54 - w40 - 1.25f*w48 - OT_RATIO(1, 24)*w51 - OT_RATIO(1, 24)*w52;
    out[11] = OT_RATIO(5, 12)*w48 - OT_RATIO(7, 12)*w49 - OT_RATIO(1, 24)*w50 + OT_RATIO(7, 24)*w51 - OT_RATIO(1, 24)*w52 - OT_RATIO(1, 24)*w53 + 15*w54;
    out[12] = 0.25f*w48 - OT_RATIO(1, 6)*w49 - OT_RATIO(1, 6)*w50 + OT_RATIO(1, 24)*w51 + OT_RATIO(1, 24)*w52 - 5*w54;
    out[13] = OT_RATIO(1, 12)*w49 + OT_RATIO(1, 24)*w50 + OT_RATIO(1, 120)*w53 - OT_RATIO(1, 12)*w48 - OT_RATIO(1, 24)*w51 - OT_RATIO(1, 120)*w52 - 3*w54;
    out[0] = w34;
    out[14] = w54;
