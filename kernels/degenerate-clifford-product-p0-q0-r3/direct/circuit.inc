/* Generated from circuit C000781,
 * degenerate-clifford-product-direct-p0-q0-r3.txt by tools/circuit_body.py:
 * 27 products and 19 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];

    out[1] = m_a0_b1 + m_a1_b0;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a2_b0 = x[2] * y[0];

    out[2] = m_a0_b2 + m_a2_b0;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b0 = x[3] * y[0];

    out[3] = m_a0_b3 + m_a1_b2 - m_a2_b1 + m_a3_b0;

    const V m_a0_b4 = x[0] * y[4];
    const V m_a4_b0 = x[4] * y[0];

    out[4] = m_a0_b4 + m_a4_b0;

    const V m_a0_b5 = x[0] * y[5];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a4_b1 = x[4] * y[1];
    const V m_a5_b0 = x[5] * y[0];

    out[5] = m_a0_b5 + m_a1_b4 - m_a4_b1 + m_a5_b0;

    const V m_a0_b6 = x[0] * y[6];
    const V m_a2_b4 = x[2] * y[4];
    const V m_a4_b2 = x[4] * y[2];
    const V m_a6_b0 = x[6] * y[0];

    out[6] = m_a0_b6 + m_a2_b4 - m_a4_b2 + m_a6_b0;

    const V m_a0_b7 = x[0] * y[7];
    const V m_a1_b6 = x[1] * y[6];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b3 = x[4] * y[3];
    const V m_a5_b2 = x[5] * y[2];
    const V m_a6_b1 = x[6] * y[1];
    const V m_a7_b0 = x[7] * y[0];

    out[7] = m_a0_b7 + m_a1_b6 - m_a2_b5 + m_a3_b4 + m_a4_b3 - m_a5_b2 + m_a6_b1 + m_a7_b0;
