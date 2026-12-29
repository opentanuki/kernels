/* Generated from circuit C010136,
 * finite-impulse-response-filtering-7-products-m4-r4-3.txt by
 * tools/circuit_body.py: 7 products and 61 linear gates, of which 15 are
 * weighted gates OT_FMA(v, u, w), with 35 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = x[0] - x[1] + x[2] - x[3];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8);
    const V w3 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8);
    const V w4 = x[0] + 3*x[1] + 9*x[2] + 27*x[3];
    const V w5 = OT_FMA(y[0] - OT_RATIO(1, 3)*y[1] - 1.25f*y[2] + OT_RATIO(5, 12)*y[3], y[4], 0.25f) - OT_RATIO(1, 12)*y[5];
    const V w6 = y[1] + OT_RATIO(2, 3)*y[2] - OT_RATIO(7, 12)*y[3] - OT_RATIO(1, 6)*y[4] + OT_RATIO(1, 12)*y[5];
    const V w7 = OT_FMA(OT_RATIO(2, 3)*y[2] + OT_RATIO(1, 24)*y[5], y[1], -0.5f) - OT_RATIO(1, 24)*y[3] - OT_RATIO(1, 6)*y[4];
    const V w8 = OT_FMA(OT_RATIO(7, 24)*y[3] + OT_RATIO(1, 24)*y[4], y[1], -0.25f) - OT_RATIO(1, 24)*y[2] - OT_RATIO(1, 24)*y[5];
    const V w9 = OT_RATIO(1, 20)*y[1] - OT_RATIO(1, 24)*y[2] - OT_RATIO(1, 24)*y[3] + OT_RATIO(1, 24)*y[4] - OT_RATIO(1, 120)*y[5];
    const V w10 = OT_RATIO(1, 30)*y[1] - OT_RATIO(1, 24)*y[3] + OT_RATIO(1, 120)*y[5];
    const V w11 = 4*y[2] + 15*y[3] + y[6] - 12*y[1] - 5*y[4] - 3*y[5];

    const V w12 = x[0] * w5;
    const V w13 = w0 * w6;
    const V w14 = w1 * w7;
    const V w15 = w2 * w8;
    const V w16 = w3 * w9;
    const V w17 = w4 * w10;
    const V w18 = x[3] * w11;

    out[0] = w12 + w13 + w14 + w15 + w16 + w17;
    out[1] = OT_FMA(OT_FMA(w13 - w14, w15, 2), w16, -2) + 3*w17;
    out[2] = OT_FMA(OT_FMA(w13 + w14, w15, 4), w16, 4) + 9*w17;
    out[3] = OT_FMA(OT_FMA(w13 - w14, w15, 8), w16, -8) + 27*w17 + w18;
