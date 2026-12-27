/* Generated from circuit C003069,
 * group-algebra-inverse-for-the-dihedral-groups-direct-n3.txt by
 * tools/circuit_body.py: 143 products and 161 linear gates, of which 18 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 6 separate scalings and 2
 * negations. Inputs x and output out. */
    const V m_a5_a5 = x[5] * x[5];
    const V m_a5_a5_a5 = m_a5_a5 * x[5];
    const V m_a5_a5_a5_a5 = m_a5_a5_a5 * x[5];
    const V m_a4_a5 = x[4] * x[5];
    const V m_a4_a5_a5 = m_a4_a5 * x[5];
    const V m_a4_a5_a5_a5 = m_a4_a5_a5 * x[5];
    const V m_a4_a4 = x[4] * x[4];
    const V m_a4_a4_a4 = m_a4_a4 * x[4];
    const V m_a4_a4_a4_a5 = m_a4_a4_a4 * x[5];
    const V m_a4_a4_a4_a4 = m_a4_a4_a4 * x[4];
    const V m_a3_a5 = x[3] * x[5];
    const V m_a3_a5_a5 = m_a3_a5 * x[5];
    const V m_a3_a5_a5_a5 = m_a3_a5_a5 * x[5];
    const V m_a3_a4 = x[3] * x[4];
    const V m_a3_a4_a5 = m_a3_a4 * x[5];
    const V m_a3_a4_a5_a5 = m_a3_a4_a5 * x[5];
    const V m_a3_a4_a4 = m_a3_a4 * x[4];
    const V m_a3_a4_a4_a5 = m_a3_a4_a4 * x[5];
    const V m_a3_a4_a4_a4 = m_a3_a4_a4 * x[4];
    const V m_a3_a3 = x[3] * x[3];
    const V m_a3_a3_a4 = m_a3_a3 * x[4];
    const V m_a3_a3_a4_a5 = m_a3_a3_a4 * x[5];
    const V m_a3_a3_a3 = m_a3_a3 * x[3];
    const V m_a3_a3_a3_a5 = m_a3_a3_a3 * x[5];
    const V m_a3_a3_a3_a4 = m_a3_a3_a3 * x[4];
    const V m_a3_a3_a3_a3 = m_a3_a3_a3 * x[3];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a2_a2_a5 = m_a2_a2 * x[5];
    const V m_a2_a2_a5_a5 = m_a2_a2_a5 * x[5];
    const V m_a2_a2_a4 = m_a2_a2 * x[4];
    const V m_a2_a2_a4_a5 = m_a2_a2_a4 * x[5];
    const V m_a2_a2_a4_a4 = m_a2_a2_a4 * x[4];
    const V m_a2_a2_a3 = m_a2_a2 * x[3];
    const V m_a2_a2_a3_a5 = m_a2_a2_a3 * x[5];
    const V m_a2_a2_a3_a4 = m_a2_a2_a3 * x[4];
    const V m_a2_a2_a3_a3 = m_a2_a2_a3 * x[3];
    const V m_a2_a2_a2 = m_a2_a2 * x[2];
    const V m_a2_a2_a2_a2 = m_a2_a2_a2 * x[2];
    const V m_a1_a2 = x[1] * x[2];
    const V m_a1_a2_a5 = m_a1_a2 * x[5];
    const V m_a1_a2_a5_a5 = m_a1_a2_a5 * x[5];
    const V m_a1_a2_a4 = m_a1_a2 * x[4];
    const V m_a1_a2_a4_a5 = m_a1_a2_a4 * x[5];
    const V m_a1_a2_a4_a4 = m_a1_a2_a4 * x[4];
    const V m_a1_a2_a3 = m_a1_a2 * x[3];
    const V m_a1_a2_a3_a5 = m_a1_a2_a3 * x[5];
    const V m_a1_a2_a3_a4 = m_a1_a2_a3 * x[4];
    const V m_a1_a2_a3_a3 = m_a1_a2_a3 * x[3];
    const V m_a1_a2_a2 = m_a1_a2 * x[2];
    const V m_a1_a2_a2_a2 = m_a1_a2_a2 * x[2];
    const V m_a1_a1 = x[1] * x[1];
    const V m_a1_a1_a5 = m_a1_a1 * x[5];
    const V m_a1_a1_a5_a5 = m_a1_a1_a5 * x[5];
    const V m_a1_a1_a4 = m_a1_a1 * x[4];
    const V m_a1_a1_a4_a5 = m_a1_a1_a4 * x[5];
    const V m_a1_a1_a4_a4 = m_a1_a1_a4 * x[4];
    const V m_a1_a1_a3 = m_a1_a1 * x[3];
    const V m_a1_a1_a3_a5 = m_a1_a1_a3 * x[5];
    const V m_a1_a1_a3_a4 = m_a1_a1_a3 * x[4];
    const V m_a1_a1_a3_a3 = m_a1_a1_a3 * x[3];
    const V m_a1_a1_a1 = m_a1_a1 * x[1];
    const V m_a1_a1_a1_a2 = m_a1_a1_a1 * x[2];
    const V m_a1_a1_a1_a1 = m_a1_a1_a1 * x[1];
    const V m_a0_a2 = x[0] * x[2];
    const V m_a0_a2_a5 = m_a0_a2 * x[5];
    const V m_a0_a2_a5_a5 = m_a0_a2_a5 * x[5];
    const V m_a0_a2_a4 = m_a0_a2 * x[4];
    const V m_a0_a2_a4_a5 = m_a0_a2_a4 * x[5];
    const V m_a0_a2_a4_a4 = m_a0_a2_a4 * x[4];
    const V m_a0_a2_a3 = m_a0_a2 * x[3];
    const V m_a0_a2_a3_a5 = m_a0_a2_a3 * x[5];
    const V m_a0_a2_a3_a4 = m_a0_a2_a3 * x[4];
    const V m_a0_a2_a3_a3 = m_a0_a2_a3 * x[3];
    const V m_a0_a2_a2 = m_a0_a2 * x[2];
    const V m_a0_a2_a2_a2 = m_a0_a2_a2 * x[2];
    const V m_a0_a1 = x[0] * x[1];
    const V m_a0_a1_a5 = m_a0_a1 * x[5];
    const V m_a0_a1_a5_a5 = m_a0_a1_a5 * x[5];
    const V m_a0_a1_a4 = m_a0_a1 * x[4];
    const V m_a0_a1_a4_a5 = m_a0_a1_a4 * x[5];
    const V m_a0_a1_a4_a4 = m_a0_a1_a4 * x[4];
    const V m_a0_a1_a3 = m_a0_a1 * x[3];
    const V m_a0_a1_a3_a5 = m_a0_a1_a3 * x[5];
    const V m_a0_a1_a3_a4 = m_a0_a1_a3 * x[4];
    const V m_a0_a1_a3_a3 = m_a0_a1_a3 * x[3];
    const V m_a0_a1_a2 = m_a0_a1 * x[2];
    const V m_a0_a1_a2_a2 = m_a0_a1_a2 * x[2];
    const V m_a0_a1_a1 = m_a0_a1 * x[1];
    const V m_a0_a1_a1_a2 = m_a0_a1_a1 * x[2];
    const V m_a0_a1_a1_a1 = m_a0_a1_a1 * x[1];
    const V m_a0_a0 = x[0] * x[0];
    const V m_a0_a0_a5 = m_a0_a0 * x[5];
    const V m_a0_a0_a5_a5 = m_a0_a0_a5 * x[5];
    const V m_a0_a0_a4 = m_a0_a0 * x[4];
    const V m_a0_a0_a4_a5 = m_a0_a0_a4 * x[5];
    const V m_a0_a0_a4_a4 = m_a0_a0_a4 * x[4];
    const V m_a0_a0_a3 = m_a0_a0 * x[3];
    const V m_a0_a0_a3_a5 = m_a0_a0_a3 * x[5];
    const V m_a0_a0_a3_a4 = m_a0_a0_a3 * x[4];
    const V m_a0_a0_a3_a3 = m_a0_a0_a3 * x[3];
    const V m_a0_a0_a1 = m_a0_a0 * x[1];
    const V m_a0_a0_a1_a2 = m_a0_a0_a1 * x[2];
    const V m_a0_a0_a0 = m_a0_a0 * x[0];
    const V m_a0_a0_a0_a2 = m_a0_a0_a0 * x[2];
    const V m_a0_a0_a0_a1 = m_a0_a0_a0 * x[1];
    const V m_a0_a0_a0_a0 = m_a0_a0_a0 * x[0];

    const V den0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a5_a5_a5_a5 + m_a4_a5_a5_a5 + m_a4_a4_a4_a5 + m_a4_a4_a4_a4 + m_a3_a5_a5_a5 - 3*m_a3_a4_a5_a5 - 3*m_a3_a4_a4_a5 + m_a3_a4_a4_a4 - 3*m_a3_a3_a4_a5 + m_a3_a3_a3_a5 + m_a3_a3_a3_a4 + m_a3_a3_a3_a3, m_a2_a2_a5_a5, -2) - m_a2_a2_a4_a5, m_a2_a2_a4_a4, -2) - m_a2_a2_a3_a5 - m_a2_a2_a3_a4, m_a2_a2_a3_a3, -2) + m_a2_a2_a2_a2 - m_a1_a2_a5_a5, m_a1_a2_a4_a5, 4) - m_a1_a2_a4_a4, m_a1_a2_a3_a5, 4), m_a1_a2_a3_a4, 4) - m_a1_a2_a3_a3 + m_a1_a2_a2_a2, m_a1_a1_a5_a5, -2) - m_a1_a1_a4_a5, m_a1_a1_a4_a4, -2) - m_a1_a1_a3_a5 - m_a1_a1_a3_a4, m_a1_a1_a3_a3, -2) + m_a1_a1_a1_a2 + m_a1_a1_a1_a1 - m_a0_a2_a5_a5, m_a0_a2_a4_a5, 4) - m_a0_a2_a4_a4, m_a0_a2_a3_a5, 4), m_a0_a2_a3_a4, 4) - m_a0_a2_a3_a3 + m_a0_a2_a2_a2 - m_a0_a1_a5_a5, m_a0_a1_a4_a5, 4) - m_a0_a1_a4_a4, m_a0_a1_a3_a5, 4), m_a0_a1_a3_a4, 4) - m_a0_a1_a3_a3 - 3*m_a0_a1_a2_a2 - 3*m_a0_a1_a1_a2 + m_a0_a1_a1_a1, m_a0_a0_a5_a5, -2) - m_a0_a0_a4_a5, m_a0_a0_a4_a4, -2) - m_a0_a0_a3_a5 - m_a0_a0_a3_a4, m_a0_a0_a3_a3, -2) - 3*m_a0_a0_a1_a2 + m_a0_a0_a0_a2 + m_a0_a0_a0_a1 + m_a0_a0_a0_a0;
    const V inv0 = 1 / den0;

    const V m_a2_a4 = x[2] * x[4];
    const V m_a2_a4_a5 = m_a2_a4 * x[5];
    const V m_a2_a3 = x[2] * x[3];
    const V m_a2_a3_a5 = m_a2_a3 * x[5];
    const V m_a2_a3_a4 = m_a2_a3 * x[4];
    const V m_a1_a4 = x[1] * x[4];
    const V m_a1_a4_a5 = m_a1_a4 * x[5];
    const V m_a1_a3 = x[1] * x[3];
    const V m_a1_a3_a5 = m_a1_a3 * x[5];
    const V m_a1_a3_a4 = m_a1_a3 * x[4];
    const V m_a1_a1_a2 = m_a1_a1 * x[2];
    const V m_a0_a5 = x[0] * x[5];
    const V m_a0_a5_a5 = m_a0_a5 * x[5];
    const V m_a0_a4 = x[0] * x[4];
    const V m_a0_a4_a5 = m_a0_a4 * x[5];
    const V m_a0_a4_a4 = m_a0_a4 * x[4];
    const V m_a0_a3 = x[0] * x[3];
    const V m_a0_a3_a5 = m_a0_a3 * x[5];
    const V m_a0_a3_a4 = m_a0_a3 * x[4];
    const V m_a0_a3_a3 = m_a0_a3 * x[3];
    const V m_a0_a0_a2 = m_a0_a0 * x[2];

    const V num0 = m_a2_a4_a5 + m_a2_a3_a5 + m_a2_a3_a4 + m_a1_a4_a5 + m_a1_a3_a5 + m_a1_a3_a4 - m_a1_a2_a2 - m_a1_a1_a2 - m_a0_a5_a5 - m_a0_a4_a5 - m_a0_a4_a4 - m_a0_a3_a5 - m_a0_a3_a4 - m_a0_a3_a3 - m_a0_a1_a2 + m_a0_a0_a2 + m_a0_a0_a1 + m_a0_a0_a0;

    out[0] = num0 * inv0;
    const V m_a2_a5 = x[2] * x[5];
    const V m_a2_a5_a5 = m_a2_a5 * x[5];
    const V m_a2_a4_a4 = m_a2_a4 * x[4];
    const V m_a2_a3_a3 = m_a2_a3 * x[3];

    const V num1 = -m_a2_a5_a5 - m_a2_a4_a5 - m_a2_a4_a4 - m_a2_a3_a5 - m_a2_a3_a4 - m_a2_a3_a3 + m_a2_a2_a2 + m_a1_a4_a5 + m_a1_a3_a5 + m_a1_a3_a4 + m_a1_a2_a2 + m_a0_a4_a5 + m_a0_a3_a5 + m_a0_a3_a4 + m_a0_a2_a2 - m_a0_a1_a2 - m_a0_a1_a1 - m_a0_a0_a1;

    out[1] = num1 * inv0;
    const V m_a1_a5 = x[1] * x[5];
    const V m_a1_a5_a5 = m_a1_a5 * x[5];
    const V m_a1_a4_a4 = m_a1_a4 * x[4];
    const V m_a1_a3_a3 = m_a1_a3 * x[3];

    const V num2 = m_a2_a4_a5 + m_a2_a3_a5 + m_a2_a3_a4 - m_a1_a5_a5 - m_a1_a4_a5 - m_a1_a4_a4 - m_a1_a3_a5 - m_a1_a3_a4 - m_a1_a3_a3 + m_a1_a1_a2 + m_a1_a1_a1 + m_a0_a4_a5 + m_a0_a3_a5 + m_a0_a3_a4 - m_a0_a2_a2 - m_a0_a1_a2 + m_a0_a1_a1 - m_a0_a0_a2;

    out[2] = num2 * inv0;
    const V m_a4_a4_a5 = m_a4_a4 * x[5];
    const V m_a3_a3_a5 = m_a3_a3 * x[5];

    const V num3 = -m_a4_a5_a5 - m_a4_a4_a5 - m_a3_a4_a5 + m_a3_a3_a5 + m_a3_a3_a4 + m_a3_a3_a3 - m_a2_a2_a3 + m_a1_a2_a5 + m_a1_a2_a4 - m_a1_a2_a3 - m_a1_a1_a3 + m_a0_a2_a5 + m_a0_a2_a4 - m_a0_a2_a3 + m_a0_a1_a5 + m_a0_a1_a4 - m_a0_a1_a3 - m_a0_a0_a3;

    out[3] = num3 * inv0;

    const V num4 = m_a4_a4_a5 + m_a4_a4_a4 - m_a3_a5_a5 - m_a3_a4_a5 + m_a3_a4_a4 - m_a3_a3_a5 - m_a2_a2_a4 + m_a1_a2_a5 - m_a1_a2_a4 + m_a1_a2_a3 - m_a1_a1_a4 + m_a0_a2_a5 - m_a0_a2_a4 + m_a0_a2_a3 + m_a0_a1_a5 - m_a0_a1_a4 + m_a0_a1_a3 - m_a0_a0_a4;

    out[4] = num4 * inv0;

    const V num5 = m_a5_a5_a5 + m_a4_a5_a5 + m_a3_a5_a5 - m_a3_a4_a5 - m_a3_a4_a4 - m_a3_a3_a4 - m_a2_a2_a5 - m_a1_a2_a5 + m_a1_a2_a4 + m_a1_a2_a3 - m_a1_a1_a5 - m_a0_a2_a5 + m_a0_a2_a4 + m_a0_a2_a3 - m_a0_a1_a5 + m_a0_a1_a4 + m_a0_a1_a3 - m_a0_a0_a5;

    out[5] = num5 * inv0;
