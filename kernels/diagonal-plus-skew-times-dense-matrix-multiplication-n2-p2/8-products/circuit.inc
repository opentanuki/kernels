/* Generated from circuit C002628,
 * diagonal-plus-skew-times-dense-matrix-multiplication-8-products-n2-p2.txt
 * by tools/circuit_body.py: 8 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[2];

    out[0] = m0 + m1;

    const V m3 = x[0] * y[1];
    const V m4 = x[1] * y[3];

    out[1] = m3 + m4;

    const V m6 = x[1] * y[0];
    const V m7 = x[2] * y[2];

    out[2] = m7 - m6;

    const V m9 = x[1] * y[1];
    const V m10 = x[2] * y[3];

    out[3] = m10 - m9;
