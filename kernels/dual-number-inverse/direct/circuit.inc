/* Generated from circuit C000562, dual-number-inverse-direct.txt by
 * tools/circuit_body.py: 3 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 1
 * negation. Inputs x and output out. */
    const V m_a0_a0 = x[0] * x[0];
    const V inv0 = 1 / m_a0_a0;
    out[0] = x[0] * inv0;
    out[1] = -(x[1] * inv0);
