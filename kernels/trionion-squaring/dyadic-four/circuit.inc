/* Generated from circuit C001803, trionion-squaring-dyadic-four.txt by
 * tools/circuit_body.py: 4 products and 4 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m0 = 2*x[0];

    out[1] = m0 * x[1];
    const V m2 = m0 * x[2];

    const V m3 = x[0] + x[2];
    const V m4 = OT_FMA(x[0], x[2], -2);

    const V m5 = m3 * m4;
    const V m6 = x[1] * x[1];

    const V m7 = 3*m6;
    out[0] = OT_FMA(OT_FMA(m5, m2, 0.5f), m7, -2);
    out[2] = m2;
