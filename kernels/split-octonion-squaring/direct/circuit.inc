/* Generated from circuit C000176, split-octonion-squaring-direct.txt by
 * tools/circuit_body.py: 17 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a1_a4 = x[1] * x[4];
    const V m_a2_a5 = x[2] * x[5];
    const V m_a3_a6 = x[3] * x[6];

    out[0] = m_a0_a0 + m_a1_a4 + m_a2_a5 + m_a3_a6;

    const V m_a0_a1 = x[0] * x[1];
    const V m_a1_a7 = x[1] * x[7];

    out[1] = m_a0_a1 + m_a1_a7;

    const V m_a0_a2 = x[0] * x[2];
    const V m_a2_a7 = x[2] * x[7];

    out[2] = m_a0_a2 + m_a2_a7;

    const V m_a0_a3 = x[0] * x[3];
    const V m_a3_a7 = x[3] * x[7];

    out[3] = m_a0_a3 + m_a3_a7;

    const V m_a0_a4 = x[0] * x[4];
    const V m_a4_a7 = x[4] * x[7];

    out[4] = m_a0_a4 + m_a4_a7;

    const V m_a0_a5 = x[0] * x[5];
    const V m_a5_a7 = x[5] * x[7];

    out[5] = m_a0_a5 + m_a5_a7;

    const V m_a0_a6 = x[0] * x[6];
    const V m_a6_a7 = x[6] * x[7];

    out[6] = m_a0_a6 + m_a6_a7;

    const V m_a7_a7 = x[7] * x[7];

    out[7] = m_a1_a4 + m_a2_a5 + m_a3_a6 + m_a7_a7;
