/* Generated from circuit C000260,
 * finite-impulse-response-filtering-direct-m2-r2.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a1_b1 = x[1] * y[1];

    out[0] = m_a0_b0 + m_a1_b1;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b2 = x[1] * y[2];

    out[1] = m_a0_b1 + m_a1_b2;
