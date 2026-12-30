/* Generated from circuit C012300,
 * orthosymplectic-lie-superbracket-18-products-n1.txt by
 * tools/circuit_body.py: 18 products and 13 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V m0 = x[1] * y[2];

    const V m1 = 2*m0;

    const V m2 = x[2] * y[1];

    const V m3 = 2*m2;

    const V m4 = x[3] * y[4];
    const V m5 = x[4] * y[3];

    out[0] = OT_FMA(OT_FMA(m4 + m5, m1, 2), m3, -2);

    const V m7 = x[0] * y[1];
    const V m8 = x[1] * y[0];
    const V m9 = x[3] * y[3];

    out[1] = OT_FMA(OT_FMA(-m9, m7, 2), m8, -2);

    const V m11 = x[0] * y[2];
    const V m12 = x[2] * y[0];
    const V m13 = x[4] * y[4];

    out[2] = OT_FMA(OT_FMA(m13, m12, 2), m11, -2);

    const V m15 = x[0] * y[3];
    const V m16 = x[1] * y[4];
    const V m17 = x[3] * y[0];
    const V m18 = x[4] * y[1];

    out[3] = OT_FMA(OT_FMA(m15, m16, 2) - m17, m18, -2);

    const V m20 = x[0] * y[4];
    const V m21 = x[2] * y[3];
    const V m22 = x[3] * y[2];
    const V m23 = x[4] * y[0];

    out[4] = OT_FMA(OT_FMA(m23, m21, 2) - m20, m22, -2);
