/* Generated from circuit C001265,
 * exterior-bosonization-commutator-4-products-n1.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[2] * y[3];
    const V m1 = x[3] * y[2];

    out[1] = OT_FMA(2*m0, m1, -2);

    const V m3 = x[1] * y[2];
    const V m4 = x[2] * y[1];

    out[3] = OT_FMA(2*m4, m3, -2);
    const V m7 = m0 - m0;
    out[0] = m7;
    out[2] = m7;
