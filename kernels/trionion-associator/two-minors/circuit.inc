/* Generated from circuit C001739, trionion-associator-two-minors.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 5 separate scalings and 1 negation.
 * Inputs x, y, z and output out. */
    const V m0 = x[1] * z[2];
    const V m1 = x[2] * z[1];

    const V m2 = m0 - m1;
    const V m3 = 3*m2;
    const V m4 = 2*m3;

    out[1] = m4 * y[2];
    const V m6 = m4 * y[1];
    const V m7 = y[2] * z[1];
    const V m8 = y[1] * z[2];

    const V m9 = m7 - m8;

    const V m10 = x[1] * m9;

    const V m11 = 3*m10;
    const V m12 = 4*m11;
    out[0] = OT_FMA(2*m12, m6, 2);
    out[2] = -m6;
