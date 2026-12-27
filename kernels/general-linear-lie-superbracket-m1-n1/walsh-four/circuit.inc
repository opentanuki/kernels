/* Generated from circuit C001959,
 * general-linear-lie-superbracket-walsh-four-m1-n1.txt by
 * tools/circuit_body.py: 4 products and 21 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] - x[3];
    const V m1 = y[3] - y[0];
    const V m2 = m0 + x[1];
    const V m3 = m0 - x[1];
    const V m4 = m1 + y[1];
    const V m5 = m1 - y[1];
    const V m6 = m2 + x[2];
    const V m7 = m4 + y[2];

    const V m8 = m6 * m7;

    const V m9 = m2 - x[2];
    const V m10 = m4 - y[2];

    const V m11 = m9 * m10;

    const V m12 = m3 + x[2];
    const V m13 = m5 + y[2];

    const V m14 = m12 * m13;

    const V m15 = m3 - x[2];
    const V m16 = m5 - y[2];

    const V m17 = m15 * m16;

    const V m18 = OT_FMA(0.5f*m8, m11, -0.5f);
    const V m19 = OT_FMA(0.5f*m14, m17, -0.5f);
    const V m20 = OT_FMA(0.5f*m18, m19, -0.5f);
    const V m21 = OT_FMA(0.5f*m11, m8, 0.5f);
    const V m22 = OT_FMA(0.5f*m14, m17, 0.5f);
    out[1] = OT_FMA(0.5f*m21, m22, -0.5f);
    out[2] = OT_FMA(-0.5f*m18, m19, -0.5f);
    out[0] = m20;
    out[3] = m20;
