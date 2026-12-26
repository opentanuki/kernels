/* Generated from circuit C000390, discrete-cosine-transform-ii-direct-n4.txt
 * by tools/circuit_body.py: 0 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] + x[1] + x[2] + x[3];

    const V m_c1_a0 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[0];
    const V m_c3_a1 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[1];
    const V m_c3_a2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];
    const V m_c1_a3 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[3];

    out[1] = m_c1_a0 + m_c3_a1 - m_c3_a2 - m_c1_a3;

    const V m_c2_a0 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[0];
    const V m_c2_a1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];
    const V m_c2_a2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];
    const V m_c2_a3 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[3];

    out[2] = m_c2_a0 - m_c2_a1 - m_c2_a2 + m_c2_a3;

    const V m_c3_a0 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[0];
    const V m_c1_a1 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[1];
    const V m_c1_a2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];
    const V m_c3_a3 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[3];

    out[3] = m_c3_a0 - m_c1_a1 + m_c1_a2 - m_c3_a3;
