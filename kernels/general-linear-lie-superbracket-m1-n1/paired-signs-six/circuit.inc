/* Generated from circuit C001953,
 * general-linear-lie-superbracket-paired-signs-six-m1-n1.txt by
 * tools/circuit_body.py: 6 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] - x[3];
    const V m1 = y[0] - y[3];

    const V m2 = x[1] * y[2];
    const V m3 = x[2] * y[1];

    const V m4 = m2 + m3;

    const V m5 = m0 * y[1];
    const V m6 = x[1] * m1;

    out[1] = m5 - m6;

    const V m8 = x[2] * m1;
    const V m9 = m0 * y[2];

    out[2] = m8 - m9;
    out[0] = m4;
    out[3] = m4;
