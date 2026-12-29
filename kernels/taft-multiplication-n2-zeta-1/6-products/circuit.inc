/* Generated from circuit C009972,
 * taft-multiplication-6-products-n2-zeta-1.txt by tools/circuit_body.py: 6
 * products and 14 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] - x[2];
    const V w3 = x[1] + x[3];
    const V w4 = x[1] - x[3];
    const V w5 = y[0] + y[2];
    const V w6 = y[0] - y[2];
    const V w7 = y[1] + y[3];
    const V w8 = y[1] - y[3];

    const V w9 = w1 * w5;
    const V w10 = w2 * w6;
    const V w11 = w1 * w7;
    const V w12 = w3 * w6;

    const V w13 = w11 + w12;

    const V w14 = w2 * w8;
    const V w15 = w4 * w5;

    const V w16 = w14 + w15;
    out[0] = OT_FMA(0.5f*w9, w10, 0.5f);
    out[2] = OT_FMA(0.5f*w9, w10, -0.5f);
    out[1] = OT_FMA(0.5f*w13, w16, 0.5f);
    out[3] = OT_FMA(0.5f*w13, w16, -0.5f);
