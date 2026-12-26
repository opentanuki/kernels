/* Generated from circuit C000424,
 * finite-impulse-response-filtering-direct-m4-r4.txt by
 * tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b1 = x[1] * y[1];
    const V m_a2_b2 = x[2] * y[2];
    const V m_a3_b3 = x[3] * y[3];

    out[0] = m_a0_b0 + m_a1_b1 + m_a2_b2 + m_a3_b3;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b4 = x[3] * y[4];

    out[1] = m_a0_b1 + m_a1_b2 + m_a2_b3 + m_a3_b4;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b4 = x[2] * y[4];
    const V m_a3_b5 = x[3] * y[5];

    out[2] = m_a0_b2 + m_a1_b3 + m_a2_b4 + m_a3_b5;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b6 = x[3] * y[6];

    out[3] = m_a0_b3 + m_a1_b4 + m_a2_b5 + m_a3_b6;
