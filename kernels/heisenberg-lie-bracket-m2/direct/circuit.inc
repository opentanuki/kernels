/* Generated from circuit C000958, heisenberg-lie-bracket-direct-m2.txt by
 * tools/circuit_body.py: 4 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V zn = -x[0];
    const V zero = x[0] + zn;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b1 = x[3] * y[1];

    out[4] = m_a0_b2 + m_a1_b3 - m_a2_b0 - m_a3_b1;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
    out[3] = zero;
