/* Generated from circuit C000455, discrete-sine-transform-iii-direct-n8.txt
 * by tools/circuit_body.py: 0 products and 56 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 21 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m_c7_a0 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[0];
    const V m_c6_a1 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[1];
    const V m_c5_a2 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[2];
    const V m_c4_a3 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[3];
    const V m_c3_a4 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[4];
    const V m_c2_a5 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[5];
    const V m_c1_a6 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[6];

    out[0] = OT_FMA(m_c7_a0 + m_c6_a1 + m_c5_a2 + m_c4_a3 + m_c3_a4 + m_c2_a5 + m_c1_a6, x[7], 0.5f);

    const V m_c5_a0 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[0];
    const V m_c2_a1 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[1];
    const V m_c1_a2 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[2];
    const V m_c7_a4 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[4];
    const V m_c6_a5 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[5];
    const V m_c3_a6 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[6];

    out[1] = OT_FMA(m_c5_a0 + m_c2_a1 + m_c1_a2 + m_c4_a3 + m_c7_a4 - m_c6_a5 - m_c3_a6, x[7], -0.5f);

    const V m_c3_a0 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[0];
    const V m_c7_a2 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[2];
    const V m_c1_a4 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[4];
    const V m_c5_a6 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[6];

    out[2] = OT_FMA(m_c3_a0 + m_c2_a1 + m_c7_a2 - m_c4_a3 - m_c1_a4 - m_c6_a5 + m_c5_a6, x[7], 0.5f);

    const V m_c1_a0 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[0];
    const V m_c3_a2 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[2];
    const V m_c5_a4 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[4];
    const V m_c7_a6 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[6];

    out[3] = OT_FMA(m_c1_a0 + m_c6_a1 - m_c3_a2 - m_c4_a3 + m_c5_a4 + m_c2_a5 - m_c7_a6, x[7], -0.5f);
    out[4] = OT_FMA(m_c1_a0 - m_c6_a1 - m_c3_a2 + m_c4_a3 + m_c5_a4 - m_c2_a5 - m_c7_a6, x[7], 0.5f);
    out[5] = OT_FMA(m_c3_a0 - m_c2_a1 + m_c7_a2 + m_c4_a3 - m_c1_a4 + m_c6_a5 + m_c5_a6, x[7], -0.5f);
    out[6] = OT_FMA(m_c5_a0 - m_c2_a1 + m_c1_a2 - m_c4_a3 + m_c7_a4 + m_c6_a5 - m_c3_a6, x[7], 0.5f);
    out[7] = OT_FMA(m_c7_a0 - m_c6_a1 + m_c5_a2 - m_c4_a3 + m_c3_a4 - m_c2_a5 + m_c1_a6, x[7], -0.5f);
