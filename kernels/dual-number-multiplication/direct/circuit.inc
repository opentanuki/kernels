/* Generated from circuit C000254, dual-number-multiplication-direct.txt by
 * tools/circuit_body.py: 3 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];

    out[1] = m_a0_b1 + m_a1_b0;
