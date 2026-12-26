/* Generated from circuit C000046, pentarnion-norm-direct.txt by
 * tools/circuit_body.py: 5 products and 4 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0, p1, 2), p2, 2), p3, 2), p4, 2);
