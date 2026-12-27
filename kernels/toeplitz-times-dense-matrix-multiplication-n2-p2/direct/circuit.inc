/* Generated from circuit C003021,
 * toeplitz-times-dense-matrix-multiplication-direct-n2-p2.txt by
 * tools/circuit_body.py: 8 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b0 = x[1] * y[0];

    out[0] = m_a0_b2 + m_a1_b0;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b1 = x[1] * y[1];

    out[1] = m_a0_b3 + m_a1_b1;

    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b0 = x[2] * y[0];

    out[2] = m_a1_b2 + m_a2_b0;

    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b1 = x[2] * y[1];

    out[3] = m_a1_b3 + m_a2_b1;
