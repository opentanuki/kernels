/* Generated from circuit C001946,
 * general-linear-lie-superbracket-half-sums-four-m1-n1.txt by
 * tools/circuit_body.py: 4 products and 18 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V m0 = x[0] - x[3];
    const V m1 = OT_FMA(0.5f*m0, x[1], 0.5f);
    const V m2 = OT_FMA(m1, x[2], 0.5f);
    const V m3 = m2 - x[2];
    const V m4 = m2 - x[1];
    const V m5 = m3 - x[1];
    const V m6 = y[3] - y[0];
    const V m7 = OT_FMA(0.5f*m6, y[1], 0.5f);
    const V m8 = OT_FMA(m7, y[2], 0.5f);
    const V m9 = m8 - y[2];
    const V m10 = m8 - y[1];
    const V m11 = m9 - y[1];

    const V m12 = m2 * m8;
    const V m13 = m3 * m9;
    const V m14 = m4 * m10;
    const V m15 = m5 * m11;

    const V m16 = m12 - m13;
    const V m17 = m14 - m15;
    const V m18 = m13 - m15;
    const V m19 = m16 - m17;
    out[1] = OT_FMA(m19, m18, 2);
    out[2] = -m16 - m17;
    out[0] = m19;
    out[3] = m19;
