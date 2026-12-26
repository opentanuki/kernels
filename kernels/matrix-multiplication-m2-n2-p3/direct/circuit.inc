/* Generated from circuit C001064, matrix-multiplication-direct-m2-n2-p3.txt
 * by tools/circuit_body.py: 12 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b3 = x[1] * y[3];

    out[0] = m_a0_b0 + m_a1_b3;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b4 = x[1] * y[4];

    out[1] = m_a0_b1 + m_a1_b4;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b5 = x[1] * y[5];

    out[2] = m_a0_b2 + m_a1_b5;

    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b3 = x[3] * y[3];

    out[3] = m_a2_b0 + m_a3_b3;

    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b4 = x[3] * y[4];

    out[4] = m_a2_b1 + m_a3_b4;

    const V m_a2_b2 = x[2] * y[2];
    const V m_a3_b5 = x[3] * y[5];

    out[5] = m_a2_b2 + m_a3_b5;
