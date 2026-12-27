/* Generated from circuit C001683, trionion-associator-9-products.txt by
 * tools/circuit_body.py: 9 products and 4 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V m0 = x[1] * y[1];
    const V m1 = m0 * z[2];

    const V m2 = 3*m1;
    const V m3 = 2*m2;

    const V m4 = x[1] * y[2];
    const V m5 = m4 * z[1];

    const V m6 = 3*m5;
    const V m7 = 4*m6;

    const V m8 = x[2] * y[1];
    const V m9 = m8 * z[1];

    const V m10 = 3*m9;
    const V m11 = 2*m10;
    out[0] = OT_FMA(OT_FMA(2*m7, m11, -2), m3, -2);

    const V m13 = m4 * z[2];

    const V m14 = 3*m13;

    const V m15 = x[2] * y[2];
    const V m16 = m15 * z[1];

    const V m17 = 3*m16;
    out[1] = OT_FMA(2*m14, m17, -2);
    out[2] = OT_FMA(2*m10, m2, -2);
