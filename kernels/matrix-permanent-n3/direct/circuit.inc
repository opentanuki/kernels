/* Generated from circuit C003105, matrix-permanent-direct-n3.txt by
 * tools/circuit_body.py: 12 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m_a0_a4 = x[0] * x[4];
    const V m_a0_a4_a8 = m_a0_a4 * x[8];
    const V m_a0_a5 = x[0] * x[5];
    const V m_a0_a5_a7 = m_a0_a5 * x[7];
    const V m_a1_a3 = x[1] * x[3];
    const V m_a1_a3_a8 = m_a1_a3 * x[8];
    const V m_a1_a5 = x[1] * x[5];
    const V m_a1_a5_a6 = m_a1_a5 * x[6];
    const V m_a2_a3 = x[2] * x[3];
    const V m_a2_a3_a7 = m_a2_a3 * x[7];
    const V m_a2_a4 = x[2] * x[4];
    const V m_a2_a4_a6 = m_a2_a4 * x[6];

    out[0] = m_a0_a4_a8 + m_a0_a5_a7 + m_a1_a3_a8 + m_a1_a5_a6 + m_a2_a3_a7 + m_a2_a4_a6;
