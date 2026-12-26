/* Generated from circuit C000199, quaternion-sandwich-product-direct.txt by
 * tools/circuit_body.py: 34 products and 21 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a0_a0_b0 = m_a0_a0 * y[0];
    const V m_a0_a2 = x[0] * x[2];
    const V m_a0_a2_b2 = m_a0_a2 * y[2];
    const V m_a0_a3 = x[0] * x[3];
    const V m_a0_a3_b1 = m_a0_a3 * y[1];
    const V m_a1_a1 = x[1] * x[1];
    const V m_a1_a1_b0 = m_a1_a1 * y[0];
    const V m_a1_a2 = x[1] * x[2];
    const V m_a1_a2_b1 = m_a1_a2 * y[1];
    const V m_a1_a3 = x[1] * x[3];
    const V m_a1_a3_b2 = m_a1_a3 * y[2];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a2_a2_b0 = m_a2_a2 * y[0];
    const V m_a3_a3 = x[3] * x[3];
    const V m_a3_a3_b0 = m_a3_a3 * y[0];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a0_a0_b0, m_a0_a2_b2, 2), m_a0_a3_b1, -2) + m_a1_a1_b0, m_a1_a2_b1, 2), m_a1_a3_b2, 2) - m_a2_a2_b0 - m_a3_a3_b0;

    const V m_a0_a0_b1 = m_a0_a0 * y[1];
    const V m_a0_a1 = x[0] * x[1];
    const V m_a0_a1_b2 = m_a0_a1 * y[2];
    const V m_a0_a3_b0 = m_a0_a3 * y[0];
    const V m_a1_a1_b1 = m_a1_a1 * y[1];
    const V m_a1_a2_b0 = m_a1_a2 * y[0];
    const V m_a2_a2_b1 = m_a2_a2 * y[1];
    const V m_a2_a3 = x[2] * x[3];
    const V m_a2_a3_b2 = m_a2_a3 * y[2];
    const V m_a3_a3_b1 = m_a3_a3 * y[1];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a0_a0_b1, m_a0_a1_b2, -2), m_a0_a3_b0, 2) - m_a1_a1_b1, m_a1_a2_b0, 2) + m_a2_a2_b1, m_a2_a3_b2, 2) - m_a3_a3_b1;

    const V m_a0_a0_b2 = m_a0_a0 * y[2];
    const V m_a0_a1_b1 = m_a0_a1 * y[1];
    const V m_a0_a2_b0 = m_a0_a2 * y[0];
    const V m_a1_a1_b2 = m_a1_a1 * y[2];
    const V m_a1_a3_b0 = m_a1_a3 * y[0];
    const V m_a2_a2_b2 = m_a2_a2 * y[2];
    const V m_a2_a3_b1 = m_a2_a3 * y[1];
    const V m_a3_a3_b2 = m_a3_a3 * y[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a0_a0_b2, m_a0_a1_b1, 2), m_a0_a2_b0, -2) - m_a1_a1_b2, m_a1_a3_b0, 2) - m_a2_a2_b2, m_a2_a3_b1, 2) + m_a3_a3_b2;
