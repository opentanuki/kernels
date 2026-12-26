/* Generated from circuit C000393, discrete-cosine-transform-iv-direct-n4.txt
 * by tools/circuit_body.py: 0 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m_c1_a0 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[0];
    const V m_c3_a1 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[1];
    const V m_c5_a2 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[2];
    const V m_c7_a3 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[3];

    out[0] = m_c1_a0 + m_c3_a1 + m_c5_a2 + m_c7_a3;

    const V m_c3_a0 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[0];
    const V m_c7_a1 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[1];
    const V m_c1_a2 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[2];
    const V m_c5_a3 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[3];

    out[1] = m_c3_a0 - m_c7_a1 - m_c1_a2 - m_c5_a3;

    const V m_c5_a0 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[0];
    const V m_c1_a1 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[1];
    const V m_c7_a2 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[2];
    const V m_c3_a3 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[3];

    out[2] = m_c5_a0 - m_c1_a1 + m_c7_a2 + m_c3_a3;

    const V m_c7_a0 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[0];
    const V m_c5_a1 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[1];
    const V m_c3_a2 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[2];
    const V m_c1_a3 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[3];

    out[3] = m_c7_a0 - m_c5_a1 + m_c3_a2 - m_c1_a3;
