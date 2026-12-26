/* Generated from circuit C000441, discrete-sine-transform-iii-direct-n4.txt
 * by tools/circuit_body.py: 0 products and 12 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m_c3_a0 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[0];
    const V m_c2_a1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];
    const V m_c1_a2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];

    out[0] = OT_FMA(m_c3_a0 + m_c2_a1 + m_c1_a2, x[3], 0.5f);

    const V m_c1_a0 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[0];
    const V m_c3_a2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];

    out[1] = OT_FMA(m_c1_a0 + m_c2_a1 - m_c3_a2, x[3], -0.5f);
    out[2] = OT_FMA(m_c1_a0 - m_c2_a1 - m_c3_a2, x[3], 0.5f);
    out[3] = OT_FMA(m_c3_a0 - m_c2_a1 + m_c1_a2, x[3], -0.5f);
