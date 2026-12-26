/* Generated from circuit C000771, cayley-dickson-squaring-direct-n3.txt by
 * tools/circuit_body.py: 15 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a1_a1 = x[1] * x[1];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a3_a3 = x[3] * x[3];
    const V m_a4_a4 = x[4] * x[4];
    const V m_a5_a5 = x[5] * x[5];
    const V m_a6_a6 = x[6] * x[6];
    const V m_a7_a7 = x[7] * x[7];

    out[0] = m_a0_a0 - m_a1_a1 - m_a2_a2 - m_a3_a3 - m_a4_a4 - m_a5_a5 - m_a6_a6 - m_a7_a7;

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

    out[7] = 2*m_a0_a7;
