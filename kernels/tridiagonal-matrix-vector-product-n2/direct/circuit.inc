/* Generated from circuit C003039,
 * tridiagonal-matrix-vector-product-direct-n2.txt by tools/circuit_body.py:
 * 4 products and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b1 = x[1] * y[1];

    out[0] = m_a0_b0 + m_a1_b1;

    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b1 = x[3] * y[1];

    out[1] = m_a2_b0 + m_a3_b1;
