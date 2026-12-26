/* Generated from circuit C000036, pentarnion-squaring-shared-doubling.txt by
 * tools/circuit_body.py: 9 products and 4 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];

    const V u = p1 + p2;
    const V v = p3 + p4;
    const V s = u + v;
    out[0] = OT_FMA(p0, s, -2);
    const V twice = 2*x[0];

    out[1] = twice * x[1];
    out[2] = twice * x[2];
    out[3] = twice * x[3];
    out[4] = twice * x[4];
