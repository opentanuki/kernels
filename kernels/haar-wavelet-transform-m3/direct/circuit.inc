/* Generated from circuit C000460, haar-wavelet-transform-direct-m3.txt by
 * tools/circuit_body.py: 0 products and 24 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 18 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m_k1_a0 = OT_CONSTANT(0.3535533845424652f, 0.3535533905932738) * x[0];
    const V m_k1_a1 = OT_CONSTANT(0.3535533845424652f, 0.3535533905932738) * x[1];
    const V m_k1_a2 = OT_CONSTANT(0.3535533845424652f, 0.3535533905932738) * x[2];
    const V m_k1_a3 = OT_CONSTANT(0.3535533845424652f, 0.3535533905932738) * x[3];
    const V m_k1_a4 = OT_CONSTANT(0.3535533845424652f, 0.3535533905932738) * x[4];
    const V m_k1_a5 = OT_CONSTANT(0.3535533845424652f, 0.3535533905932738) * x[5];
    const V m_k1_a6 = OT_CONSTANT(0.3535533845424652f, 0.3535533905932738) * x[6];
    const V m_k1_a7 = OT_CONSTANT(0.3535533845424652f, 0.3535533905932738) * x[7];

    out[0] = m_k1_a0 + m_k1_a1 + m_k1_a2 + m_k1_a3 + m_k1_a4 + m_k1_a5 + m_k1_a6 + m_k1_a7;
    out[1] = m_k1_a0 + m_k1_a1 + m_k1_a2 + m_k1_a3 - m_k1_a4 - m_k1_a5 - m_k1_a6 - m_k1_a7;
    out[2] = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[2], -0.5f), x[3], -0.5f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(0.5f*x[4], x[5], 0.5f), x[6], -0.5f), x[7], -0.5f);

    const V m_r_a0 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[0];
    const V m_r_a1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];

    out[4] = m_r_a0 - m_r_a1;

    const V m_r_a2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];
    const V m_r_a3 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[3];

    out[5] = m_r_a2 - m_r_a3;

    const V m_r_a4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];
    const V m_r_a5 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[5];

    out[6] = m_r_a4 - m_r_a5;

    const V m_r_a6 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[6];
    const V m_r_a7 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[7];

    out[7] = m_r_a6 - m_r_a7;
