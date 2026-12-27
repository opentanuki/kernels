/* Generated from circuit C003008,
 * matrix-multiplication-one-layer-boundary-direct-a1-b1-c1-lambda0.txt by
 * tools/circuit_body.py: 6 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[1] * y[2];
    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b3 = x[1] * y[3];

    out[1] = m_a0_b1 + m_a1_b3;

    const V m_a2_b0 = x[2] * y[0];
    const V m_a3_b2 = x[3] * y[2];

    out[2] = m_a2_b0 + m_a3_b2;

    out[3] = x[2] * y[1];
