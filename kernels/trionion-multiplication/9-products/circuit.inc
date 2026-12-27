/* Generated from circuit C001659, trionion-multiplication-9-products.txt by
 * tools/circuit_body.py: 9 products and 6 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    const V m2 = 3*m1;

    const V m3 = x[2] * y[2];

    out[0] = OT_FMA(OT_FMA(m0, m2, -2), m3, -2);

    const V m5 = x[0] * y[1];
    const V m6 = x[1] * y[0];
    const V m7 = x[1] * y[2];
    const V m8 = x[2] * y[1];

    out[1] = OT_FMA(OT_FMA(m5 + m6, m8, 2), m7, -2);

    const V m10 = x[0] * y[2];
    const V m11 = x[2] * y[0];

    out[2] = m10 + m11;
