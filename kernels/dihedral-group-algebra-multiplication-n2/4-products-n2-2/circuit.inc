/* Generated from circuit C010007,
 * dihedral-group-algebra-multiplication-4-products-n2-2.txt by
 * tools/circuit_body.py: 4 products and 36 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = y[0] + y[1] + y[2] + y[3];

    const V w2 = w0 * w1;

    const V w3 = x[0] + x[1] - x[2] - x[3];
    const V w4 = y[0] + y[1] - y[2] - y[3];

    const V w5 = w3 * w4;

    const V w6 = x[0] - x[1] + x[2] - x[3];
    const V w7 = y[0] - y[1] + y[2] - y[3];

    const V w8 = w6 * w7;

    const V w9 = x[0] - x[1] - x[2] + x[3];
    const V w10 = y[0] - y[1] - y[2] + y[3];

    const V w11 = w9 * w10;

    out[0] = OT_FMA(OT_FMA(OT_FMA(0.25f*w2, w5, 0.25f), w8, 0.25f), w11, 0.25f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(0.25f*w2, w5, 0.25f), w8, -0.25f), w11, -0.25f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(0.25f*w2, w5, -0.25f), w8, 0.25f), w11, -0.25f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(0.25f*w2, w5, -0.25f), w8, -0.25f), w11, 0.25f);
