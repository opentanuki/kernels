/* Generated from circuit C001606, matrix-multiplication-direct-m3-n4-p4.txt
 * by tools/circuit_body.py: 48 products and 36 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b8 = x[2] * y[8];
    const V m_a3_b12 = x[3] * y[12];

    out[0] = m_a0_b0 + m_a1_b4 + m_a2_b8 + m_a3_b12;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b5 = x[1] * y[5];
    const V m_a2_b9 = x[2] * y[9];
    const V m_a3_b13 = x[3] * y[13];

    out[1] = m_a0_b1 + m_a1_b5 + m_a2_b9 + m_a3_b13;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a1_b6 = x[1] * y[6];
    const V m_a2_b10 = x[2] * y[10];
    const V m_a3_b14 = x[3] * y[14];

    out[2] = m_a0_b2 + m_a1_b6 + m_a2_b10 + m_a3_b14;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b7 = x[1] * y[7];
    const V m_a2_b11 = x[2] * y[11];
    const V m_a3_b15 = x[3] * y[15];

    out[3] = m_a0_b3 + m_a1_b7 + m_a2_b11 + m_a3_b15;

    const V m_a4_b0 = x[4] * y[0];
    const V m_a5_b4 = x[5] * y[4];
    const V m_a6_b8 = x[6] * y[8];
    const V m_a7_b12 = x[7] * y[12];

    out[4] = m_a4_b0 + m_a5_b4 + m_a6_b8 + m_a7_b12;

    const V m_a4_b1 = x[4] * y[1];
    const V m_a5_b5 = x[5] * y[5];
    const V m_a6_b9 = x[6] * y[9];
    const V m_a7_b13 = x[7] * y[13];

    out[5] = m_a4_b1 + m_a5_b5 + m_a6_b9 + m_a7_b13;

    const V m_a4_b2 = x[4] * y[2];
    const V m_a5_b6 = x[5] * y[6];
    const V m_a6_b10 = x[6] * y[10];
    const V m_a7_b14 = x[7] * y[14];

    out[6] = m_a4_b2 + m_a5_b6 + m_a6_b10 + m_a7_b14;

    const V m_a4_b3 = x[4] * y[3];
    const V m_a5_b7 = x[5] * y[7];
    const V m_a6_b11 = x[6] * y[11];
    const V m_a7_b15 = x[7] * y[15];

    out[7] = m_a4_b3 + m_a5_b7 + m_a6_b11 + m_a7_b15;

    const V m_a8_b0 = x[8] * y[0];
    const V m_a9_b4 = x[9] * y[4];
    const V m_a10_b8 = x[10] * y[8];
    const V m_a11_b12 = x[11] * y[12];

    out[8] = m_a8_b0 + m_a9_b4 + m_a10_b8 + m_a11_b12;

    const V m_a8_b1 = x[8] * y[1];
    const V m_a9_b5 = x[9] * y[5];
    const V m_a10_b9 = x[10] * y[9];
    const V m_a11_b13 = x[11] * y[13];

    out[9] = m_a8_b1 + m_a9_b5 + m_a10_b9 + m_a11_b13;

    const V m_a8_b2 = x[8] * y[2];
    const V m_a9_b6 = x[9] * y[6];
    const V m_a10_b10 = x[10] * y[10];
    const V m_a11_b14 = x[11] * y[14];

    out[10] = m_a8_b2 + m_a9_b6 + m_a10_b10 + m_a11_b14;

    const V m_a8_b3 = x[8] * y[3];
    const V m_a9_b7 = x[9] * y[7];
    const V m_a10_b11 = x[10] * y[11];
    const V m_a11_b15 = x[11] * y[15];

    out[11] = m_a8_b3 + m_a9_b7 + m_a10_b11 + m_a11_b15;
