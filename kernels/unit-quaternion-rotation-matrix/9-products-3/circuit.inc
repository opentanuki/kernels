/* Generated from circuit C009725,
 * quaternion-rotation-matrix-9-products-3.txt by tools/circuit_body.py: 9
 * products and 12 linear gates, of which 12 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 0 negations. Inputs x and output out. */
    const V w1 = x[1] * x[1];
    const V w2 = x[2] * x[2];
    const V w3 = x[3] * x[3];
    const V w4 = x[0] * x[1];
    const V w5 = x[0] * x[2];
    const V w6 = x[0] * x[3];
    const V w7 = x[1] * x[2];
    const V w8 = x[1] * x[3];
    const V w9 = x[2] * x[3];

    out[0] = OT_FMA(OT_FMA(OT_SPLAT(1), w2, -2), w3, -2);
    out[1] = OT_FMA(2*w7, w6, -2);
    out[2] = OT_FMA(2*w8, w5, 2);
    out[3] = OT_FMA(2*w7, w6, 2);
    out[4] = OT_FMA(OT_FMA(OT_SPLAT(1), w1, -2), w3, -2);
    out[5] = OT_FMA(2*w9, w4, -2);
    out[6] = OT_FMA(2*w8, w5, -2);
    out[7] = OT_FMA(2*w9, w4, 2);
    out[8] = OT_FMA(OT_FMA(OT_SPLAT(1), w1, -2), w2, -2);
