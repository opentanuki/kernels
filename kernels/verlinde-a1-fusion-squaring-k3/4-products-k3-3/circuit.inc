/* Generated from circuit C010016,
 * verlinde-a1-fusion-squaring-4-products-k3-3.txt by tools/circuit_body.py:
 * 4 products and 18 linear gates, of which 10 are weighted gates OT_FMA(v,
 * u, w), with 4 separate scalings and 0 negations. Inputs x and output out. */
    const V w1 = x[0] + x[3];
    const V w2 = x[1] + x[2];
    const V w3 = x[0] - x[1] + x[2] - x[3];
    const V w4 = x[1] - x[2];
    const V w5 = OT_FMA(w1, w2, -2);

    const V w6 = w1 * w5;

    const V w7 = OT_FMA(w2, w1, 2);

    const V w8 = w2 * w7;

    const V w9 = w6 + w8;
    const V w10 = OT_FMA(w3, w4, -2);

    const V w11 = w3 * w10;

    const V w12 = OT_FMA(w4, w3, 2);

    const V w13 = w4 * w12;

    const V w14 = w11 + w13;
    out[0] = OT_FMA(OT_FMA(0.5f*w9, w14, 0.5f), w13, 0.5f);
    out[1] = OT_FMA(0.5f*w8, w13, 0.5f);
    out[2] = OT_FMA(0.5f*w8, w13, -0.5f);
    out[3] = OT_FMA(OT_FMA(0.5f*w9, w14, -0.5f), w13, -0.5f);
