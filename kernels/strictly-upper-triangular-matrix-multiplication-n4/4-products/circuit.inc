/* Generated from circuit C012229,
 * strictly-upper-triangular-matrix-multiplication-4-products-n4.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[3];
    const V m1 = x[0] * y[4];
    const V m2 = x[1] * y[5];

    out[2] = m1 + m2;

    out[4] = x[3] * y[5];

    const V m6 = m0 - m0;
    out[0] = m6;
    out[1] = m0;
    out[3] = m6;
    out[5] = m6;
