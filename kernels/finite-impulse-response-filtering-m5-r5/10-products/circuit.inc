/* Generated from circuit C011421,
 * finite-impulse-response-filtering-10-products-m5-r5.txt by
 * tools/circuit_body.py: 10 products and 129 linear gates, of which 32 are
 * weighted gates OT_FMA(v, u, w), with 70 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[2] + x[4];
    const V w1 = x[0] + x[1] - x[2] - x[3] + x[4];
    const V w2 = x[1] - x[3];
    const V w3 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w4 = x[0] + x[1] + x[2] + x[3] + x[4];
    const V w5 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8), x[4], 16);
    const V w6 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8), x[4], 16);
    const V w7 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -0.5f), x[2], 0.25f), x[3], -0.125f), x[4], 0.0625f);
    const V w8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 0.5f), x[2], 0.25f), x[3], 0.125f), x[4], 0.0625f);
    const V w9 = OT_RATIO(21, 50)*y[3] + OT_RATIO(21, 50)*y[4] + OT_RATIO(2, 25)*y[7] + OT_RATIO(2, 25)*y[8] - OT_RATIO(2, 25)*y[1] - OT_RATIO(2, 25)*y[2] - OT_RATIO(21, 50)*y[5] - OT_RATIO(21, 50)*y[6];
    const V w10 = OT_RATIO(2, 25)*y[1] - OT_RATIO(21, 50)*y[3] + OT_RATIO(21, 50)*y[5] - OT_RATIO(2, 25)*y[7];
    const V w11 = OT_RATIO(2, 25)*y[2] + OT_RATIO(21, 50)*y[3] + OT_RATIO(21, 50)*y[6] + OT_RATIO(2, 25)*y[7] - OT_RATIO(2, 25)*y[1] - OT_RATIO(21, 50)*y[4] - OT_RATIO(21, 50)*y[5] - OT_RATIO(2, 25)*y[8];
    const V w12 = y[0] - 4.25f*y[2] + 4.25f*y[6] - y[8];
    const V w13 = OT_RATIO(1, 9)*y[1] - OT_RATIO(1, 9)*y[2] - OT_RATIO(13, 36)*y[3] + OT_RATIO(13, 36)*y[4] - OT_RATIO(13, 36)*y[5] + OT_RATIO(13, 36)*y[6] + OT_RATIO(1, 9)*y[7] - OT_RATIO(1, 9)*y[8];
    const V w14 = OT_RATIO(13, 36)*y[3] + OT_RATIO(13, 36)*y[4] + OT_RATIO(13, 36)*y[5] + OT_RATIO(13, 36)*y[6] - OT_RATIO(1, 9)*y[1] - OT_RATIO(1, 9)*y[2] - OT_RATIO(1, 9)*y[7] - OT_RATIO(1, 9)*y[8];
    const V w15 = OT_RATIO(1, 1800)*y[2] + OT_RATIO(1, 225)*y[3] + OT_RATIO(1, 900)*y[5] + OT_RATIO(1, 450)*y[8] - OT_RATIO(1, 900)*y[1] - OT_RATIO(1, 450)*y[4] - OT_RATIO(1, 1800)*y[6] - OT_RATIO(1, 225)*y[7];
    const V w16 = OT_RATIO(1, 900)*y[1] + OT_RATIO(1, 1800)*y[2] - OT_RATIO(1, 225)*y[3] - OT_RATIO(1, 450)*y[4] - OT_RATIO(1, 900)*y[5] - OT_RATIO(1, 1800)*y[6] + OT_RATIO(1, 225)*y[7] + OT_RATIO(1, 450)*y[8];
    const V w17 = OT_RATIO(512, 225)*y[2] + OT_RATIO(64, 225)*y[3] + OT_RATIO(256, 225)*y[5] + OT_RATIO(128, 225)*y[8] - OT_RATIO(256, 225)*y[1] - OT_RATIO(128, 225)*y[4] - OT_RATIO(512, 225)*y[6] - OT_RATIO(64, 225)*y[7];
    const V w18 = OT_RATIO(256, 225)*y[1] + OT_RATIO(512, 225)*y[2] - OT_RATIO(64, 225)*y[3] - OT_RATIO(128, 225)*y[4] - OT_RATIO(256, 225)*y[5] - OT_RATIO(512, 225)*y[6] + OT_RATIO(64, 225)*y[7] + OT_RATIO(128, 225)*y[8];

    const V w19 = w0 * w9;
    const V w20 = w1 * w10;
    const V w21 = w2 * w11;
    const V w22 = x[0] * w12;
    const V w23 = w3 * w13;
    const V w24 = w4 * w14;
    const V w25 = w5 * w15;
    const V w26 = w6 * w16;
    const V w27 = w7 * w17;
    const V w28 = w8 * w18;

    out[0] = w19 + w20 + w22 + w23 + w24 + w25 + w26 + w27 + w28;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w20 + w21 - w23 + w24, w25, -2), w26, 2), w27, -0.5f), w28, 0.5f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w23 + w24, w25, 4), w26, 4), w27, 0.25f), w28, 0.25f) - w19 - w20;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w24, w26, 8), w28, 0.125f) - w20 - w21 - w23, w25, -8), w27, -0.125f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w19 + w20 + w23 + w24, w25, 16), w26, 16), w27, 0.0625f), w28, 0.0625f);
