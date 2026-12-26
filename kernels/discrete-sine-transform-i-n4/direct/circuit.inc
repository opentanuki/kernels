/* Generated from circuit C000438, discrete-sine-transform-i-direct-n4.txt by
 * tools/circuit_body.py: 0 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m_c3_a0 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * x[0];
    const V m_c1_a1 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * x[1];
    const V m_c1_a2 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * x[2];
    const V m_c3_a3 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * x[3];

    out[0] = m_c3_a0 + m_c1_a1 + m_c1_a2 + m_c3_a3;

    const V m_c1_a0 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * x[0];
    const V m_c3_a1 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * x[1];
    const V m_c3_a2 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * x[2];
    const V m_c1_a3 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * x[3];

    out[1] = m_c1_a0 + m_c3_a1 - m_c3_a2 - m_c1_a3;
    out[2] = m_c1_a0 - m_c3_a1 - m_c3_a2 + m_c1_a3;
    out[3] = m_c3_a0 - m_c1_a1 + m_c1_a2 - m_c3_a3;
