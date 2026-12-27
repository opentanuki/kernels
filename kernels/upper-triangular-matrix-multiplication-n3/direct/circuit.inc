/* Generated from circuit C003217,
 * upper-triangular-matrix-multiplication-direct-n3.txt by
 * tools/circuit_body.py: 10 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b3 = x[1] * y[3];

    out[1] = m_a0_b1 + m_a1_b3;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b5 = x[2] * y[5];

    out[2] = m_a0_b2 + m_a1_b4 + m_a2_b5;

    out[3] = x[3] * y[3];
    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b5 = x[4] * y[5];

    out[4] = m_a3_b4 + m_a4_b5;

    out[5] = x[5] * y[5];
