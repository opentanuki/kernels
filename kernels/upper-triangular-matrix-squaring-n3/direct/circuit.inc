/* Generated from circuit C003210,
 * upper-triangular-matrix-squaring-direct-n3.txt by tools/circuit_body.py:
 * 10 products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m_a0_a1 = x[0] * x[1];
    const V m_a1_a3 = x[1] * x[3];

    out[1] = m_a0_a1 + m_a1_a3;

    const V m_a0_a2 = x[0] * x[2];
    const V m_a1_a4 = x[1] * x[4];
    const V m_a2_a5 = x[2] * x[5];

    out[2] = m_a0_a2 + m_a1_a4 + m_a2_a5;

    out[3] = x[3] * x[3];
    const V m_a3_a4 = x[3] * x[4];
    const V m_a4_a5 = x[4] * x[5];

    out[4] = m_a3_a4 + m_a4_a5;

    out[5] = x[5] * x[5];
