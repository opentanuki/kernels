/* Generated from circuit C010914,
 * polynomial-multiplication-15-products-m6-n6-2.txt by
 * tools/circuit_body.py: 15 products and 123 linear gates, of which 45 are
 * weighted gates OT_FMA(v, u, w), with 24 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2];
    const V w1 = x[0] - x[1] + x[2];
    const V w2 = OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4);
    const V w3 = x[0] + x[3];
    const V w4 = x[0] + x[1] + x[2] + x[3] + x[4] + x[5];
    const V w5 = x[0] - x[1] + x[2] + x[3] - x[4] + x[5];
    const V w6 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4) + x[3], x[4], 2), x[5], 4);
    const V w7 = x[2] + x[5];
    const V w8 = x[3] + x[4] + x[5];
    const V w9 = x[3] - x[4] + x[5];
    const V w10 = OT_FMA(OT_FMA(x[3], x[4], 2), x[5], 4);
    const V w11 = y[0] + y[1] + y[2];
    const V w12 = y[0] - y[1] + y[2];
    const V w13 = OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4);
    const V w14 = y[0] + y[3];
    const V w15 = y[0] + y[1] + y[2] + y[3] + y[4] + y[5];
    const V w16 = y[0] - y[1] + y[2] + y[3] - y[4] + y[5];
    const V w17 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4) + y[3], y[4], 2), y[5], 4);
    const V w18 = y[2] + y[5];
    const V w19 = y[3] + y[4] + y[5];
    const V w20 = y[3] - y[4] + y[5];
    const V w21 = OT_FMA(OT_FMA(y[3], y[4], 2), y[5], 4);

    const V w22 = x[0] * y[0];
    const V w23 = w0 * w11;
    const V w24 = w1 * w12;
    const V w25 = w2 * w13;
    const V w26 = x[2] * y[2];
    const V w27 = w3 * w14;
    const V w28 = w4 * w15;
    const V w29 = w5 * w16;
    const V w30 = w6 * w17;
    const V w31 = w7 * w18;
    const V w32 = x[3] * y[3];
    const V w33 = w8 * w19;
    const V w34 = w9 * w20;
    const V w35 = w10 * w21;
    const V w36 = x[5] * y[5];

    out[1] = OT_FMA(OT_FMA(w23, w26, 2), w22, -0.5f) - OT_RATIO(1, 3)*w24 - OT_RATIO(1, 6)*w25;
    out[2] = OT_FMA(0.5f*w23, w24, 0.5f) - w22 - w26;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_RATIO(1, 6)*w25 + w27, w22, -0.5f), w23, -0.5f) - OT_RATIO(1, 6)*w24, w26, -2) - w32;
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w23, w22, 0.5f) + OT_RATIO(1, 3)*w24 + OT_RATIO(1, 6)*w25 - w26, w27, -0.5f) + w28 - OT_RATIO(1, 3)*w29 - OT_RATIO(1, 6)*w30, w31, 2), w32, 0.5f) - w33 + OT_RATIO(1, 3)*w34 + OT_RATIO(1, 6)*w35, w36, -2);
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w22, w23, -0.5f), w24, -0.5f) + w26 - w27, w28, 0.5f), w29, 0.5f) - w31 + w32, w33, -0.5f), w34, -0.5f) + w36;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w23 + OT_RATIO(1, 6)*w24, w26, 2), w27, 0.5f) + OT_RATIO(1, 6)*w30, w32, 0.5f), w33, 0.5f) + OT_RATIO(1, 6)*w34, w36, 2), w22, -0.5f) - OT_RATIO(1, 6)*w25, w28, -0.5f) - OT_RATIO(1, 6)*w29, w31, -2) - OT_RATIO(1, 6)*w35;
    out[7] = OT_FMA(w31 + w33 + w36 - w26, w32, -0.5f) - OT_RATIO(1, 3)*w34 - OT_RATIO(1, 6)*w35;
    out[8] = OT_FMA(0.5f*w33, w34, 0.5f) - w32 - w36;
    out[9] = OT_FMA(OT_FMA(0.5f*w32, w33, -0.5f) - OT_RATIO(1, 6)*w34 + OT_RATIO(1, 6)*w35, w36, -2);
    out[0] = w22;
    out[10] = w36;
