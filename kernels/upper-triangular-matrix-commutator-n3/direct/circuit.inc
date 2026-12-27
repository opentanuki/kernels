/* Generated from circuit C003224,
 * upper-triangular-matrix-commutator-direct-n3.txt by tools/circuit_body.py:
 * 14 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V zn = -x[0];
    const V zero = x[0] + zn;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a3_b1 = x[3] * y[1];

    out[1] = m_a0_b1 - m_a1_b0 + m_a1_b3 - m_a3_b1;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a4_b1 = x[4] * y[1];
    const V m_a5_b2 = x[5] * y[2];

    out[2] = m_a0_b2 + m_a1_b4 - m_a2_b0 + m_a2_b5 - m_a4_b1 - m_a5_b2;

    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b3 = x[4] * y[3];
    const V m_a4_b5 = x[4] * y[5];
    const V m_a5_b4 = x[5] * y[4];

    out[4] = m_a3_b4 - m_a4_b3 + m_a4_b5 - m_a5_b4;
    out[0] = zero;
    out[3] = zero;
    out[5] = zero;
