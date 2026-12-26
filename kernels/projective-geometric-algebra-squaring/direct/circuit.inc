/* Generated from circuit C000264,
 * projective-geometric-algebra-squaring-direct.txt by tools/circuit_body.py:
 * 56 products and 40 linear gates, of which 33 are weighted gates OT_FMA(v,
 * u, w), with 15 separate scalings and 0 negations. Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a4_a4 = x[4] * x[4];
    const V m_a6_a6 = x[6] * x[6];
    const V m_a8_a8 = x[8] * x[8];
    const V m_a10_a10 = x[10] * x[10];
    const V m_a12_a12 = x[12] * x[12];
    const V m_a14_a14 = x[14] * x[14];

    out[0] = m_a0_a0 + m_a2_a2 + m_a4_a4 - m_a6_a6 + m_a8_a8 - m_a10_a10 - m_a12_a12 - m_a14_a14;

    const V m_a0_a1 = x[0] * x[1];
    const V m_a6_a7 = x[6] * x[7];
    const V m_a10_a11 = x[10] * x[11];
    const V m_a12_a13 = x[12] * x[13];

    out[1] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a1, m_a6_a7, -2), m_a10_a11, -2), m_a12_a13, -2);

    const V m_a0_a2 = x[0] * x[2];
    const V m_a12_a14 = x[12] * x[14];

    out[2] = OT_FMA(2*m_a0_a2, m_a12_a14, -2);

    const V m_a0_a3 = x[0] * x[3];
    const V m_a4_a7 = x[4] * x[7];
    const V m_a8_a11 = x[8] * x[11];
    const V m_a12_a15 = x[12] * x[15];

    out[3] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a3, m_a4_a7, 2), m_a8_a11, 2), m_a12_a15, -2);

    const V m_a0_a4 = x[0] * x[4];
    const V m_a10_a14 = x[10] * x[14];

    out[4] = OT_FMA(2*m_a0_a4, m_a10_a14, 2);

    const V m_a0_a5 = x[0] * x[5];
    const V m_a2_a7 = x[2] * x[7];
    const V m_a8_a13 = x[8] * x[13];
    const V m_a10_a15 = x[10] * x[15];

    out[5] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a5, m_a2_a7, -2), m_a8_a13, 2), m_a10_a15, 2);

    const V m_a0_a6 = x[0] * x[6];
    const V m_a8_a14 = x[8] * x[14];

    out[6] = OT_FMA(2*m_a0_a6, m_a8_a14, 2);

    const V m_a0_a7 = x[0] * x[7];
    const V m_a1_a6 = x[1] * x[6];
    const V m_a2_a5 = x[2] * x[5];
    const V m_a3_a4 = x[3] * x[4];

    out[7] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a7, m_a1_a6, 2), m_a2_a5, -2), m_a3_a4, 2);

    const V m_a0_a8 = x[0] * x[8];
    const V m_a6_a14 = x[6] * x[14];

    out[8] = OT_FMA(2*m_a0_a8, m_a6_a14, -2);

    const V m_a0_a9 = x[0] * x[9];
    const V m_a2_a11 = x[2] * x[11];
    const V m_a4_a13 = x[4] * x[13];
    const V m_a6_a15 = x[6] * x[15];

    out[9] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a9, m_a2_a11, -2), m_a4_a13, -2), m_a6_a15, -2);

    const V m_a0_a10 = x[0] * x[10];
    const V m_a4_a14 = x[4] * x[14];

    out[10] = OT_FMA(2*m_a0_a10, m_a4_a14, -2);

    const V m_a0_a11 = x[0] * x[11];
    const V m_a1_a10 = x[1] * x[10];
    const V m_a2_a9 = x[2] * x[9];
    const V m_a3_a8 = x[3] * x[8];

    out[11] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a11, m_a1_a10, 2), m_a2_a9, -2), m_a3_a8, 2);

    const V m_a0_a12 = x[0] * x[12];
    const V m_a2_a14 = x[2] * x[14];

    out[12] = OT_FMA(2*m_a0_a12, m_a2_a14, 2);

    const V m_a0_a13 = x[0] * x[13];
    const V m_a1_a12 = x[1] * x[12];
    const V m_a4_a9 = x[4] * x[9];
    const V m_a5_a8 = x[5] * x[8];

    out[13] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a13, m_a1_a12, 2), m_a4_a9, -2), m_a5_a8, 2);

    const V m_a0_a14 = x[0] * x[14];
    const V m_a2_a12 = x[2] * x[12];
    const V m_a4_a10 = x[4] * x[10];
    const V m_a6_a8 = x[6] * x[8];

    out[14] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a14, m_a2_a12, 2), m_a4_a10, -2), m_a6_a8, 2);

    const V m_a0_a15 = x[0] * x[15];
    const V m_a3_a12 = x[3] * x[12];
    const V m_a5_a10 = x[5] * x[10];
    const V m_a6_a9 = x[6] * x[9];

    out[15] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a15, m_a3_a12, 2), m_a5_a10, -2), m_a6_a9, 2);
