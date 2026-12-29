/* Generated from circuit C010132,
 * finite-impulse-response-filtering-6-products-m3-r3-5.txt by
 * tools/circuit_body.py: 6 products and 31 linear gates, of which 13 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[0] + x[1] - x[2];
    const V w2 = x[0] - x[1] + x[2];
    const V w3 = x[0] + x[1] + x[2];
    const V w4 = OT_FMA(OT_FMA(OT_FMA(0.5f*y[3], y[4], 0.5f), y[1], -0.5f), y[2], -0.5f);
    const V w5 = OT_FMA(0.5f*y[1], y[3], -0.5f);
    const V w6 = OT_FMA(OT_FMA(OT_FMA(0.5f*y[2], y[3], 0.5f), y[1], -0.5f), y[4], -0.5f);
    const V w7 = y[0] - y[4];
    const V w8 = OT_FMA(OT_FMA(OT_FMA(0.25f*y[2], y[4], 0.25f), y[1], -0.25f), y[3], -0.25f);
    const V w9 = OT_FMA(OT_FMA(OT_FMA(0.25f*y[1], y[2], 0.25f), y[3], 0.25f), y[4], 0.25f);

    const V w10 = w0 * w4;
    const V w11 = w1 * w5;
    const V w12 = x[1] * w6;
    const V w13 = x[0] * w7;
    const V w14 = w2 * w8;
    const V w15 = w3 * w9;

    out[0] = w10 + w11 + w13 + w14 + w15;
    out[1] = w11 + w12 - w14 + w15;
    out[2] = w14 + w15 - w10 - w11;
