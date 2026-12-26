/* Generated from circuit C000189, hyper-dual-norm-direct.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    out[0] = x[0] * x[0];

    const V zn = -x[0];
    const V zero = x[0] + zn;

    const V m_a0_a3 = x[0] * x[3];
    const V m_a1_a2 = x[1] * x[2];

    out[3] = OT_FMA(2*m_a0_a3, m_a1_a2, -2);
    out[1] = zero;
    out[2] = zero;
