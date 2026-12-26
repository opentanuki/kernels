/* Generated from circuit C000690, sl2-lie-bracket-direct.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m_a0_b2 = x[0] * y[2];
    const V m_a2_b0 = x[2] * y[0];

    out[0] = OT_FMA(-2*m_a0_b2, m_a2_b0, 2);

    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];

    out[1] = OT_FMA(2*m_a1_b2, m_a2_b1, -2);

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];

    out[2] = m_a0_b1 - m_a1_b0;
