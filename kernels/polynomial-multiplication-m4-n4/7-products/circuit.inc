/* Generated from circuit C009810,
 * polynomial-multiplication-7-products-m4-n4.txt by tools/circuit_body.py: 7
 * products and 58 linear gates, of which 15 are weighted gates OT_FMA(v, u,
 * w), with 35 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = x[0] - x[1] + x[2] - x[3];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8);
    const V w3 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8);
    const V w4 = x[0] + 3*x[1] + 9*x[2] + 27*x[3];
    const V w5 = y[0] + y[1] + y[2] + y[3];
    const V w6 = y[0] - y[1] + y[2] - y[3];
    const V w7 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4), y[3], 8);
    const V w8 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], 4), y[3], -8);
    const V w9 = y[0] + 3*y[1] + 9*y[2] + 27*y[3];

    const V w10 = x[0] * y[0];
    const V w11 = w0 * w5;
    const V w12 = w1 * w6;
    const V w13 = w2 * w7;
    const V w14 = w3 * w8;
    const V w15 = w4 * w9;
    const V w16 = x[3] * y[3];

    out[1] = OT_FMA(OT_FMA(w11 + OT_RATIO(1, 20)*w14 + OT_RATIO(1, 30)*w15 - OT_RATIO(1, 3)*w10, w12, -0.5f), w13, -0.25f) - 12*w16;
    out[2] = OT_FMA(OT_RATIO(2, 3)*w11 + OT_RATIO(2, 3)*w12, w16, 4) - 1.25f*w10 - OT_RATIO(1, 24)*w13 - OT_RATIO(1, 24)*w14;
    out[3] = OT_RATIO(5, 12)*w10 - OT_RATIO(7, 12)*w11 - OT_RATIO(1, 24)*w12 + OT_RATIO(7, 24)*w13 - OT_RATIO(1, 24)*w14 - OT_RATIO(1, 24)*w15 + 15*w16;
    out[4] = 0.25f*w10 - OT_RATIO(1, 6)*w11 - OT_RATIO(1, 6)*w12 + OT_RATIO(1, 24)*w13 + OT_RATIO(1, 24)*w14 - 5*w16;
    out[5] = OT_RATIO(1, 12)*w11 + OT_RATIO(1, 24)*w12 + OT_RATIO(1, 120)*w15 - OT_RATIO(1, 12)*w10 - OT_RATIO(1, 24)*w13 - OT_RATIO(1, 120)*w14 - 3*w16;
    out[0] = w10;
    out[6] = w16;
