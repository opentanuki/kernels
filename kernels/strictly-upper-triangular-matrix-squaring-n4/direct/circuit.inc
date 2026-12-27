/* Generated from circuit C003155,
 * strictly-upper-triangular-matrix-squaring-direct-n4.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V zn = -x[0];
    const V zero = x[0] + zn;

    out[1] = x[0] * x[3];
    const V m_a0_a4 = x[0] * x[4];
    const V m_a1_a5 = x[1] * x[5];

    out[2] = m_a0_a4 + m_a1_a5;

    out[4] = x[3] * x[5];
    out[0] = zero;
    out[3] = zero;
    out[5] = zero;
