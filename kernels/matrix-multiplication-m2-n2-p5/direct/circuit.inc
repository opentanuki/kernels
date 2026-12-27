/* Generated from circuit C003109, matrix-multiplication-direct-m2-n2-p5.txt
 * by tools/circuit_body.py: 20 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b5 = x[1] * y[5];

    out[0] = m_a0_b0 + m_a1_b5;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b6 = x[1] * y[6];

    out[1] = m_a0_b1 + m_a1_b6;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b7 = x[1] * y[7];

    out[2] = m_a0_b2 + m_a1_b7;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b8 = x[1] * y[8];

    out[3] = m_a0_b3 + m_a1_b8;

    const V m_a0_b4 = x[0] * y[4];
    const V m_a1_b9 = x[1] * y[9];

    out[4] = m_a0_b4 + m_a1_b9;

    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b5 = x[3] * y[5];

    out[5] = m_a2_b0 + m_a3_b5;

    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b6 = x[3] * y[6];

    out[6] = m_a2_b1 + m_a3_b6;

    const V m_a2_b2 = x[2] * y[2];
    const V m_a3_b7 = x[3] * y[7];

    out[7] = m_a2_b2 + m_a3_b7;

    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b8 = x[3] * y[8];

    out[8] = m_a2_b3 + m_a3_b8;

    const V m_a2_b4 = x[2] * y[4];
    const V m_a3_b9 = x[3] * y[9];

    out[9] = m_a2_b4 + m_a3_b9;
