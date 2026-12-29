/* Generated from circuit C009737,
 * polynomial-multiplication-7-products-m4-n4-2.txt by tools/circuit_body.py:
 * 7 products and 69 linear gates, of which 20 are weighted gates OT_FMA(v,
 * u, w), with 42 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = x[0] - x[1] + x[2] - x[3];
    const V w2 = OT_FMA(OT_FMA(0.125f*x[0], x[1], 0.25f), x[2], 0.5f) + x[3];
    const V w3 = OT_FMA(OT_FMA(0.125f*x[0], x[1], -0.25f), x[2], 0.5f) - x[3];
    const V w4 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 0.5f), x[2], 0.25f), x[3], 0.125f);
    const V w5 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -0.5f), x[2], 0.25f), x[3], -0.125f);
    const V w6 = y[0] + y[1] + y[2] + y[3];
    const V w7 = y[0] - y[1] + y[2] - y[3];
    const V w8 = OT_FMA(OT_FMA(0.125f*y[0], y[1], 0.25f), y[2], 0.5f) + y[3];
    const V w9 = OT_FMA(OT_FMA(0.125f*y[0], y[1], -0.25f), y[2], 0.5f) - y[3];
    const V w10 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 0.5f), y[2], 0.25f), y[3], 0.125f);
    const V w11 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -0.5f), y[2], 0.25f), y[3], -0.125f);

    const V w12 = w0 * w6;
    const V w13 = w1 * w7;
    const V w14 = w2 * w8;
    const V w15 = w3 * w9;
    const V w16 = w4 * w10;
    const V w17 = w5 * w11;
    const V w18 = x[3] * y[3];

    out[0] = OT_RATIO(32, 45)*w14 + OT_RATIO(32, 45)*w15 + OT_RATIO(32, 45)*w16 + OT_RATIO(32, 45)*w17 - OT_RATIO(2, 9)*w12 - OT_RATIO(2, 9)*w13 - w18;
    out[1] = OT_RATIO(2, 9)*w13 + OT_RATIO(16, 45)*w14 + OT_RATIO(64, 45)*w16 - OT_RATIO(2, 9)*w12 - OT_RATIO(16, 45)*w15 - OT_RATIO(64, 45)*w17;
    out[2] = OT_RATIO(17, 18)*w12 + OT_RATIO(17, 18)*w13 - OT_RATIO(32, 9)*w14 - OT_RATIO(32, 9)*w15 - OT_RATIO(8, 9)*w16 - OT_RATIO(8, 9)*w17 + 5.25f*w18;
    out[3] = OT_RATIO(17, 18)*w12 - OT_RATIO(17, 18)*w13 - OT_RATIO(16, 9)*w14 + OT_RATIO(16, 9)*w15 - OT_RATIO(16, 9)*w16 + OT_RATIO(16, 9)*w17;
    out[4] = OT_RATIO(128, 45)*w14 + OT_RATIO(128, 45)*w15 + OT_RATIO(8, 45)*w16 + OT_RATIO(8, 45)*w17 - OT_RATIO(2, 9)*w12 - OT_RATIO(2, 9)*w13 - 5.25f*w18;
    out[5] = OT_RATIO(2, 9)*w13 + OT_RATIO(64, 45)*w14 + OT_RATIO(16, 45)*w16 - OT_RATIO(2, 9)*w12 - OT_RATIO(64, 45)*w15 - OT_RATIO(16, 45)*w17;
    out[6] = w18;
