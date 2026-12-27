/* Generated from circuit C002985, matrix-determinant-direct-n2.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m_a0_a3 = x[0] * x[3];
    const V m_a1_a2 = x[1] * x[2];

    out[0] = m_a0_a3 - m_a1_a2;
