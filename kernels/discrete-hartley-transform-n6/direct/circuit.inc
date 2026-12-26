/* Generated from circuit C000410, discrete-hartley-transform-direct-n6.txt
 * by tools/circuit_body.py: 0 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] + x[1] + x[2] + x[3] + x[4] + x[5];

    const V m_k1_a1 = OT_CONSTANT(1.366025447845459f, 1.3660254037844386) * x[1];
    const V m_k2_a2 = OT_CONSTANT(0.3660254180431366f, 0.36602540378443865) * x[2];
    const V m_k1_a4 = OT_CONSTANT(1.366025447845459f, 1.3660254037844386) * x[4];
    const V m_k2_a5 = OT_CONSTANT(0.3660254180431366f, 0.36602540378443865) * x[5];

    out[1] = x[0] + m_k1_a1 + m_k2_a2 - x[3] - m_k1_a4 - m_k2_a5;

    const V m_k2_a1 = OT_CONSTANT(0.3660254180431366f, 0.36602540378443865) * x[1];
    const V m_k1_a2 = OT_CONSTANT(1.366025447845459f, 1.3660254037844386) * x[2];
    const V m_k2_a4 = OT_CONSTANT(0.3660254180431366f, 0.36602540378443865) * x[4];
    const V m_k1_a5 = OT_CONSTANT(1.366025447845459f, 1.3660254037844386) * x[5];

    out[2] = x[0] + m_k2_a1 - m_k1_a2 + x[3] + m_k2_a4 - m_k1_a5;
    out[3] = x[0] - x[1] + x[2] - x[3] + x[4] - x[5];
    out[4] = x[0] - m_k1_a1 + m_k2_a2 + x[3] - m_k1_a4 + m_k2_a5;
    out[5] = x[0] - m_k2_a1 - m_k1_a2 - x[3] + m_k2_a4 + m_k1_a5;
