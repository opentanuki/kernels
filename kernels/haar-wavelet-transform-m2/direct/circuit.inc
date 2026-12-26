/* Generated from circuit C000392, haar-wavelet-transform-direct-m2.txt by
 * tools/circuit_body.py: 0 products and 8 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    out[0] = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[2], 0.5f), x[3], 0.5f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[2], -0.5f), x[3], -0.5f);

    const V m_r_a0 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[0];
    const V m_r_a1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];

    out[2] = m_r_a0 - m_r_a1;

    const V m_r_a2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];
    const V m_r_a3 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[3];

    out[3] = m_r_a2 - m_r_a3;
