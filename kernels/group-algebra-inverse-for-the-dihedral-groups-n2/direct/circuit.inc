/* Generated from circuit C003063,
 * group-algebra-inverse-for-the-dihedral-groups-direct-n2.txt by
 * tools/circuit_body.py: 45 products and 26 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 2
 * negations. Inputs x and output out. */
    const V m_a3_a3 = x[3] * x[3];
    const V m_a3_a3_a3 = m_a3_a3 * x[3];
    const V m_a3_a3_a3_a3 = m_a3_a3_a3 * x[3];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a2_a2_a3 = m_a2_a2 * x[3];
    const V m_a2_a2_a3_a3 = m_a2_a2_a3 * x[3];
    const V m_a2_a2_a2 = m_a2_a2 * x[2];
    const V m_a2_a2_a2_a2 = m_a2_a2_a2 * x[2];
    const V m_a1_a1 = x[1] * x[1];
    const V m_a1_a1_a3 = m_a1_a1 * x[3];
    const V m_a1_a1_a3_a3 = m_a1_a1_a3 * x[3];
    const V m_a1_a1_a2 = m_a1_a1 * x[2];
    const V m_a1_a1_a2_a2 = m_a1_a1_a2 * x[2];
    const V m_a1_a1_a1 = m_a1_a1 * x[1];
    const V m_a1_a1_a1_a1 = m_a1_a1_a1 * x[1];
    const V m_a0_a1 = x[0] * x[1];
    const V m_a0_a1_a2 = m_a0_a1 * x[2];
    const V m_a0_a1_a2_a3 = m_a0_a1_a2 * x[3];
    const V m_a0_a0 = x[0] * x[0];
    const V m_a0_a0_a3 = m_a0_a0 * x[3];
    const V m_a0_a0_a3_a3 = m_a0_a0_a3 * x[3];
    const V m_a0_a0_a2 = m_a0_a0 * x[2];
    const V m_a0_a0_a2_a2 = m_a0_a0_a2 * x[2];
    const V m_a0_a0_a1 = m_a0_a0 * x[1];
    const V m_a0_a0_a1_a1 = m_a0_a0_a1 * x[1];
    const V m_a0_a0_a0 = m_a0_a0 * x[0];
    const V m_a0_a0_a0_a0 = m_a0_a0_a0 * x[0];

    const V den0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a3_a3_a3_a3, m_a2_a2_a3_a3, -2) + m_a2_a2_a2_a2, m_a1_a1_a3_a3, -2), m_a1_a1_a2_a2, -2) + m_a1_a1_a1_a1, m_a0_a1_a2_a3, 8), m_a0_a0_a3_a3, -2), m_a0_a0_a2_a2, -2), m_a0_a0_a1_a1, -2) + m_a0_a0_a0_a0;
    const V inv0 = 1 / den0;

    const V m_a1_a2 = x[1] * x[2];
    const V m_a1_a2_a3 = m_a1_a2 * x[3];
    const V m_a0_a3 = x[0] * x[3];
    const V m_a0_a3_a3 = m_a0_a3 * x[3];
    const V m_a0_a2 = x[0] * x[2];
    const V m_a0_a2_a2 = m_a0_a2 * x[2];
    const V m_a0_a1_a1 = m_a0_a1 * x[1];

    const V num0 = OT_FMA(-m_a0_a3_a3, m_a1_a2_a3, 2) - m_a0_a2_a2 - m_a0_a1_a1 + m_a0_a0_a0;

    out[0] = num0 * inv0;
    const V m_a1_a3 = x[1] * x[3];
    const V m_a1_a3_a3 = m_a1_a3 * x[3];
    const V m_a1_a2_a2 = m_a1_a2 * x[2];
    const V m_a0_a2_a3 = m_a0_a2 * x[3];

    const V num1 = OT_FMA(-m_a1_a3_a3 - m_a1_a2_a2 + m_a1_a1_a1, m_a0_a2_a3, 2) - m_a0_a0_a1;

    out[1] = num1 * inv0;
    const V m_a2_a3 = x[2] * x[3];
    const V m_a2_a3_a3 = m_a2_a3 * x[3];
    const V m_a0_a1_a3 = m_a0_a1 * x[3];

    const V num2 = OT_FMA(m_a2_a2_a2 - m_a2_a3_a3 - m_a1_a1_a2, m_a0_a1_a3, 2) - m_a0_a0_a2;

    out[2] = num2 * inv0;

    const V num3 = OT_FMA(m_a3_a3_a3 - m_a2_a2_a3 - m_a1_a1_a3, m_a0_a1_a2, 2) - m_a0_a0_a3;

    out[3] = num3 * inv0;
