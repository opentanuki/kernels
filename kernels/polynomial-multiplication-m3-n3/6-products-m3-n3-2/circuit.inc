/* Generated from circuit C009734,
 * polynomial-multiplication-6-products-m3-n3-2.txt by tools/circuit_body.py:
 * 6 products and 29 linear gates, of which 14 are weighted gates OT_FMA(v,
 * u, w), with 4 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[0] + x[1] - x[2];
    const V w2 = x[0] - x[1] + x[2];
    const V w3 = x[0] + x[1] + x[2];
    const V w4 = y[0] - y[2];
    const V w5 = y[0] + y[1] - y[2];
    const V w6 = y[0] - y[1] + y[2];
    const V w7 = y[0] + y[1] + y[2];

    const V w8 = w0 * w4;
    const V w9 = w1 * w5;
    const V w10 = x[1] * y[1];
    const V w11 = x[0] * y[0];
    const V w12 = w2 * w6;
    const V w13 = w3 * w7;

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w9, w13, 0.25f), w8, -0.5f), w10, -0.5f), w12, -0.25f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(0.5f*w10, w12, 0.25f), w13, 0.25f), w8, -0.5f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w8, w9, -0.5f), w10, 0.5f), w12, -0.25f), w13, 0.25f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(0.5f*w8, w10, -0.5f) - w11, w12, 0.25f), w13, 0.25f);
    out[0] = w11;
