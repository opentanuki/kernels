/* Generated from circuit C011458,
 * finite-impulse-response-filtering-15-products-m6-r6.txt by
 * tools/circuit_body.py: 15 products and 128 linear gates, of which 47 are
 * weighted gates OT_FMA(v, u, w), with 22 separate scalings and 2 negations.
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
    const V w11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -0.5f) - y[2], y[3], -0.5f), y[4], 0.5f) + y[5], y[6], -0.5f);
    const V w12 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[2], 0.5f), y[3], -0.5f) - y[4], y[5], -0.5f), y[6], 0.5f);
    const V w13 = OT_FMA(0.5f*y[2] + OT_RATIO(1, 3)*y[4] + OT_RATIO(1, 6)*y[6] - OT_RATIO(1, 3)*y[1] - OT_RATIO(1, 6)*y[3], y[5], -0.5f);
    const V w14 = OT_RATIO(1, 6)*y[3] + OT_RATIO(1, 6)*y[4] - OT_RATIO(1, 6)*y[1] - OT_RATIO(1, 6)*y[6];
    const V w15 = OT_FMA(OT_FMA(OT_FMA(-y[2], y[1], 2), y[3], -2) - y[4] + y[5], y[6], 2) - y[7];
    const V w16 = OT_FMA(OT_FMA(y[3], y[4], -0.5f) - y[5], y[6], 0.5f);
    const V w17 = OT_FMA(OT_FMA(y[4], y[5], 0.5f), y[6], -0.5f);
    const V w18 = 0.5f*y[5] - OT_RATIO(1, 3)*y[4] - OT_RATIO(1, 6)*y[6];
    const V w19 = OT_RATIO(1, 6)*y[6] - OT_RATIO(1, 6)*y[4];
    const V w20 = OT_FMA(OT_FMA(-y[5], y[4], 2), y[6], -2) + y[7];
    const V w21 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[5], y[4], 0.5f), y[6], 0.5f), y[9], 0.5f) - y[3], y[7], -0.5f) - y[8];
    const V w22 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[7], y[6], 0.5f), y[8], 0.5f) - y[4], y[5], -0.5f), y[9], -0.5f);
    const V w23 = OT_FMA(OT_FMA(OT_RATIO(1, 3)*y[4], y[5], -0.5f) + OT_RATIO(1, 6)*y[6] - OT_RATIO(1, 3)*y[7], y[8], 0.5f) - OT_RATIO(1, 6)*y[9];
    const V w24 = OT_RATIO(1, 6)*y[4] - OT_RATIO(1, 6)*y[6] - OT_RATIO(1, 6)*y[7] + OT_RATIO(1, 6)*y[9];
    const V w25 = OT_FMA(OT_FMA(OT_FMA(y[5], y[6], 2) + y[7] + y[10], y[4], -2) - y[8], y[9], -2);

    const V w26 = x[0] * w11;
    const V w27 = w0 * w12;
    const V w28 = w1 * w13;
    const V w29 = w2 * w14;
    const V w30 = x[2] * w15;
    const V w31 = w3 * w16;
    const V w32 = w4 * w17;
    const V w33 = w5 * w18;
    const V w34 = w6 * w19;
    const V w35 = w7 * w20;
    const V w36 = x[3] * w21;
    const V w37 = w8 * w22;
    const V w38 = w9 * w23;
    const V w39 = w10 * w24;
    const V w40 = x[5] * w25;

    out[0] = w26 + w27 + w28 + w29 + w31 + w32 + w33 + w34;
    out[1] = OT_FMA(OT_FMA(w27 - w28, w29, 2) + w32 - w33, w34, 2);
    out[2] = OT_FMA(OT_FMA(w27 + w28, w29, 4) + w30 + w32 + w33, w34, 4) + w35;
    out[3] = w31 + w32 + w33 + w34 + w36 + w37 + w38 + w39;
    out[4] = OT_FMA(OT_FMA(w32 - w33, w34, 2) + w37 - w38, w39, 2);
    out[5] = OT_FMA(OT_FMA(w32 + w33, w34, 4) + w35 + w37 + w38, w39, 4) + w40;
