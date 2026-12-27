/* Generated from circuit C003166,
 * two-block-upper-triangular-matrix-multiplication-direct-a1-b2.txt by
 * tools/circuit_body.py: 15 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b5 = x[2] * y[5];

    out[1] = m_a0_b1 + m_a1_b3 + m_a2_b5;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b6 = x[2] * y[6];

    out[2] = m_a0_b2 + m_a1_b4 + m_a2_b6;

    const V m_a3_b3 = x[3] * y[3];
    const V m_a4_b5 = x[4] * y[5];

    out[3] = m_a3_b3 + m_a4_b5;

    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b6 = x[4] * y[6];

    out[4] = m_a3_b4 + m_a4_b6;

    const V m_a5_b3 = x[5] * y[3];
    const V m_a6_b5 = x[6] * y[5];

    out[5] = m_a5_b3 + m_a6_b5;

    const V m_a5_b4 = x[5] * y[4];
    const V m_a6_b6 = x[6] * y[6];

    out[6] = m_a5_b4 + m_a6_b6;
