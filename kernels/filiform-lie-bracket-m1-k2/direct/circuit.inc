/* Generated from circuit C003116, filiform-lie-bracket-m1-direct-k2.txt by
 * tools/circuit_body.py: 6 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V zn = -x[0];
    const V zero = x[0] + zn;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];

    out[2] = m_a0_b1 - m_a1_b0;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a2_b1 = x[2] * y[1];

    out[3] = m_a0_b2 - m_a1_b2 - m_a2_b0 + m_a2_b1;
    out[0] = zero;
    out[1] = zero;
