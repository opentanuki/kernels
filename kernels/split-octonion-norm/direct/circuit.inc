/* Generated from circuit C000177, split-octonion-norm-direct.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m_a0_a7 = x[0] * x[7];
    const V m_a1_a4 = x[1] * x[4];
    const V m_a2_a5 = x[2] * x[5];
    const V m_a3_a6 = x[3] * x[6];

    out[0] = m_a0_a7 - m_a1_a4 - m_a2_a5 - m_a3_a6;
