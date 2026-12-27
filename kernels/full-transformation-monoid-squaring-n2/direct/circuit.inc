/* Generated from circuit C003256,
 * full-transformation-monoid-squaring-direct-n2.txt by
 * tools/circuit_body.py: 10 products and 9 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a0_a1 = x[0] * x[1];
    const V m_a0_a2 = x[0] * x[2];
    const V m_a0_a3 = x[0] * x[3];
    const V m_a2_a3 = x[2] * x[3];

    out[0] = OT_FMA(m_a0_a0, m_a0_a1, 2) + m_a0_a2 + m_a0_a3 + m_a2_a3;

    const V m_a1_a1 = x[1] * x[1];
    const V m_a2_a2 = x[2] * x[2];

    out[1] = m_a1_a1 + m_a2_a2;

    const V m_a1_a2 = x[1] * x[2];

    out[2] = 2*m_a1_a2;

    const V m_a1_a3 = x[1] * x[3];
    const V m_a3_a3 = x[3] * x[3];

    out[3] = OT_FMA(m_a0_a2 + m_a0_a3, m_a1_a3, 2) + m_a2_a3 + m_a3_a3;
