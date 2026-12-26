/* Generated from circuit C000256, dual-number-squaring-direct.txt by
 * tools/circuit_body.py: 2 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m_a0_a1 = x[0] * x[1];

    out[1] = 2*m_a0_a1;
