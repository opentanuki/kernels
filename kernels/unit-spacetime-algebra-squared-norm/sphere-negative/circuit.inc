/* Generated from circuit C001286,
 * spacetime-algebra-squared-norm-sphere-negative.txt by
 * tools/circuit_body.py: 8 products and 8 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[2] * x[2];
    const V w1 = x[3] * x[3];
    const V w2 = x[4] * x[4];
    const V w3 = x[5] * x[5];
    const V w4 = x[8] * x[8];
    const V w5 = x[9] * x[9];
    const V w6 = x[14] * x[14];
    const V w7 = x[15] * x[15];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_SPLAT(1), w0, -2), w1, -2), w2, -2), w3, -2), w4, -2), w5, -2), w6, -2), w7, -2);
