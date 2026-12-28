/* Generated from circuit C004527, split-complex-inverse-direct.txt by
 * tools/circuit_body.py: 4 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 1
 * negation. Inputs x and output out. */
    const V m_a1_a1 = x[1] * x[1];
    const V m_a0_a0 = x[0] * x[0];

    const V den0 = m_a0_a0 - m_a1_a1;
    const V inv0 = 1 / den0;

    out[0] = x[0] * inv0;
    out[1] = -(x[1] * inv0);
