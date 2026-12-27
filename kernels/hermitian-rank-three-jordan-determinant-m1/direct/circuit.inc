/* Generated from circuit C003146,
 * hermitian-rank-three-jordan-determinant-direct-m1.txt by
 * tools/circuit_body.py: 10 products and 4 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V m_a0_a1 = x[0] * x[1];
    const V m_a0_a1_a2 = m_a0_a1 * x[2];
    const V m_a0_a5 = x[0] * x[5];
    const V m_a0_a5_a5 = m_a0_a5 * x[5];
    const V m_a1_a4 = x[1] * x[4];
    const V m_a1_a4_a4 = m_a1_a4 * x[4];
    const V m_a2_a3 = x[2] * x[3];
    const V m_a2_a3_a3 = m_a2_a3 * x[3];
    const V m_a3_a4 = x[3] * x[4];
    const V m_a3_a4_a5 = m_a3_a4 * x[5];

    out[0] = OT_FMA(m_a0_a1_a2 - m_a0_a5_a5 - m_a1_a4_a4 - m_a2_a3_a3, m_a3_a4_a5, 2);
