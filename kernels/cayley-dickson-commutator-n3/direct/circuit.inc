/* Generated from circuit C000776, cayley-dickson-commutator-direct-n3.txt by
 * tools/circuit_body.py: 42 products and 36 linear gates, of which 35 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V zn = -x[0];
    out[0] = x[0] + zn;

    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b2 = x[3] * y[2];
    const V m_a4_b5 = x[4] * y[5];
    const V m_a5_b4 = x[5] * y[4];
    const V m_a6_b7 = x[6] * y[7];
    const V m_a7_b6 = x[7] * y[6];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a2_b3, m_a3_b2, -2), m_a4_b5, 2), m_a5_b4, -2), m_a6_b7, -2), m_a7_b6, 2);

    const V m_a1_b3 = x[1] * y[3];
    const V m_a3_b1 = x[3] * y[1];
    const V m_a4_b6 = x[4] * y[6];
    const V m_a5_b7 = x[5] * y[7];
    const V m_a6_b4 = x[6] * y[4];
    const V m_a7_b5 = x[7] * y[5];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b3, m_a3_b1, 2), m_a4_b6, 2), m_a5_b7, 2), m_a6_b4, -2), m_a7_b5, -2);

    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a4_b7 = x[4] * y[7];
    const V m_a5_b6 = x[5] * y[6];
    const V m_a6_b5 = x[6] * y[5];
    const V m_a7_b4 = x[7] * y[4];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b2, m_a2_b1, -2), m_a4_b7, 2), m_a5_b6, -2), m_a6_b5, 2), m_a7_b4, -2);

    const V m_a1_b5 = x[1] * y[5];
    const V m_a2_b6 = x[2] * y[6];
    const V m_a3_b7 = x[3] * y[7];
    const V m_a5_b1 = x[5] * y[1];
    const V m_a6_b2 = x[6] * y[2];
    const V m_a7_b3 = x[7] * y[3];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b5, m_a2_b6, -2), m_a3_b7, -2), m_a5_b1, 2), m_a6_b2, 2), m_a7_b3, 2);

    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b7 = x[2] * y[7];
    const V m_a3_b6 = x[3] * y[6];
    const V m_a4_b1 = x[4] * y[1];
    const V m_a6_b3 = x[6] * y[3];
    const V m_a7_b2 = x[7] * y[2];

    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b4, m_a2_b7, -2), m_a3_b6, 2), m_a4_b1, -2), m_a6_b3, -2), m_a7_b2, 2);

    const V m_a1_b7 = x[1] * y[7];
    const V m_a2_b4 = x[2] * y[4];
    const V m_a3_b5 = x[3] * y[5];
    const V m_a4_b2 = x[4] * y[2];
    const V m_a5_b3 = x[5] * y[3];
    const V m_a7_b1 = x[7] * y[1];

    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b7, m_a2_b4, 2), m_a3_b5, -2), m_a4_b2, -2), m_a5_b3, 2), m_a7_b1, -2);

    const V m_a1_b6 = x[1] * y[6];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b3 = x[4] * y[3];
    const V m_a5_b2 = x[5] * y[2];
    const V m_a6_b1 = x[6] * y[1];

    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b6, m_a2_b5, 2), m_a3_b4, 2), m_a4_b3, -2), m_a5_b2, -2), m_a6_b1, 2);
