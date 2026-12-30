/* Generated from circuit C012137,
 * strictly-upper-triangular-matrix-commutator-8-products-n4.txt by
 * tools/circuit_body.py: 8 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[3];
    const V m1 = x[3] * y[0];

    out[1] = m0 - m1;

    const V m3 = x[0] * y[4];
    const V m4 = x[1] * y[5];
    const V m5 = x[4] * y[0];
    const V m6 = x[5] * y[1];

    out[2] = m3 + m4 - m5 - m6;

    const V m8 = x[3] * y[5];
    const V m9 = x[5] * y[3];

    out[4] = m8 - m9;
    const V m12 = m0 - m0;
    out[0] = m12;
    out[3] = m12;
    out[5] = m12;
