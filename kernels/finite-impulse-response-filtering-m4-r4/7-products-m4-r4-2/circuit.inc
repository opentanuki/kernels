/* Generated from circuit C010133,
 * finite-impulse-response-filtering-7-products-m4-r4-2.txt by
 * tools/circuit_body.py: 7 products and 72 linear gates, of which 14 are
 * weighted gates OT_FMA(v, u, w), with 53 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = x[0] - x[1] + x[2] - x[3];
    const V w2 = OT_FMA(OT_FMA(0.125f*x[0], x[1], 0.25f), x[2], 0.5f) + x[3];
    const V w3 = OT_FMA(OT_FMA(0.125f*x[0], x[1], -0.25f), x[2], 0.5f) - x[3];
    const V w4 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 0.5f), x[2], 0.25f), x[3], 0.125f);
    const V w5 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -0.5f), x[2], 0.25f), x[3], -0.125f);
    const V w6 = y[2] + y[3] - OT_RATIO(4, 17)*y[0] - OT_RATIO(4, 17)*y[1] - OT_RATIO(4, 17)*y[4] - OT_RATIO(4, 17)*y[5];
    const V w7 = OT_RATIO(4, 17)*y[1] + y[2] + OT_RATIO(4, 17)*y[5] - OT_RATIO(4, 17)*y[0] - y[3] - OT_RATIO(4, 17)*y[4];
    const V w8 = OT_FMA(OT_RATIO(1, 5)*y[0] + OT_RATIO(1, 10)*y[1] - y[2], y[3], -0.5f) + OT_RATIO(4, 5)*y[4] + OT_RATIO(2, 5)*y[5];
    const V w9 = OT_FMA(OT_RATIO(1, 5)*y[0] - OT_RATIO(1, 10)*y[1] - y[2], y[3], 0.5f) + OT_RATIO(4, 5)*y[4] - OT_RATIO(2, 5)*y[5];
    const V w10 = OT_FMA(OT_RATIO(2, 5)*y[0] + OT_RATIO(4, 5)*y[1], y[2], -0.5f) - y[3] + OT_RATIO(1, 10)*y[4] + OT_RATIO(1, 5)*y[5];
    const V w11 = OT_FMA(OT_RATIO(2, 5)*y[0] - OT_RATIO(4, 5)*y[1], y[2], -0.5f) + y[3] + OT_RATIO(1, 10)*y[4] - OT_RATIO(1, 5)*y[5];
    const V w12 = y[2] + OT_RATIO(4, 21)*y[6] - OT_RATIO(4, 21)*y[0] - y[4];

    const V w13 = w0 * w6;
    const V w14 = w1 * w7;
    const V w15 = w2 * w8;
    const V w16 = w3 * w9;
    const V w17 = w4 * w10;
    const V w18 = w5 * w11;
    const V w19 = x[3] * w12;

    out[0] = OT_RATIO(17, 18)*w13 + OT_RATIO(17, 18)*w14 + OT_RATIO(4, 9)*w15 + OT_RATIO(4, 9)*w16 + OT_RATIO(16, 9)*w17 + OT_RATIO(16, 9)*w18;
    out[1] = OT_RATIO(17, 18)*w13 - OT_RATIO(17, 18)*w14 + OT_RATIO(8, 9)*w15 - OT_RATIO(8, 9)*w16 + OT_RATIO(8, 9)*w17 - OT_RATIO(8, 9)*w18;
    out[2] = OT_RATIO(17, 18)*w13 + OT_RATIO(17, 18)*w14 + OT_RATIO(16, 9)*w15 + OT_RATIO(16, 9)*w16 + OT_RATIO(4, 9)*w17 + OT_RATIO(4, 9)*w18;
    out[3] = OT_RATIO(17, 18)*w13 - OT_RATIO(17, 18)*w14 + OT_RATIO(32, 9)*w15 - OT_RATIO(32, 9)*w16 + OT_RATIO(2, 9)*w17 - OT_RATIO(2, 9)*w18 + 5.25f*w19;
