/* Generated from circuit C000021, quaternion-commutator-direct.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m1 = x[2] * y[3];
    const V m2 = x[3] * y[2];
    const V m3 = x[3] * y[1];
    const V m4 = x[1] * y[3];
    const V m5 = x[1] * y[2];
    const V m6 = x[2] * y[1];

    out[0] = OT_FMA(2*m1, m2, -2);
    out[1] = OT_FMA(2*m3, m4, -2);
    out[2] = OT_FMA(2*m5, m6, -2);
