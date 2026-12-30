/* Generated from circuit C011447,
 * finite-impulse-response-filtering-8-products-m5-r4.txt by
 * tools/circuit_body.py: 8 products and 81 linear gates, of which 14 are
 * weighted gates OT_FMA(v, u, w), with 62 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = x[0] - x[1] + x[2] - x[3];
    const V w2 = OT_FMA(OT_FMA(0.125f*x[0], x[1], 0.25f), x[2], 0.5f) + x[3];
    const V w3 = OT_FMA(OT_FMA(0.125f*x[0], x[1], -0.25f), x[2], 0.5f) - x[3];
    const V w4 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 0.5f), x[2], 0.25f), x[3], 0.125f);
    const V w5 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -0.5f), x[2], 0.25f), x[3], -0.125f);
    const V w6 = OT_RATIO(4, 21)*y[0] - y[2] + y[4] - OT_RATIO(4, 21)*y[6];
    const V w7 = y[3] + y[4] - OT_RATIO(4, 17)*y[1] - OT_RATIO(4, 17)*y[2] - OT_RATIO(4, 17)*y[5] - OT_RATIO(4, 17)*y[6];
    const V w8 = OT_RATIO(4, 17)*y[1] - OT_RATIO(4, 17)*y[2] - y[3] + y[4] + OT_RATIO(4, 17)*y[5] - OT_RATIO(4, 17)*y[6];
    const V w9 = OT_FMA(OT_RATIO(1, 5)*y[1] + OT_RATIO(1, 10)*y[2] - y[3], y[4], -0.5f) + OT_RATIO(4, 5)*y[5] + OT_RATIO(2, 5)*y[6];
    const V w10 = OT_FMA(OT_RATIO(1, 10)*y[2] + y[3] + OT_RATIO(2, 5)*y[6] - OT_RATIO(1, 5)*y[1], y[4], -0.5f) - OT_RATIO(4, 5)*y[5];
    const V w11 = OT_FMA(OT_RATIO(2, 5)*y[1] + OT_RATIO(4, 5)*y[2], y[3], -0.5f) - y[4] + OT_RATIO(1, 10)*y[5] + OT_RATIO(1, 5)*y[6];
    const V w12 = OT_FMA(OT_RATIO(4, 5)*y[2], y[3], 0.5f) + OT_RATIO(1, 5)*y[6] - OT_RATIO(2, 5)*y[1] - y[4] - OT_RATIO(1, 10)*y[5];
    const V w13 = y[3] + OT_RATIO(4, 21)*y[7] - OT_RATIO(4, 21)*y[1] - y[5];

    const V w14 = x[0] * w6;
    const V w15 = w0 * w7;
    const V w16 = w1 * w8;
    const V w17 = w2 * w9;
    const V w18 = w3 * w10;
    const V w19 = w4 * w11;
    const V w20 = w5 * w12;
    const V w21 = x[3] * w13;

    out[0] = 5.25f*w14 + OT_RATIO(17, 18)*w15 + OT_RATIO(17, 18)*w16 + OT_RATIO(2, 9)*w17 + OT_RATIO(2, 9)*w18 + OT_RATIO(32, 9)*w19 + OT_RATIO(32, 9)*w20;
    out[1] = OT_RATIO(17, 18)*w15 - OT_RATIO(17, 18)*w16 + OT_RATIO(4, 9)*w17 - OT_RATIO(4, 9)*w18 + OT_RATIO(16, 9)*w19 - OT_RATIO(16, 9)*w20;
    out[2] = OT_RATIO(17, 18)*w15 + OT_RATIO(17, 18)*w16 + OT_RATIO(8, 9)*w17 + OT_RATIO(8, 9)*w18 + OT_RATIO(8, 9)*w19 + OT_RATIO(8, 9)*w20;
    out[3] = OT_RATIO(17, 18)*w15 - OT_RATIO(17, 18)*w16 + OT_RATIO(16, 9)*w17 - OT_RATIO(16, 9)*w18 + OT_RATIO(4, 9)*w19 - OT_RATIO(4, 9)*w20;
    out[4] = OT_RATIO(17, 18)*w15 + OT_RATIO(17, 18)*w16 + OT_RATIO(32, 9)*w17 + OT_RATIO(32, 9)*w18 + OT_RATIO(2, 9)*w19 + OT_RATIO(2, 9)*w20 + 5.25f*w21;
