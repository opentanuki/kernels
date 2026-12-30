/* Generated from circuit C012213,
 * hermitian-matrix-jordan-product-12-products-n2.txt by
 * tools/circuit_body.py: 12 products and 10 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[2] * y[2];
    const V m2 = x[3] * y[3];

    out[0] = m0 + m1 + m2;

    const V m4 = x[1] * y[1];

    out[1] = m1 + m2 + m4;

    const V m6 = x[0] * y[2];
    const V m7 = x[1] * y[2];
    const V m8 = x[2] * y[0];
    const V m9 = x[2] * y[1];

    out[2] = OT_FMA(OT_FMA(OT_FMA(0.5f*m6, m7, 0.5f), m8, 0.5f), m9, 0.5f);

    const V m11 = x[0] * y[3];
    const V m12 = x[1] * y[3];
    const V m13 = x[3] * y[0];
    const V m14 = x[3] * y[1];

    out[3] = OT_FMA(OT_FMA(OT_FMA(0.5f*m11, m12, 0.5f), m13, 0.5f), m14, 0.5f);
