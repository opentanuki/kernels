/* Generated from circuit C001418,
 * degenerate-clifford-squaring-direct-p0-q0-r4.txt by tools/circuit_body.py:
 * 31 products and 15 linear gates, of which 15 are weighted gates OT_FMA(v,
 * u, w), with 15 separate scalings and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m_a0_a1 = x[0] * x[1];

    out[1] = 2*m_a0_a1;

    const V m_a0_a2 = x[0] * x[2];

    out[2] = 2*m_a0_a2;

    const V m_a0_a3 = x[0] * x[3];

    out[3] = 2*m_a0_a3;

    const V m_a0_a4 = x[0] * x[4];

    out[4] = 2*m_a0_a4;

    const V m_a0_a5 = x[0] * x[5];

    out[5] = 2*m_a0_a5;

    const V m_a0_a6 = x[0] * x[6];

    out[6] = 2*m_a0_a6;

    const V m_a0_a7 = x[0] * x[7];
    const V m_a1_a6 = x[1] * x[6];
    const V m_a2_a5 = x[2] * x[5];
    const V m_a3_a4 = x[3] * x[4];

    out[7] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a7, m_a1_a6, 2), m_a2_a5, -2), m_a3_a4, 2);

    const V m_a0_a8 = x[0] * x[8];

    out[8] = 2*m_a0_a8;

    const V m_a0_a9 = x[0] * x[9];

    out[9] = 2*m_a0_a9;

    const V m_a0_a10 = x[0] * x[10];

    out[10] = 2*m_a0_a10;

    const V m_a0_a11 = x[0] * x[11];
    const V m_a1_a10 = x[1] * x[10];
    const V m_a2_a9 = x[2] * x[9];
    const V m_a3_a8 = x[3] * x[8];

    out[11] = OT_FMA(OT_FMA(OT_FMA(2*m_a0_a11, m_a1_a10, 2), m_a2_a9, -2), m_a3_a8, 2);

    const V m_a0_a12 = x[0] * x[12];

    out[12] = 2*m_a0_a12;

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
