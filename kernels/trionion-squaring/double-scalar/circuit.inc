/* Generated from circuit C001746, trionion-squaring-double-scalar.txt by
 * tools/circuit_body.py: 5 products and 2 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m0 = 2*x[0];

    out[1] = m0 * x[1];
    out[2] = m0 * x[2];
    const V m3 = x[0] * x[0];
    const V m4 = x[1] * x[1];

    const V m5 = 3*m4;

    const V m6 = x[2] * x[2];

    out[0] = OT_FMA(OT_FMA(m3, m5, -2), m6, -2);
