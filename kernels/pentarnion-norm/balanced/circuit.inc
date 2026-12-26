/* Generated from circuit C000047, pentarnion-norm-balanced.txt by
 * tools/circuit_body.py: 5 products and 4 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];

    const V u = p1 + p2;
    const V v = p3 + p4;
    const V s = u + v;
    out[0] = OT_FMA(p0, s, 2);
