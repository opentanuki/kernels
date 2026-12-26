/* Generated from circuit C000425, bicomplex-norm-4-products-2.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[1] * x[1];
    const V q0 = x[0] * x[1];
    const V p1 = x[3] * x[3];
    const V q1 = x[2] * x[3];

    out[0] = OT_FMA(OT_FMA(OT_SPLAT(1), p0, -2), p1, -2);
    out[1] = OT_FMA(2*q0, q1, 2);
