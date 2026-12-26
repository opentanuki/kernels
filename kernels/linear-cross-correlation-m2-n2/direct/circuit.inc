/* Generated from circuit C000259, linear-cross-correlation-direct-m2-n2.txt
 * by tools/circuit_body.py: 4 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[1] * y[0];
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b1 = x[1] * y[1];

    out[1] = m_a0_b0 + m_a1_b1;

    out[2] = x[0] * y[1];
