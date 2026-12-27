/* Generated from circuit C003049,
 * iterated-matrix-multiplication-direct-d2-n2.txt by tools/circuit_body.py:
 * 8 products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V m_a0_a4 = x[0] * x[4];
    const V m_a1_a6 = x[1] * x[6];

    out[0] = m_a0_a4 + m_a1_a6;

    const V m_a0_a5 = x[0] * x[5];
    const V m_a1_a7 = x[1] * x[7];

    out[1] = m_a0_a5 + m_a1_a7;

    const V m_a2_a4 = x[2] * x[4];
    const V m_a3_a6 = x[3] * x[6];

    out[2] = m_a2_a4 + m_a3_a6;

    const V m_a2_a5 = x[2] * x[5];
    const V m_a3_a7 = x[3] * x[7];

    out[3] = m_a2_a5 + m_a3_a7;
