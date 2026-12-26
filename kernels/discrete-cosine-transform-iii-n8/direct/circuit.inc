/* Generated from circuit C000448,
 * discrete-cosine-transform-iii-direct-n8.txt by tools/circuit_body.py: 0
 * products and 56 linear gates, of which 8 are weighted gates OT_FMA(v, u,
 * w), with 21 separate scalings and 4 negations. Inputs x and output out. */
    const V m_c1_a1 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[1];
    const V m_c2_a2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];
    const V m_c3_a3 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[3];
    const V m_c4_a4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];
    const V m_c5_a5 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[5];
    const V m_c6_a6 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[6];
    const V m_c7_a7 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[7];

    out[0] = OT_FMA(m_c1_a1, x[0], 0.5f) + m_c2_a2 + m_c3_a3 + m_c4_a4 + m_c5_a5 + m_c6_a6 + m_c7_a7;

    const V m_c3_a1 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[1];
    const V m_c6_a2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];
    const V m_c7_a3 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[3];
    const V m_c1_a5 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[5];
    const V m_c2_a6 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[6];
    const V m_c5_a7 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[7];

    out[1] = OT_FMA(m_c3_a1, x[0], 0.5f) + m_c6_a2 - m_c7_a3 - m_c4_a4 - m_c1_a5 - m_c2_a6 - m_c5_a7;

    const V m_c5_a1 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[1];
    const V m_c1_a3 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[3];
    const V m_c7_a5 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[5];
    const V m_c3_a7 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[7];

    out[2] = OT_FMA(m_c5_a1, x[0], 0.5f) - m_c6_a2 - m_c1_a3 - m_c4_a4 + m_c7_a5 + m_c2_a6 + m_c3_a7;

    const V m_c7_a1 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[1];
    const V m_c5_a3 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[3];
    const V m_c3_a5 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[5];
    const V m_c1_a7 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[7];

    out[3] = OT_FMA(m_c7_a1, x[0], 0.5f) - m_c2_a2 - m_c5_a3 + m_c4_a4 + m_c3_a5 - m_c6_a6 - m_c1_a7;
    out[4] = OT_FMA(-m_c7_a1, x[0], 0.5f) - m_c2_a2 + m_c5_a3 + m_c4_a4 - m_c3_a5 - m_c6_a6 + m_c1_a7;
    out[5] = OT_FMA(-m_c5_a1, x[0], 0.5f) - m_c6_a2 + m_c1_a3 - m_c4_a4 - m_c7_a5 + m_c2_a6 - m_c3_a7;
    out[6] = OT_FMA(-m_c3_a1, x[0], 0.5f) + m_c6_a2 + m_c7_a3 - m_c4_a4 + m_c1_a5 - m_c2_a6 + m_c5_a7;
    out[7] = OT_FMA(-m_c1_a1, x[0], 0.5f) + m_c2_a2 - m_c3_a3 + m_c4_a4 - m_c5_a5 + m_c6_a6 - m_c7_a7;
