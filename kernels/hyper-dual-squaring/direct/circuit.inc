/* Generated from circuit C000221, hyper-dual-squaring-direct.txt by
 * tools/circuit_body.py: 5 products and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m_a0_a1 = x[0] * x[1];

    out[1] = 2*m_a0_a1;

    const V m_a0_a2 = x[0] * x[2];

    out[2] = 2*m_a0_a2;

    const V m_a0_a3 = x[0] * x[3];
    const V m_a1_a2 = x[1] * x[2];

    out[3] = OT_FMA(2*m_a0_a3, m_a1_a2, 2);
