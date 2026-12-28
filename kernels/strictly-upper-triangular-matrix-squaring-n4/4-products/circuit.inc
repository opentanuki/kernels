/* Generated from circuit C003933,
 * strictly-upper-triangular-matrix-squaring-4-products-n4.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[3];
    const V m1 = x[0] * x[4];
    const V m2 = x[1] * x[5];

    out[2] = m1 + m2;

    out[4] = x[3] * x[5];

    const V m6 = m0 - m0;
    out[0] = m6;
    out[1] = m0;
    out[3] = m6;
    out[5] = m6;
