/* Generated from circuit C000445, discrete-cosine-transform-i-direct-n8.txt
 * by tools/circuit_body.py: 0 products and 56 linear gates, of which 16 are
 * weighted gates OT_FMA(v, u, w), with 18 separate scalings and 4 negations.
 * Inputs x and output out. */
    out[0] = OT_FMA(OT_FMA(x[1], x[0], 0.5f) + x[2] + x[3] + x[4] + x[5] + x[6], x[7], 0.5f);

    const V m_c2_a1 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * x[1];
    const V m_c4_a2 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * x[2];
    const V m_c6_a3 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * x[3];
    const V m_c6_a4 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * x[4];
    const V m_c4_a5 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * x[5];
    const V m_c2_a6 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * x[6];

    out[1] = OT_FMA(OT_FMA(m_c2_a1, x[0], 0.5f) + m_c4_a2 + m_c6_a3 - m_c6_a4 - m_c4_a5 - m_c2_a6, x[7], -0.5f);

    const V m_c4_a1 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * x[1];
    const V m_c6_a2 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * x[2];
    const V m_c2_a3 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * x[3];
    const V m_c2_a4 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * x[4];
    const V m_c6_a5 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * x[5];
    const V m_c4_a6 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * x[6];

    out[2] = OT_FMA(OT_FMA(m_c4_a1, x[0], 0.5f) - m_c6_a2 - m_c2_a3 - m_c2_a4 - m_c6_a5 + m_c4_a6, x[7], 0.5f);

    const V m_c6_a1 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * x[1];
    const V m_c2_a2 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * x[2];
    const V m_c4_a3 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * x[3];
    const V m_c4_a4 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * x[4];
    const V m_c2_a5 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * x[5];
    const V m_c6_a6 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * x[6];

    out[3] = OT_FMA(OT_FMA(m_c6_a1, x[0], 0.5f) - m_c2_a2 - m_c4_a3 + m_c4_a4 + m_c2_a5 - m_c6_a6, x[7], -0.5f);
    out[4] = OT_FMA(OT_FMA(-m_c6_a1, x[0], 0.5f) - m_c2_a2 + m_c4_a3 + m_c4_a4 - m_c2_a5 - m_c6_a6, x[7], 0.5f);
    out[5] = OT_FMA(OT_FMA(-m_c4_a1, x[0], 0.5f) - m_c6_a2 + m_c2_a3 - m_c2_a4 + m_c6_a5 + m_c4_a6, x[7], -0.5f);
    out[6] = OT_FMA(OT_FMA(-m_c2_a1, x[0], 0.5f) + m_c4_a2 - m_c6_a3 - m_c6_a4 + m_c4_a5 - m_c2_a6, x[7], 0.5f);
    out[7] = OT_FMA(OT_FMA(-x[1], x[0], 0.5f) + x[2] - x[3] + x[4] - x[5] + x[6], x[7], -0.5f);
