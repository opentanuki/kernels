/* Generated from circuit C001773, trionion-squaring-integral-four.txt by
 * tools/circuit_body.py: 4 products and 4 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m0 = x[0] * x[1];

    out[1] = 2*m0;
    const V m2 = x[0] + x[2];
    const V m3 = OT_FMA(x[0], x[2], -2);

    const V m4 = m2 * m3;
    const V m5 = x[0] * x[2];
    const V m6 = x[1] * x[1];

    const V m7 = 3*m6;
    out[0] = OT_FMA(m4 + m5, m7, -2);
    out[2] = 2*m5;
