/* Generated from circuit C000186, split-complex-norm-direct.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a1_a1 = x[1] * x[1];

    out[0] = m_a0_a0 - m_a1_a1;
