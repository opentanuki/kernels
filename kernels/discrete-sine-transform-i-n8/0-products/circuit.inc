/* Generated from circuit C012578,
 * discrete-sine-transform-i-0-products-n8.txt by tools/circuit_body.py: 0
 * products and 52 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 26 separate scalings and 0 negations. Inputs x and output out. */
    const V m_c7_a0 = OT_CONSTANT(0.3420201539993286f, 0.3420201433256687) * x[0];
    const V m_c5_a1 = OT_CONSTANT(0.6427876353263855f, 0.6427876096865394) * x[1];
    const V m_c3_a2 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * x[2];
    const V m_c1_a3 = OT_CONSTANT(0.9848077297210693f, 0.984807753012208) * x[3];
    const V m_c1_a4 = OT_CONSTANT(0.9848077297210693f, 0.984807753012208) * x[4];
    const V m_c3_a5 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * x[5];
    const V m_c5_a6 = OT_CONSTANT(0.6427876353263855f, 0.6427876096865394) * x[6];
    const V m_c7_a7 = OT_CONSTANT(0.3420201539993286f, 0.3420201433256687) * x[7];

    out[0] = m_c7_a0 + m_c5_a1 + m_c3_a2 + m_c1_a3 + m_c1_a4 + m_c3_a5 + m_c5_a6 + m_c7_a7;

    const V m_c5_a0 = OT_CONSTANT(0.6427876353263855f, 0.6427876096865394) * x[0];
    const V m_c1_a1 = OT_CONSTANT(0.9848077297210693f, 0.984807753012208) * x[1];
    const V m_c7_a3 = OT_CONSTANT(0.3420201539993286f, 0.3420201433256687) * x[3];
    const V m_c7_a4 = OT_CONSTANT(0.3420201539993286f, 0.3420201433256687) * x[4];
    const V m_c1_a6 = OT_CONSTANT(0.9848077297210693f, 0.984807753012208) * x[6];
    const V m_c5_a7 = OT_CONSTANT(0.6427876353263855f, 0.6427876096865394) * x[7];

    out[1] = m_c5_a0 + m_c1_a1 + m_c3_a2 + m_c7_a3 - m_c7_a4 - m_c3_a5 - m_c1_a6 - m_c5_a7;

    const V m_c3_a0 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * x[0];
    const V m_c3_a1 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * x[1];
    const V m_c3_a3 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * x[3];
    const V m_c3_a4 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * x[4];
    const V m_c3_a6 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * x[6];
    const V m_c3_a7 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * x[7];

    out[2] = m_c3_a0 + m_c3_a1 - m_c3_a3 - m_c3_a4 + m_c3_a6 + m_c3_a7;

    const V m_c1_a0 = OT_CONSTANT(0.9848077297210693f, 0.984807753012208) * x[0];
    const V m_c7_a1 = OT_CONSTANT(0.3420201539993286f, 0.3420201433256687) * x[1];
    const V m_c5_a3 = OT_CONSTANT(0.6427876353263855f, 0.6427876096865394) * x[3];
    const V m_c5_a4 = OT_CONSTANT(0.6427876353263855f, 0.6427876096865394) * x[4];
    const V m_c7_a6 = OT_CONSTANT(0.3420201539993286f, 0.3420201433256687) * x[6];
    const V m_c1_a7 = OT_CONSTANT(0.9848077297210693f, 0.984807753012208) * x[7];

    out[3] = m_c1_a0 + m_c7_a1 - m_c3_a2 - m_c5_a3 + m_c5_a4 + m_c3_a5 - m_c7_a6 - m_c1_a7;
    out[4] = m_c1_a0 - m_c7_a1 - m_c3_a2 + m_c5_a3 + m_c5_a4 - m_c3_a5 - m_c7_a6 + m_c1_a7;
    out[5] = m_c3_a0 - m_c3_a1 + m_c3_a3 - m_c3_a4 + m_c3_a6 - m_c3_a7;
    out[6] = m_c5_a0 - m_c1_a1 + m_c3_a2 - m_c7_a3 - m_c7_a4 + m_c3_a5 - m_c1_a6 + m_c5_a7;
    out[7] = m_c7_a0 - m_c5_a1 + m_c3_a2 - m_c1_a3 + m_c1_a4 - m_c3_a5 + m_c5_a6 - m_c7_a7;
