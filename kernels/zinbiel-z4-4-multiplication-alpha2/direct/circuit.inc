/* Generated from circuit C003222,
 * zinbiel-z4-4-multiplication-direct-alpha2.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V zn = -x[0];
    const V zero = x[0] + zn;

    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b0 = x[1] * y[0];

    out[2] = OT_FMA(m_a0_b0, m_a1_b0, -2);

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b1 = x[1] * y[1];

    out[3] = m_a0_b1 - m_a1_b1;
    out[0] = zero;
    out[1] = zero;
