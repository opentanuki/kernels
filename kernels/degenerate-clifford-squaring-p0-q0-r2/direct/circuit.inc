/* Generated from circuit C000225,
 * degenerate-clifford-squaring-direct-p0-q0-r2.txt by tools/circuit_body.py:
 * 4 products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m_a0_a1 = x[0] * x[1];

    out[1] = 2*m_a0_a1;

    const V m_a0_a2 = x[0] * x[2];

    out[2] = 2*m_a0_a2;

    const V m_a0_a3 = x[0] * x[3];

    out[3] = 2*m_a0_a3;
