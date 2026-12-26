/* Generated from circuit C000467,
 * degenerate-clifford-inverse-direct-p0-q0-r2.txt by tools/circuit_body.py:
 * 4 products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 2 divisions, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    out[0] = 1 / x[0];
    const V m_a0_a0 = x[0] * x[0];
    const V inv1 = 1 / m_a0_a0;
    out[1] = -(x[1] * inv1);
    out[2] = -(x[2] * inv1);
    out[3] = -(x[3] * inv1);
