/* Generated from circuit C000773, cayley-dickson-inverse-direct-n3.txt by
 * tools/circuit_body.py: 16 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 7
 * negations. Inputs x and output out. */
    const V m_a7_a7 = x[7] * x[7];
    const V m_a6_a6 = x[6] * x[6];
    const V m_a5_a5 = x[5] * x[5];
    const V m_a4_a4 = x[4] * x[4];
    const V m_a3_a3 = x[3] * x[3];
    const V m_a2_a2 = x[2] * x[2];
    const V m_a1_a1 = x[1] * x[1];
    const V m_a0_a0 = x[0] * x[0];

    const V den0 = m_a7_a7 + m_a6_a6 + m_a5_a5 + m_a4_a4 + m_a3_a3 + m_a2_a2 + m_a1_a1 + m_a0_a0;
    const V inv0 = 1 / den0;

    out[0] = x[0] * inv0;
    out[1] = -(x[1] * inv0);
    out[2] = -(x[2] * inv0);
    out[3] = -(x[3] * inv0);
    out[4] = -(x[4] * inv0);
    out[5] = -(x[5] * inv0);
    out[6] = -(x[6] * inv0);
    out[7] = -(x[7] * inv0);
