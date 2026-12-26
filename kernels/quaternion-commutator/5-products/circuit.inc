/* Generated from circuit C000020, quaternion-commutator-5-products.txt by
 * tools/circuit_body.py: 5 products and 8 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s1 = x[1] - x[2];
    const V s2 = s1 + x[3];
    const V t1 = y[2] - y[3];
    const V t2 = t1 - y[1];

    const V m1 = x[1] * y[3];
    const V m2 = x[3] * y[1];
    const V m3 = x[2] * t2;
    const V m4 = s2 * y[2];
    const V m5 = s1 * t1;

    const V s = OT_FMA(2*m1, m5, 2);
    out[0] = OT_FMA(s, m4, -2);
    out[1] = OT_FMA(2*m2, m1, -2);
    out[2] = OT_FMA(s, m3, 2);
