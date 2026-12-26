/* Generated from circuit C002463,
 * partial-rotation-monoid-commutator-direct-n2.txt by tools/circuit_body.py:
 * 18 products and 32 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V m_a1_b2 = x[1] * y[2];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b1 = x[3] * y[1];
    const V m_a3_b5 = x[3] * y[5];
    const V m_a5_b2 = x[5] * y[2];
    const V m_a5_b3 = x[5] * y[3];

    out[0] = m_a1_b3 - m_a1_b2 + m_a2_b1 - m_a2_b5 - m_a3_b1 + m_a3_b5 + m_a5_b2 - m_a5_b3;

    const V m_a2_b6 = x[2] * y[6];
    const V m_a3_b6 = x[3] * y[6];
    const V m_a6_b2 = x[6] * y[2];
    const V m_a6_b3 = x[6] * y[3];

    out[1] = m_a1_b2 - m_a1_b3 - m_a2_b1 - m_a2_b6 + m_a3_b1 + m_a3_b6 + m_a6_b2 - m_a6_b3;

    const V m_a1_b5 = x[1] * y[5];
    const V m_a1_b6 = x[1] * y[6];
    const V m_a5_b1 = x[5] * y[1];
    const V m_a5_b6 = x[5] * y[6];
    const V m_a6_b1 = x[6] * y[1];
    const V m_a6_b5 = x[6] * y[5];

    out[2] = -m_a1_b5 - m_a1_b6 + m_a5_b1 + m_a5_b6 + m_a6_b1 - m_a6_b5;
    out[3] = m_a1_b5 + m_a1_b6 - m_a5_b1 - m_a5_b6 - m_a6_b1 + m_a6_b5;
    const V zn = -x[0];
    const V zero = x[0] + zn;
    out[5] = m_a2_b5 + m_a2_b6 - m_a3_b5 - m_a3_b6 - m_a5_b2 + m_a5_b3 - m_a6_b2 + m_a6_b3;
    out[4] = zero;
    out[6] = zero;
