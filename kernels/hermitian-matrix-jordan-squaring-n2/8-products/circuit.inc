/* Generated from circuit C012270,
 * hermitian-matrix-jordan-squaring-8-products-n2.txt by
 * tools/circuit_body.py: 8 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[2] * x[2];
    const V m2 = x[3] * x[3];

    out[0] = m0 + m1 + m2;

    const V m4 = x[1] * x[1];

    out[1] = m1 + m2 + m4;

    const V m6 = x[0] * x[2];
    const V m7 = x[1] * x[2];

    out[2] = m6 + m7;

    const V m9 = x[0] * x[3];
    const V m10 = x[1] * x[3];

    out[3] = m10 + m9;
