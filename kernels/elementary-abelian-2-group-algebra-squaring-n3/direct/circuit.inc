/* Generated from circuit C003010,
 * elementary-abelian-2-group-algebra-squaring-direct-n3.txt by
 * tools/circuit_body.py: 36 products and 28 linear gates, of which 21 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a1_a1 = x[1] * x[1];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a3_a3 = x[3] * x[3];
    const V m_a4_a4 = x[4] * x[4];
    const V m_a5_a5 = x[5] * x[5];
    const V m_a6_a6 = x[6] * x[6];
    const V m_a7_a7 = x[7] * x[7];

    out[0] = m_a0_a0 + m_a1_a1 + m_a2_a2 + m_a3_a3 + m_a4_a4 + m_a5_a5 + m_a6_a6 + m_a7_a7;

    const V m_a0_a1 = x[0] * x[1];
    const V m_a2_a3 = x[2] * x[3];
    const V m_a4_a5 = x[4] * x[5];
    const V m_a6_a7 = x[6] * x[7];

    out[1] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a1, m_a2_a3, 2), m_a4_a5, 2), m_a6_a7, 2);

    const V m_a0_a2 = x[0] * x[2];
    const V m_a1_a3 = x[1] * x[3];
    const V m_a4_a6 = x[4] * x[6];
    const V m_a5_a7 = x[5] * x[7];

    out[2] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a2, m_a1_a3, 2), m_a4_a6, 2), m_a5_a7, 2);

    const V m_a0_a3 = x[0] * x[3];
    const V m_a1_a2 = x[1] * x[2];
    const V m_a4_a7 = x[4] * x[7];
    const V m_a5_a6 = x[5] * x[6];

    out[3] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a3, m_a1_a2, 2), m_a4_a7, 2), m_a5_a6, 2);

    const V m_a0_a4 = x[0] * x[4];
    const V m_a1_a5 = x[1] * x[5];
    const V m_a2_a6 = x[2] * x[6];
    const V m_a3_a7 = x[3] * x[7];

    out[4] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a4, m_a1_a5, 2), m_a2_a6, 2), m_a3_a7, 2);

    const V m_a0_a5 = x[0] * x[5];
    const V m_a1_a4 = x[1] * x[4];
    const V m_a2_a7 = x[2] * x[7];
    const V m_a3_a6 = x[3] * x[6];

    out[5] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a5, m_a1_a4, 2), m_a2_a7, 2), m_a3_a6, 2);

    const V m_a0_a6 = x[0] * x[6];
    const V m_a1_a7 = x[1] * x[7];
    const V m_a2_a4 = x[2] * x[4];
    const V m_a3_a5 = x[3] * x[5];

    out[6] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a6, m_a1_a7, 2), m_a2_a4, 2), m_a3_a5, 2);

    const V m_a0_a7 = x[0] * x[7];
    const V m_a1_a6 = x[1] * x[6];
    const V m_a2_a5 = x[2] * x[5];
    const V m_a3_a4 = x[3] * x[4];

    out[7] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a7, m_a1_a6, 2), m_a2_a5, 2), m_a3_a4, 2);
