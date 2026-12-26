/* Generated from circuit C002550,
 * bicyclic-monoid-algebra-box-product-direct-n2.txt by
 * tools/circuit_body.py: 16 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b2 = x[1] * y[2];

    out[0] = m_a0_b0 + m_a1_b2;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];
    const V m_a1_b3 = x[1] * y[3];

    out[1] = m_a0_b1 + m_a1_b0 + m_a1_b3;

    out[2] = x[1] * y[1];
    const V m_a0_b2 = x[0] * y[2];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b2 = x[3] * y[2];

    out[3] = m_a0_b2 + m_a2_b0 + m_a3_b2;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b0 = x[3] * y[0];
    const V m_a3_b3 = x[3] * y[3];

    out[4] = m_a0_b3 + m_a2_b1 + m_a3_b0 + m_a3_b3;

    out[5] = x[3] * y[1];
    out[6] = x[2] * y[2];
    out[7] = x[2] * y[3];

    const V zn = -x[0];
    out[8] = x[0] + zn;
