/* Generated from circuit C000284, cayley-dickson-commutator-direct-n2.txt by
 * tools/circuit_body.py: 6 products and 4 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V zn = -x[0];
    out[0] = x[0] + zn;

    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b2 = x[3] * y[2];

    out[1] = OT_FMA(2*m_a2_b3, m_a3_b2, -2);

    const V m_a1_b3 = x[1] * y[3];
    const V m_a3_b1 = x[3] * y[1];

    out[2] = OT_FMA(-2*m_a1_b3, m_a3_b1, 2);

    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];

    out[3] = OT_FMA(2*m_a1_b2, m_a2_b1, -2);
