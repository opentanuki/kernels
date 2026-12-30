/* Generated from circuit C011393,
 * finite-impulse-response-filtering-8-products-m6-r3.txt by
 * tools/circuit_body.py: 8 products and 80 linear gates, of which 28 are
 * weighted gates OT_FMA(v, u, w), with 40 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w1 = x[0] + x[1] + x[2];
    const V w2 = x[0] - x[1] + x[2];
    const V w3 = OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4);
    const V w4 = OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4);
    const V w5 = OT_FMA(OT_FMA(x[0], x[1], 0.5f), x[2], 0.25f);
    const V w6 = OT_FMA(OT_FMA(x[0], x[1], -0.5f), x[2], 0.25f);
    const V w7 = y[0] - 5.25f*y[2] + 5.25f*y[4] - y[6];
    const V w8 = OT_RATIO(-2, 9)*y[1] - OT_RATIO(2, 9)*y[2] + OT_RATIO(17, 18)*y[3] + OT_RATIO(17, 18)*y[4] - OT_RATIO(2, 9)*y[5] - OT_RATIO(2, 9)*y[6];
    const V w9 = OT_RATIO(2, 9)*y[1] - OT_RATIO(2, 9)*y[2] - OT_RATIO(17, 18)*y[3] + OT_RATIO(17, 18)*y[4] + OT_RATIO(2, 9)*y[5] - OT_RATIO(2, 9)*y[6];
    const V w10 = OT_RATIO(1, 180)*y[1] + OT_RATIO(1, 360)*y[2] - OT_RATIO(1, 36)*y[3] - OT_RATIO(1, 72)*y[4] + OT_RATIO(1, 45)*y[5] + OT_RATIO(1, 90)*y[6];
    const V w11 = OT_RATIO(-1, 180)*y[1] + OT_RATIO(1, 360)*y[2] + OT_RATIO(1, 36)*y[3] - OT_RATIO(1, 72)*y[4] - OT_RATIO(1, 45)*y[5] + OT_RATIO(1, 90)*y[6];
    const V w12 = OT_RATIO(64, 45)*y[1] + OT_RATIO(128, 45)*y[2] - OT_RATIO(16, 9)*y[3] - OT_RATIO(32, 9)*y[4] + OT_RATIO(16, 45)*y[5] + OT_RATIO(32, 45)*y[6];
    const V w13 = OT_RATIO(-64, 45)*y[1] + OT_RATIO(128, 45)*y[2] + OT_RATIO(16, 9)*y[3] - OT_RATIO(32, 9)*y[4] - OT_RATIO(16, 45)*y[5] + OT_RATIO(32, 45)*y[6];
    const V w14 = -y[1] + 5.25f*y[3] - 5.25f*y[5] + y[7];

    const V w15 = x[0] * w7;
    const V w16 = w1 * w8;
    const V w17 = w2 * w9;
    const V w18 = w3 * w10;
    const V w19 = w4 * w11;
    const V w20 = w5 * w12;
    const V w21 = w6 * w13;
    const V w22 = x[2] * w14;

    out[0] = w15 + w16 + w17 + w18 + w19 + w20 + w21;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w16 - w17, w18, 2), w19, -2), w20, 0.5f), w21, -0.5f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w16 + w17, w18, 4), w19, 4), w20, 0.25f), w21, 0.25f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w16 - w17, w18, 8), w19, -8), w20, 0.125f), w21, -0.125f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w16 + w17, w18, 16), w19, 16), w20, 0.0625f), w21, 0.0625f);
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w16 - w17, w18, 32), w19, -32), w20, 0.03125f), w21, -0.03125f) + w22;
