/* Generated from circuit C003181,
 * mendelian-gametic-multiplication-direct-n4.txt by tools/circuit_body.py:
 * 16 products and 24 linear gates, of which 21 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a0_b1 = x[0] * y[1];
    const V m_a0_b2 = x[0] * y[2];
    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b0 = x[1] * y[0];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b0 = x[3] * y[0];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a0_b0, m_a0_b1, 0.5f), m_a0_b2, 0.5f), m_a0_b3, 0.5f), m_a1_b0, 0.5f), m_a2_b0, 0.5f), m_a3_b0, 0.5f);

    const V m_a1_b1 = x[1] * y[1];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b1 = x[3] * y[1];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m_a0_b1, m_a1_b0, 0.5f) + m_a1_b1, m_a1_b2, 0.5f), m_a1_b3, 0.5f), m_a2_b1, 0.5f), m_a3_b1, 0.5f);

    const V m_a2_b2 = x[2] * y[2];
    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b2 = x[3] * y[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m_a0_b2, m_a1_b2, 0.5f), m_a2_b0, 0.5f), m_a2_b1, 0.5f) + m_a2_b2, m_a2_b3, 0.5f), m_a3_b2, 0.5f);

    const V m_a3_b3 = x[3] * y[3];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m_a0_b3, m_a1_b3, 0.5f), m_a2_b3, 0.5f), m_a3_b0, 0.5f), m_a3_b1, 0.5f), m_a3_b2, 0.5f) + m_a3_b3;
