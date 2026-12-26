/* Generated from circuit C000239,
 * toeplitz-matrix-vector-product-direct-m1-n4.txt by tools/circuit_body.py:
 * 4 products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b0 = x[3] * y[0];

    out[0] = m_a0_b3 + m_a1_b2 + m_a2_b1 + m_a3_b0;
