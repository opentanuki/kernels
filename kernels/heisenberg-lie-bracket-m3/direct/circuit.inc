/* Generated from circuit C001023, heisenberg-lie-bracket-direct-m3.txt by
 * tools/circuit_body.py: 6 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V zn = -x[0];
    const V zero = x[0] + zn;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b0 = x[3] * y[0];
    const V m_a4_b1 = x[4] * y[1];
    const V m_a5_b2 = x[5] * y[2];

    out[6] = m_a0_b3 + m_a1_b4 + m_a2_b5 - m_a3_b0 - m_a4_b1 - m_a5_b2;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
    out[3] = zero;
    out[4] = zero;
    out[5] = zero;
