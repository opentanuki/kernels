/* Generated from circuit C000884,
 * truncated-polynomial-squaring-direct-n5.txt by tools/circuit_body.py: 9
 * products and 4 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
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
