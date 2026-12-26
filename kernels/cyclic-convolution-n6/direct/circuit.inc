/* Generated from circuit C000802, cyclic-convolution-direct-n6.txt by
 * tools/circuit_body.py: 36 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b5 = x[1] * y[5];
    const V m_a2_b4 = x[2] * y[4];
    const V m_a3_b3 = x[3] * y[3];
    const V m_a4_b2 = x[4] * y[2];
    const V m_a5_b1 = x[5] * y[1];

    out[0] = m_a0_b0 + m_a1_b5 + m_a2_b4 + m_a3_b3 + m_a4_b2 + m_a5_b1;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b3 = x[4] * y[3];
    const V m_a5_b2 = x[5] * y[2];

    out[1] = m_a0_b1 + m_a1_b0 + m_a2_b5 + m_a3_b4 + m_a4_b3 + m_a5_b2;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b1 = x[1] * y[1];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b5 = x[3] * y[5];
    const V m_a4_b4 = x[4] * y[4];
    const V m_a5_b3 = x[5] * y[3];

    out[2] = m_a0_b2 + m_a1_b1 + m_a2_b0 + m_a3_b5 + m_a4_b4 + m_a5_b3;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b0 = x[3] * y[0];
    const V m_a4_b5 = x[4] * y[5];
    const V m_a5_b4 = x[5] * y[4];

    out[3] = m_a0_b3 + m_a1_b2 + m_a2_b1 + m_a3_b0 + m_a4_b5 + m_a5_b4;

    const V m_a0_b4 = x[0] * y[4];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b2 = x[2] * y[2];
    const V m_a3_b1 = x[3] * y[1];
    const V m_a4_b0 = x[4] * y[0];
    const V m_a5_b5 = x[5] * y[5];

    out[4] = m_a0_b4 + m_a1_b3 + m_a2_b2 + m_a3_b1 + m_a4_b0 + m_a5_b5;

    const V m_a0_b5 = x[0] * y[5];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b2 = x[3] * y[2];
    const V m_a4_b1 = x[4] * y[1];
    const V m_a5_b0 = x[5] * y[0];

    out[5] = m_a0_b5 + m_a1_b4 + m_a2_b3 + m_a3_b2 + m_a4_b1 + m_a5_b0;
