/* Generated from circuit C001935,
 * general-linear-lie-superbracket-differences-six-m1-n1.txt by
 * tools/circuit_body.py: 6 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V m0 = x[0] - x[3];
    const V m1 = y[3] - y[0];

    const V m2 = x[1] * y[2];
    const V m3 = x[2] * y[1];

    const V m4 = m2 + m3;

    const V m5 = m0 * y[1];
    const V m6 = x[1] * m1;

    out[1] = m5 + m6;

    const V m8 = m0 * y[2];
    const V m9 = x[2] * m1;

    out[2] = -m8 - m9;
    out[0] = m4;
    out[3] = m4;
