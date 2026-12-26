/* Generated from circuit C002306,
 * multivariate-polynomial-multiplication-direct-m2-n3-r1.txt by
 * tools/circuit_body.py: 6 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];

    out[1] = m_a0_b1 + m_a1_b0;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b1 = x[1] * y[1];

    out[2] = m_a0_b2 + m_a1_b1;

    out[3] = x[1] * y[2];
