/* Generated from circuit C003129,
 * product-of-two-diagonal-plus-skew-matrices-7-products-n2.txt by
 * tools/circuit_body.py: 7 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    out[0] = m0 - m1;

    const V m3 = x[0] * y[1];
    const V m4 = x[1] * y[2];

    out[1] = m3 + m4;

    const V m6 = x[1] * y[0];
    const V m7 = x[2] * y[1];

    out[2] = -m6 - m7;

    const V m9 = x[2] * y[2];

    out[3] = m9 - m1;
