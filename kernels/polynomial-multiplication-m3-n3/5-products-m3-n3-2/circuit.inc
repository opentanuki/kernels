/* Generated from circuit C009707,
 * polynomial-multiplication-5-products-m3-n3-2.txt by tools/circuit_body.py:
 * 5 products and 23 linear gates, of which 9 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2];
    const V w1 = x[0] - x[1] + x[2];
    const V w2 = OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4);
    const V w3 = y[0] + y[1] + y[2];
    const V w4 = y[0] - y[1] + y[2];
    const V w5 = OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4);

    const V w6 = x[0] * y[0];
    const V w7 = w0 * w3;
    const V w8 = w1 * w4;
    const V w9 = w2 * w5;
    const V w10 = x[2] * y[2];

    out[1] = OT_FMA(OT_FMA(w7, w10, 2), w6, -0.5f) - OT_RATIO(1, 3)*w8 - OT_RATIO(1, 6)*w9;
    out[2] = OT_FMA(0.5f*w7, w8, 0.5f) - w6 - w10;
    out[3] = OT_FMA(OT_FMA(0.5f*w6, w7, -0.5f) - OT_RATIO(1, 6)*w8 + OT_RATIO(1, 6)*w9, w10, -2);
    out[0] = w6;
    out[4] = w10;
