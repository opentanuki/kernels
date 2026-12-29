/* Generated from circuit C009970,
 * null-filiform-zinbiel-multiplication-5-products-d4.txt by
 * tools/circuit_body.py: 5 products and 20 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w1 = x[0] * y[0];

    const V w2 = OT_FMA(x[0] + x[1], x[2], 0.5f);
    const V w3 = OT_FMA(y[0], y[1], 0.5f) + OT_RATIO(1, 6)*y[2];

    const V w4 = w2 * w3;

    const V w5 = OT_FMA(x[0] - x[1], x[2], 0.5f);
    const V w6 = OT_FMA(y[0], y[1], -0.5f) + OT_RATIO(1, 6)*y[2];

    const V w7 = w5 * w6;

    const V w8 = OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 2);
    const V w9 = y[0] + y[1] + OT_RATIO(2, 3)*y[2];

    const V w10 = w8 * w9;

    const V w11 = 0.5f*x[2];
    const V w12 = OT_RATIO(1, 6)*y[2];

    const V w13 = w11 * w12;

    out[2] = OT_FMA(OT_FMA(-w1, w4, 2) - OT_RATIO(2, 3)*w7 - OT_RATIO(1, 3)*w10, w13, 4);
    out[3] = -6*w1 + 3*w4 + 3*w7 - 6*w13;
    out[0] = x[0] - x[0];
    out[1] = w1;
