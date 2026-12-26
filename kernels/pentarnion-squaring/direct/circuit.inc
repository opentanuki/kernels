/* Generated from circuit C000035, pentarnion-squaring-direct.txt by
 * tools/circuit_body.py: 9 products and 4 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0, p1, -2), p2, -2), p3, -2), p4, -2);

    const V m1 = x[0] * x[1];

    out[1] = 2*m1;

    const V m2 = x[0] * x[2];

    out[2] = 2*m2;

    const V m3 = x[0] * x[3];

    out[3] = 2*m3;

    const V m4 = x[0] * x[4];

    out[4] = 2*m4;
