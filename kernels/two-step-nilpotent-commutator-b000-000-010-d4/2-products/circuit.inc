/* Generated from circuit C012475,
 * two-step-nilpotent-commutator-2-products-b000-000-010-d4.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V zn = -x[0];
    const V zero = x[0] + zn;

    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];

    out[3] = m_a2_b1 - m_a1_b2;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
