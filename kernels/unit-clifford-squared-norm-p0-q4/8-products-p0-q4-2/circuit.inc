/* Generated from circuit C001628,
 * clifford-squared-norm-8-products-p0-q4-2.txt by tools/circuit_body.py: 8
 * products and 8 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V p0 = x[1] * x[1];
    const V p1 = x[2] * x[2];
    const V p2 = x[4] * x[4];
    const V p3 = x[7] * x[7];
    const V p4 = x[8] * x[8];
    const V p5 = x[11] * x[11];
    const V p6 = x[13] * x[13];
    const V p7 = x[14] * x[14];

    const V s8 = p0 + p1 + p2 + p3 + p4 + p5 + p6 + p7;
    out[0] = OT_FMA(OT_SPLAT(1), s8, -2);
