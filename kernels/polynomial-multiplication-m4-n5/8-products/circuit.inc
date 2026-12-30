/* Generated from circuit C010885,
 * polynomial-multiplication-8-products-m4-n5.txt by tools/circuit_body.py: 8
 * products and 78 linear gates, of which 24 are weighted gates OT_FMA(v, u,
 * w), with 44 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = x[0] - x[1] + x[2] - x[3];
    const V w2 = OT_FMA(OT_FMA(0.125f*x[0], x[1], 0.25f), x[2], 0.5f) + x[3];
    const V w3 = OT_FMA(OT_FMA(0.125f*x[0], x[1], -0.25f), x[2], 0.5f) - x[3];
    const V w4 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 0.5f), x[2], 0.25f), x[3], 0.125f);
    const V w5 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -0.5f), x[2], 0.25f), x[3], -0.125f);
    const V w6 = y[0] + y[1] + y[2] + y[3] + y[4];
    const V w7 = y[0] - y[1] + y[2] - y[3] + y[4];
    const V w8 = OT_FMA(OT_FMA(OT_FMA(0.0625f*y[0], y[1], 0.125f), y[2], 0.25f), y[3], 0.5f) + y[4];
    const V w9 = OT_FMA(OT_FMA(OT_FMA(0.0625f*y[0], y[1], -0.125f), y[2], 0.25f), y[3], -0.5f) + y[4];
    const V w10 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 0.5f), y[2], 0.25f), y[3], 0.125f), y[4], 0.0625f);
    const V w11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -0.5f), y[2], 0.25f), y[3], -0.125f), y[4], 0.0625f);

    const V w12 = x[0] * y[0];
    const V w13 = w0 * w6;
    const V w14 = w1 * w7;
    const V w15 = w2 * w8;
    const V w16 = w3 * w9;
    const V w17 = w4 * w10;
    const V w18 = w5 * w11;
    const V w19 = x[3] * y[4];

    out[1] = OT_RATIO(2, 9)*w14 + OT_RATIO(32, 45)*w15 + OT_RATIO(64, 45)*w17 - OT_RATIO(2, 9)*w13 - OT_RATIO(32, 45)*w16 - OT_RATIO(64, 45)*w18 - w19;
    out[2] = OT_RATIO(16, 45)*w15 + OT_RATIO(16, 45)*w16 + OT_RATIO(128, 45)*w17 + OT_RATIO(128, 45)*w18 - 5.25f*w12 - OT_RATIO(2, 9)*w13 - OT_RATIO(2, 9)*w14;
    out[3] = OT_RATIO(17, 18)*w13 - OT_RATIO(17, 18)*w14 - OT_RATIO(32, 9)*w15 + OT_RATIO(32, 9)*w16 - OT_RATIO(16, 9)*w17 + OT_RATIO(16, 9)*w18 + 5.25f*w19;
    out[4] = 5.25f*w12 + OT_RATIO(17, 18)*w13 + OT_RATIO(17, 18)*w14 - OT_RATIO(16, 9)*w15 - OT_RATIO(16, 9)*w16 - OT_RATIO(32, 9)*w17 - OT_RATIO(32, 9)*w18;
    out[5] = OT_RATIO(2, 9)*w14 + OT_RATIO(128, 45)*w15 + OT_RATIO(16, 45)*w17 - OT_RATIO(2, 9)*w13 - OT_RATIO(128, 45)*w16 - OT_RATIO(16, 45)*w18 - 5.25f*w19;
    out[6] = OT_RATIO(64, 45)*w15 + OT_RATIO(64, 45)*w16 + OT_RATIO(32, 45)*w17 + OT_RATIO(32, 45)*w18 - w12 - OT_RATIO(2, 9)*w13 - OT_RATIO(2, 9)*w14;
    out[0] = w12;
    out[7] = w19;
