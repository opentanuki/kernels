/* Generated from circuit C012289,
 * compact-symplectic-group-multiplication-16-products-n1.txt by
 * tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];
    const V m2 = x[2] * y[2];
    const V m3 = x[3] * y[3];

    out[0] = m0 - m1 - m2 - m3;

    const V m5 = x[0] * y[1];
    const V m6 = x[1] * y[0];
    const V m7 = x[2] * y[3];
    const V m8 = x[3] * y[2];

    out[1] = m5 + m6 + m7 - m8;

    const V m10 = x[0] * y[2];
    const V m11 = x[1] * y[3];
    const V m12 = x[2] * y[0];
    const V m13 = x[3] * y[1];

    out[2] = m10 + m12 + m13 - m11;

    const V m15 = x[0] * y[3];
    const V m16 = x[1] * y[2];
    const V m17 = x[2] * y[1];
    const V m18 = x[3] * y[0];

    out[3] = m15 + m16 + m18 - m17;
