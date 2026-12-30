/* Generated from circuit C012147,
 * truncated-dirichlet-convolution-13-products-n4.txt by
 * tools/circuit_body.py: 13 products and 9 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w2 = x[0] * y[1];
    const V w3 = x[0] * y[3];
    const V w4 = x[1] * y[0];
    const V w5 = x[1] * y[1];
    const V w6 = x[3] * y[0];
    const V w7 = x[0] * y[2];
    const V w8 = x[2] * y[0];

    const V w9 = 2*y[1];

    const V w10 = x[0] * w9;

    const V w11 = 4*y[3];

    const V w12 = x[0] * w11;

    const V w13 = 2*x[1];

    const V w14 = w13 * y[0];

    const V w15 = 2*x[1];
    const V w16 = 2*y[1];

    const V w17 = w15 * w16;

    const V w18 = 4*x[3];

    const V w19 = w18 * y[0];

    out[1] = OT_FMA(OT_FMA(OT_FMA(2*w2, w4, 2), w10, -0.5f), w14, -0.5f);
    out[2] = w7 + w8;
    out[3] = OT_FMA(OT_FMA(OT_FMA(-w3 - w5 - w6, w12, 0.5f), w17, 0.5f), w19, 0.5f);
