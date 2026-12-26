/* Generated from circuit C001342, cayley-dickson-inverse-direct-n4.txt by
 * tools/circuit_body.py: 32 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and
 * 15 negations. Inputs x and output out. */
    const V m_a15_a15 = x[15] * x[15];
    const V m_a14_a14 = x[14] * x[14];
    const V m_a13_a13 = x[13] * x[13];
    const V m_a12_a12 = x[12] * x[12];
    const V m_a11_a11 = x[11] * x[11];
    const V m_a10_a10 = x[10] * x[10];
    const V m_a9_a9 = x[9] * x[9];
    const V m_a8_a8 = x[8] * x[8];
    const V m_a7_a7 = x[7] * x[7];
    const V m_a6_a6 = x[6] * x[6];
    const V m_a5_a5 = x[5] * x[5];
    const V m_a4_a4 = x[4] * x[4];
    const V m_a3_a3 = x[3] * x[3];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a1_a1 = x[1] * x[1];
    const V m_a0_a0 = x[0] * x[0];

    const V den0 = m_a15_a15 + m_a14_a14 + m_a13_a13 + m_a12_a12 + m_a11_a11 + m_a10_a10 + m_a9_a9 + m_a8_a8 + m_a7_a7 + m_a6_a6 + m_a5_a5 + m_a4_a4 + m_a3_a3 + m_a2_a2 + m_a1_a1 + m_a0_a0;
    const V inv0 = 1 / den0;

    out[0] = x[0] * inv0;
    out[1] = -(x[1] * inv0);
    out[2] = -(x[2] * inv0);
    out[3] = -(x[3] * inv0);
    out[4] = -(x[4] * inv0);
    out[5] = -(x[5] * inv0);
    out[6] = -(x[6] * inv0);
    out[7] = -(x[7] * inv0);
    out[8] = -(x[8] * inv0);
    out[9] = -(x[9] * inv0);
    out[10] = -(x[10] * inv0);
    out[11] = -(x[11] * inv0);
    out[12] = -(x[12] * inv0);
    out[13] = -(x[13] * inv0);
    out[14] = -(x[14] * inv0);
    out[15] = -(x[15] * inv0);
