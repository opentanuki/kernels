/* Generated from circuit C000373,
 * quaternion-group-algebra-multiplication-direct.txt by
 * tools/circuit_body.py: 64 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b5 = x[1] * y[5];
    const V m_a2_b6 = x[2] * y[6];
    const V m_a3_b7 = x[3] * y[7];
    const V m_a4_b4 = x[4] * y[4];
    const V m_a5_b1 = x[5] * y[1];
    const V m_a6_b2 = x[6] * y[2];
    const V m_a7_b3 = x[7] * y[3];

    out[0] = m_a0_b0 + m_a1_b5 + m_a2_b6 + m_a3_b7 + m_a4_b4 + m_a5_b1 + m_a6_b2 + m_a7_b3;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];
    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b6 = x[3] * y[6];
    const V m_a4_b5 = x[4] * y[5];
    const V m_a5_b4 = x[5] * y[4];
    const V m_a6_b7 = x[6] * y[7];
    const V m_a7_b2 = x[7] * y[2];

    out[1] = m_a0_b1 + m_a1_b0 + m_a2_b3 + m_a3_b6 + m_a4_b5 + m_a5_b4 + m_a6_b7 + m_a7_b2;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b7 = x[1] * y[7];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b1 = x[3] * y[1];
    const V m_a4_b6 = x[4] * y[6];
    const V m_a5_b3 = x[5] * y[3];
    const V m_a6_b4 = x[6] * y[4];
    const V m_a7_b5 = x[7] * y[5];

    out[2] = m_a0_b2 + m_a1_b7 + m_a2_b0 + m_a3_b1 + m_a4_b6 + m_a5_b3 + m_a6_b4 + m_a7_b5;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b0 = x[3] * y[0];
    const V m_a4_b7 = x[4] * y[7];
    const V m_a5_b6 = x[5] * y[6];
    const V m_a6_b1 = x[6] * y[1];
    const V m_a7_b4 = x[7] * y[4];

    out[3] = m_a0_b3 + m_a1_b2 + m_a2_b5 + m_a3_b0 + m_a4_b7 + m_a5_b6 + m_a6_b1 + m_a7_b4;

    const V m_a0_b4 = x[0] * y[4];
    const V m_a1_b1 = x[1] * y[1];
    const V m_a2_b2 = x[2] * y[2];
    const V m_a3_b3 = x[3] * y[3];
    const V m_a4_b0 = x[4] * y[0];
    const V m_a5_b5 = x[5] * y[5];
    const V m_a6_b6 = x[6] * y[6];
    const V m_a7_b7 = x[7] * y[7];

    out[4] = m_a0_b4 + m_a1_b1 + m_a2_b2 + m_a3_b3 + m_a4_b0 + m_a5_b5 + m_a6_b6 + m_a7_b7;

    const V m_a0_b5 = x[0] * y[5];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b7 = x[2] * y[7];
    const V m_a3_b2 = x[3] * y[2];
    const V m_a4_b1 = x[4] * y[1];
    const V m_a5_b0 = x[5] * y[0];
    const V m_a6_b3 = x[6] * y[3];
    const V m_a7_b6 = x[7] * y[6];

    out[5] = m_a0_b5 + m_a1_b4 + m_a2_b7 + m_a3_b2 + m_a4_b1 + m_a5_b0 + m_a6_b3 + m_a7_b6;

    const V m_a0_b6 = x[0] * y[6];
    const V m_a1_b3 = x[1] * y[3];
    const V m_a2_b4 = x[2] * y[4];
    const V m_a3_b5 = x[3] * y[5];
    const V m_a4_b2 = x[4] * y[2];
    const V m_a5_b7 = x[5] * y[7];
    const V m_a6_b0 = x[6] * y[0];
    const V m_a7_b1 = x[7] * y[1];

    out[6] = m_a0_b6 + m_a1_b3 + m_a2_b4 + m_a3_b5 + m_a4_b2 + m_a5_b7 + m_a6_b0 + m_a7_b1;

    const V m_a0_b7 = x[0] * y[7];
    const V m_a1_b6 = x[1] * y[6];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b3 = x[4] * y[3];
    const V m_a5_b2 = x[5] * y[2];
    const V m_a6_b5 = x[6] * y[5];
    const V m_a7_b0 = x[7] * y[0];

    out[7] = m_a0_b7 + m_a1_b6 + m_a2_b1 + m_a3_b4 + m_a4_b3 + m_a5_b2 + m_a6_b5 + m_a7_b0;
