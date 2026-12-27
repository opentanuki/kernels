/* Generated from circuit C003055,
 * clifford-versor-sandwich-product-direct-p0-q3.txt by
 * tools/circuit_body.py: 68 products and 45 linear gates, of which 24 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a0_a0_b0 = m_a0_a0 * y[0];
    const V m_a0_a3 = x[0] * x[3];
    const V m_a0_a3_b1 = m_a0_a3 * y[1];
    const V m_a0_a5 = x[0] * x[5];
    const V m_a0_a5_b2 = m_a0_a5 * y[2];
    const V m_a1_a1 = x[1] * x[1];
    const V m_a1_a1_b0 = m_a1_a1 * y[0];
    const V m_a1_a2 = x[1] * x[2];
    const V m_a1_a2_b1 = m_a1_a2 * y[1];
    const V m_a1_a4 = x[1] * x[4];
    const V m_a1_a4_b2 = m_a1_a4 * y[2];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a2_a2_b0 = m_a2_a2 * y[0];
    const V m_a2_a7 = x[2] * x[7];
    const V m_a2_a7_b2 = m_a2_a7 * y[2];
    const V m_a3_a3 = x[3] * x[3];
    const V m_a3_a3_b0 = m_a3_a3 * y[0];
    const V m_a3_a6 = x[3] * x[6];
    const V m_a3_a6_b2 = m_a3_a6 * y[2];
    const V m_a4_a4 = x[4] * x[4];
    const V m_a4_a4_b0 = m_a4_a4 * y[0];
    const V m_a4_a7 = x[4] * x[7];
    const V m_a4_a7_b1 = m_a4_a7 * y[1];
    const V m_a5_a5 = x[5] * x[5];
    const V m_a5_a5_b0 = m_a5_a5 * y[0];
    const V m_a5_a6 = x[5] * x[6];
    const V m_a5_a6_b1 = m_a5_a6 * y[1];
    const V m_a6_a6 = x[6] * x[6];
    const V m_a6_a6_b0 = m_a6_a6 * y[0];
    const V m_a7_a7 = x[7] * x[7];
    const V m_a7_a7_b0 = m_a7_a7 * y[0];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a0_a0_b0, m_a0_a3_b1, -2), m_a0_a5_b2, -2) - m_a1_a1_b0, m_a1_a2_b1, -2), m_a1_a4_b2, -2) + m_a2_a2_b0, m_a2_a7_b2, 2) - m_a3_a3_b0, m_a3_a6_b2, 2) + m_a4_a4_b0, m_a4_a7_b1, -2) - m_a5_a5_b0, m_a5_a6_b1, -2) + m_a6_a6_b0 - m_a7_a7_b0;

    const V m_a0_a0_b1 = m_a0_a0 * y[1];
    const V m_a0_a3_b0 = m_a0_a3 * y[0];
    const V m_a0_a6 = x[0] * x[6];
    const V m_a0_a6_b2 = m_a0_a6 * y[2];
    const V m_a1_a1_b1 = m_a1_a1 * y[1];
    const V m_a1_a2_b0 = m_a1_a2 * y[0];
    const V m_a1_a7 = x[1] * x[7];
    const V m_a1_a7_b2 = m_a1_a7 * y[2];
    const V m_a2_a2_b1 = m_a2_a2 * y[1];
    const V m_a2_a4 = x[2] * x[4];
    const V m_a2_a4_b2 = m_a2_a4 * y[2];
    const V m_a3_a3_b1 = m_a3_a3 * y[1];
    const V m_a3_a5 = x[3] * x[5];
    const V m_a3_a5_b2 = m_a3_a5 * y[2];
    const V m_a4_a4_b1 = m_a4_a4 * y[1];
    const V m_a4_a7_b0 = m_a4_a7 * y[0];
    const V m_a5_a5_b1 = m_a5_a5 * y[1];
    const V m_a5_a6_b0 = m_a5_a6 * y[0];
    const V m_a6_a6_b1 = m_a6_a6 * y[1];
    const V m_a7_a7_b1 = m_a7_a7 * y[1];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a0_a0_b1, m_a0_a3_b0, 2), m_a0_a6_b2, -2) + m_a1_a1_b1, m_a1_a2_b0, -2), m_a1_a7_b2, -2) - m_a2_a2_b1, m_a2_a4_b2, -2) - m_a3_a3_b1, m_a3_a5_b2, -2) + m_a4_a4_b1, m_a4_a7_b0, 2) + m_a5_a5_b1, m_a5_a6_b0, -2) - m_a6_a6_b1 - m_a7_a7_b1;

    const V m_a0_a0_b2 = m_a0_a0 * y[2];
    const V m_a0_a5_b0 = m_a0_a5 * y[0];
    const V m_a0_a6_b1 = m_a0_a6 * y[1];
    const V m_a1_a1_b2 = m_a1_a1 * y[2];
    const V m_a1_a4_b0 = m_a1_a4 * y[0];
    const V m_a1_a7_b1 = m_a1_a7 * y[1];
    const V m_a2_a2_b2 = m_a2_a2 * y[2];
    const V m_a2_a4_b1 = m_a2_a4 * y[1];
    const V m_a2_a7_b0 = m_a2_a7 * y[0];
    const V m_a3_a3_b2 = m_a3_a3 * y[2];
    const V m_a3_a5_b1 = m_a3_a5 * y[1];
    const V m_a3_a6_b0 = m_a3_a6 * y[0];
    const V m_a4_a4_b2 = m_a4_a4 * y[2];
    const V m_a5_a5_b2 = m_a5_a5 * y[2];
    const V m_a6_a6_b2 = m_a6_a6 * y[2];
    const V m_a7_a7_b2 = m_a7_a7 * y[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m_a0_a0_b2, m_a0_a5_b0, 2), m_a0_a6_b1, 2) + m_a1_a1_b2, m_a1_a4_b0, -2), m_a1_a7_b1, 2) + m_a2_a2_b2, m_a2_a4_b1, -2), m_a2_a7_b0, -2) + m_a3_a3_b2, m_a3_a5_b1, -2), m_a3_a6_b0, 2) - m_a4_a4_b2 - m_a5_a5_b2 - m_a6_a6_b2 - m_a7_a7_b2;
