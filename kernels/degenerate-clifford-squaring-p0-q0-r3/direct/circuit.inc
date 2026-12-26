/* Generated from circuit C000783,
 * degenerate-clifford-squaring-direct-p0-q0-r3.txt by tools/circuit_body.py:
 * 11 products and 3 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 7 separate scalings and 0 negations. Inputs x and output out. */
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
