/* Generated from circuit C000423,
 * finite-impulse-response-filtering-direct-m3-r3.txt by
 * tools/circuit_body.py: 9 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b1 = x[1] * y[1];
    const V m_a2_b2 = x[2] * y[2];

    out[0] = m_a0_b0 + m_a1_b1 + m_a2_b2;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b3 = x[2] * y[3];

    out[1] = m_a0_b1 + m_a1_b2 + m_a2_b3;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b4 = x[2] * y[4];

    out[2] = m_a0_b2 + m_a1_b3 + m_a2_b4;
