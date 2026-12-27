/* Generated from circuit C001941,
 * general-linear-lie-superbracket-common-five-m1-n1.txt by
 * tools/circuit_body.py: 5 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] - x[3];
    const V m1 = y[3] - y[0];

    const V m2 = m0 * y[1];
    const V m3 = x[1] * m1;

    const V m4 = m0 + x[2];
    const V m5 = y[1] + y[2];

    const V m6 = m4 * m5;

    const V m7 = m6 - m2;
    const V m8 = m4 - x[1];

    const V m9 = m8 * y[2];

    const V m10 = m7 - m9;
    out[1] = m2 + m3;
    const V m12 = m5 - m1;

    const V m13 = x[2] * m12;

    out[2] = m13 - m7;
    out[0] = m10;
    out[3] = m10;
