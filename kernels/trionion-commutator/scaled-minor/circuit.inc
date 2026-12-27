/* Generated from circuit C001765, trionion-commutator-scaled-minor.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[2] * y[1];
    const V m1 = x[1] * y[2];

    const V m2 = m0 - m1;
    out[1] = 4*m2;
    const V m5 = m0 - m0;
    out[0] = m5;
    out[2] = m5;
