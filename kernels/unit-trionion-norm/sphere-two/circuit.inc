/* Generated from circuit C001790, trionion-norm-sphere-two.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];

    const V m2 = OT_FMA(OT_SPLAT(1), m1, 2);
    out[0] = OT_FMA(-m0, m2, 2);
