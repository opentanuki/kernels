/* Generated from circuit C009967,
 * mendelian-gametic-multiplication-7-products-n4.txt by
 * tools/circuit_body.py: 7 products and 12 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] + x[1] + x[2] + x[3];
    const V w2 = y[0] + y[1] + y[2] + y[3];

    const V w3 = x[1] * w2;
    const V w4 = y[1] * w1;

    const V w5 = OT_FMA(0.5f*w3, w4, 0.5f);

    const V w6 = x[2] * w2;
    const V w7 = y[2] * w1;

    const V w8 = OT_FMA(0.5f*w6, w7, 0.5f);

    const V w9 = x[3] * w2;
    const V w10 = y[3] * w1;

    const V w11 = OT_FMA(0.5f*w9, w10, 0.5f);

    const V w12 = w1 * w2;

    const V w13 = w5 + w8 + w11;
    out[0] = w12 - w13;
    out[1] = w5;
    out[2] = w8;
    out[3] = w11;
