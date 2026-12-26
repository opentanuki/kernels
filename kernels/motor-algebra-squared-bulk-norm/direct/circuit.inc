/* Generated from circuit C000795, motor-algebra-squared-bulk-norm-direct.txt
 * by tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V m_a3_a3 = x[3] * x[3];
    const V m_a5_a5 = x[5] * x[5];
    const V m_a6_a6 = x[6] * x[6];

    out[0] = m_a0_a0 + m_a3_a3 + m_a5_a5 + m_a6_a6;
