/* Generated from circuit C003272,
 * full-transformation-monoid-commutator-direct-n2.txt by
 * tools/circuit_body.py: 6 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V m_a0_b2 = x[0] * y[2];
    const V m_a0_b3 = x[0] * y[3];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b0 = x[3] * y[0];
    const V m_a3_b2 = x[3] * y[2];

    out[0] = m_a0_b2 + m_a0_b3 - m_a2_b0 + m_a2_b3 - m_a3_b0 - m_a3_b2;
    const V zn = -x[0];
    const V zero = x[0] + zn;
    out[3] = -m_a0_b2 - m_a0_b3 + m_a2_b0 - m_a2_b3 + m_a3_b0 + m_a3_b2;
    out[1] = zero;
    out[2] = zero;
