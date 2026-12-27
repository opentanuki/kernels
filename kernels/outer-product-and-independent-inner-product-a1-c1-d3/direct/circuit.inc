/* Generated from circuit C003026,
 * outer-product-and-independent-inner-product-direct-a1-c1-d3.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m_a1_b1 = x[1] * y[1];
    const V m_a2_b2 = x[2] * y[2];
    const V m_a3_b3 = x[3] * y[3];

    out[1] = m_a1_b1 + m_a2_b2 + m_a3_b3;
