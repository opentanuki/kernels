/* Generated from circuit C003042, clifford-scalar-product-direct-p0-q3.txt
 * by tools/circuit_body.py: 8 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b1 = x[1] * y[1];
    const V m_a2_b2 = x[2] * y[2];
    const V m_a3_b3 = x[3] * y[3];
    const V m_a4_b4 = x[4] * y[4];
    const V m_a5_b5 = x[5] * y[5];
    const V m_a6_b6 = x[6] * y[6];
    const V m_a7_b7 = x[7] * y[7];

    out[0] = m_a0_b0 - m_a1_b1 - m_a2_b2 - m_a3_b3 - m_a4_b4 - m_a5_b5 - m_a6_b6 + m_a7_b7;
