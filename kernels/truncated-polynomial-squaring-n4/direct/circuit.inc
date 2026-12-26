/* Generated from circuit C000245,
 * truncated-polynomial-squaring-direct-n4.txt by tools/circuit_body.py: 6
 * products and 2 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m_a0_a1 = x[0] * x[1];

    out[1] = 2*m_a0_a1;

    const V m_a0_a2 = x[0] * x[2];
    const V m_a1_a1 = x[1] * x[1];

    out[2] = OT_FMA(m_a1_a1, m_a0_a2, 2);

    const V m_a0_a3 = x[0] * x[3];
    const V m_a1_a2 = x[1] * x[2];

    out[3] = OT_FMA(2*m_a0_a3, m_a1_a2, 2);
