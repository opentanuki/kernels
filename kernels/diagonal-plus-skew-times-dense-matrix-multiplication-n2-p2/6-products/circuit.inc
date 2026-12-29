/* Generated from circuit C009911,
 * diagonal-plus-skew-times-dense-matrix-multiplication-6-products-n2-p2.txt
 * by tools/circuit_body.py: 6 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V u1 = x[0] + x[1];

    const V m1 = u1 * y[0];

    const V v2 = y[1] - y[3];

    const V m2 = x[1] * v2;

    const V u3 = x[1] - x[2];

    const V m3 = u3 * y[3];

    const V u4 = x[0] + x[1];

    const V m4 = u4 * y[1];

    const V v5 = y[0] - y[2];

    const V m5 = x[1] * v5;

    const V u6 = x[1] - x[2];

    const V m6 = u6 * y[2];

    out[0] = m1 - m5;
    out[1] = m4 - m2;
    out[2] = -m5 - m6;
    out[3] = -m2 - m3;
