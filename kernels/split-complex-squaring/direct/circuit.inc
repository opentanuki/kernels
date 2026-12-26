/* Generated from circuit C000218, split-complex-squaring-direct.txt by
 * tools/circuit_body.py: 3 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a1_a1 = x[1] * x[1];

    out[0] = m_a0_a0 + m_a1_a1;

    const V m_a0_a1 = x[0] * x[1];

    out[1] = 2*m_a0_a1;
