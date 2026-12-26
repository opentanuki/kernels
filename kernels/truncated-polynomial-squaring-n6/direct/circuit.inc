/* Generated from circuit C000896,
 * truncated-polynomial-squaring-direct-n6.txt by tools/circuit_body.py: 12
 * products and 6 linear gates, of which 5 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m_a0_a1 = x[0] * x[1];

    out[1] = 2*m_a0_a1;

    const V m_a0_a2 = x[0] * x[2];
    const V m_a1_a1 = x[1] * x[1];

    out[2] = OT_FMA(m_a1_a1, m_a0_a2, 2);

    const V m_a0_a3 = x[0] * x[3];
    const V m_a1_a2 = x[1] * x[2];

    out[3] = OT_FMA(2*m_a0_a3, m_a1_a2, 2);

    const V m_a0_a4 = x[0] * x[4];
    const V m_a1_a3 = x[1] * x[3];
    const V m_a2_a2 = x[2] * x[2];

    out[4] = OT_FMA(2*m_a0_a4, m_a1_a3, 2) + m_a2_a2;

    const V m_a0_a5 = x[0] * x[5];
    const V m_a1_a4 = x[1] * x[4];
    const V m_a2_a3 = x[2] * x[3];

    out[5] = OT_FMA(OT_FMA(2*m_a0_a5, m_a1_a4, 2), m_a2_a3, 2);
