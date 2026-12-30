/* Generated from circuit C010861,
 * polynomial-multiplication-10-products-m5-n5.txt by tools/circuit_body.py:
 * 10 products and 125 linear gates, of which 32 are weighted gates OT_FMA(v,
 * u, w), with 70 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] - x[2] + x[4];
    const V w1 = x[0] + x[1] - x[2] - x[3] + x[4];
    const V w2 = x[1] - x[3];
    const V w3 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w4 = x[0] + x[1] + x[2] + x[3] + x[4];
    const V w5 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8), x[4], 16);
    const V w6 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8), x[4], 16);
    const V w7 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -0.5f), x[2], 0.25f), x[3], -0.125f), x[4], 0.0625f);
    const V w8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 0.5f), x[2], 0.25f), x[3], 0.125f), x[4], 0.0625f);
    const V w9 = y[0] - y[2] + y[4];
    const V w10 = y[0] + y[1] - y[2] - y[3] + y[4];
    const V w11 = y[1] - y[3];
    const V w12 = y[0] - y[1] + y[2] - y[3] + y[4];
    const V w13 = y[0] + y[1] + y[2] + y[3] + y[4];
    const V w14 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], 4), y[3], -8), y[4], 16);
    const V w15 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4), y[3], 8), y[4], 16);
    const V w16 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -0.5f), y[2], 0.25f), y[3], -0.125f), y[4], 0.0625f);
    const V w17 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 0.5f), y[2], 0.25f), y[3], 0.125f), y[4], 0.0625f);

    const V w18 = w0 * w9;
    const V w19 = w1 * w10;
    const V w20 = w2 * w11;
    const V w21 = x[0] * y[0];
    const V w22 = w3 * w12;
    const V w23 = w4 * w13;
    const V w24 = w5 * w14;
    const V w25 = w6 * w15;
    const V w26 = w7 * w16;
    const V w27 = w8 * w17;

    out[1] = OT_RATIO(2, 25)*w19 + OT_RATIO(1, 9)*w22 + OT_RATIO(1, 900)*w25 + OT_RATIO(256, 225)*w27 - OT_RATIO(2, 25)*w18 - OT_RATIO(2, 25)*w20 - OT_RATIO(1, 9)*w23 - OT_RATIO(1, 900)*w24 - OT_RATIO(256, 225)*w26;
    out[2] = OT_RATIO(2, 25)*w20 + OT_RATIO(1, 1800)*w24 + OT_RATIO(1, 1800)*w25 + OT_RATIO(512, 225)*w26 + OT_RATIO(512, 225)*w27 - OT_RATIO(2, 25)*w18 - 4.25f*w21 - OT_RATIO(1, 9)*w22 - OT_RATIO(1, 9)*w23;
    out[3] = OT_RATIO(21, 50)*w18 - OT_RATIO(21, 50)*w19 + OT_RATIO(21, 50)*w20 - OT_RATIO(13, 36)*w22 + OT_RATIO(13, 36)*w23 + OT_RATIO(1, 225)*w24 - OT_RATIO(1, 225)*w25 + OT_RATIO(64, 225)*w26 - OT_RATIO(64, 225)*w27;
    out[4] = OT_RATIO(21, 50)*w18 - OT_RATIO(21, 50)*w20 + OT_RATIO(13, 36)*w22 + OT_RATIO(13, 36)*w23 - OT_RATIO(1, 450)*w24 - OT_RATIO(1, 450)*w25 - OT_RATIO(128, 225)*w26 - OT_RATIO(128, 225)*w27;
    out[5] = OT_RATIO(21, 50)*w19 + OT_RATIO(13, 36)*w23 + OT_RATIO(1, 900)*w24 + OT_RATIO(256, 225)*w26 - OT_RATIO(21, 50)*w18 - OT_RATIO(21, 50)*w20 - OT_RATIO(13, 36)*w22 - OT_RATIO(1, 900)*w25 - OT_RATIO(256, 225)*w27;
    out[6] = OT_RATIO(21, 50)*w20 + 4.25f*w21 + OT_RATIO(13, 36)*w22 + OT_RATIO(13, 36)*w23 - OT_RATIO(21, 50)*w18 - OT_RATIO(1, 1800)*w24 - OT_RATIO(1, 1800)*w25 - OT_RATIO(512, 225)*w26 - OT_RATIO(512, 225)*w27;
    out[7] = OT_RATIO(2, 25)*w18 - OT_RATIO(2, 25)*w19 + OT_RATIO(2, 25)*w20 + OT_RATIO(1, 9)*w22 - OT_RATIO(1, 9)*w23 - OT_RATIO(1, 225)*w24 + OT_RATIO(1, 225)*w25 - OT_RATIO(64, 225)*w26 + OT_RATIO(64, 225)*w27;
    out[8] = OT_RATIO(2, 25)*w18 - OT_RATIO(2, 25)*w20 - w21 - OT_RATIO(1, 9)*w22 - OT_RATIO(1, 9)*w23 + OT_RATIO(1, 450)*w24 + OT_RATIO(1, 450)*w25 + OT_RATIO(128, 225)*w26 + OT_RATIO(128, 225)*w27;
    out[0] = w21;
