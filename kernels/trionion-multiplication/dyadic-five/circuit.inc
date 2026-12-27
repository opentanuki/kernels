/* Generated from circuit C001783, trionion-multiplication-dyadic-five.txt by
 * tools/circuit_body.py: 5 products and 12 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = OT_FMA(x[0], x[2], 2);
    const V m1 = OT_FMA(y[0], y[2], -2);

    const V m2 = m0 * m1;
    const V m3 = x[1] * y[1];

    const V m4 = m0 + x[1];
    const V m5 = m1 + y[1];

    const V m6 = m4 * m5;

    const V m7 = OT_FMA(y[0], y[2], -0.5f);

    const V m8 = x[2] * m7;

    const V m9 = OT_FMA(x[0], x[2], 0.5f);

    const V m10 = m9 * y[2];

    const V m11 = 3*m3;
    out[0] = OT_FMA(OT_FMA(OT_FMA(m2, m10, 2), m11, -2), m8, -2);
    out[1] = m6 - m2 - m3;
    out[2] = m10 + m8;
