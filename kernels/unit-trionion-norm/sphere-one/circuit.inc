/* Generated from circuit C001751, trionion-norm-sphere-one.txt by
 * tools/circuit_body.py: 1 product and 3 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V m0 = OT_FMA(x[0], x[1], 2);
    const V m1 = OT_FMA(-x[0], x[1], 2);

    const V m2 = m0 * m1;

    out[0] = m2 + 2;
