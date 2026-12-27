/* Generated from circuit C001798, trionion-multiplication-polarized-six.txt
 * by tools/circuit_body.py: 6 products and 9 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];
    const V m2 = x[2] * y[2];

    const V m3 = 3*m1;
    out[0] = OT_FMA(OT_FMA(m0, m2, -2), m3, -2);
    const V m5 = OT_FMA(x[0], x[2], 2);

    const V m6 = m5 * y[1];

    const V m7 = OT_FMA(y[0], y[2], -2);

    const V m8 = x[1] * m7;

    out[1] = m6 + m8;
    const V m10 = x[0] + x[2];
    const V m11 = y[0] + y[2];

    const V m12 = m10 * m11;

    out[2] = m12 - m0 - m2;
