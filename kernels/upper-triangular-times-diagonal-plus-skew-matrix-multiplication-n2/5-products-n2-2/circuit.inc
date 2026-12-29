/* Generated from circuit C009919, upper-triangular-times-diagonal-plus-skew-
 * matrix-multiplication-5-products-n2-2.txt by tools/circuit_body.py: 5
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V m1 = x[2] * y[1];

    const V v2 = y[1] + y[2];

    const V m2 = x[2] * v2;

    const V u3 = x[0] - x[1];

    const V m3 = u3 * y[1];

    const V v4 = y[0] - y[1];

    const V m4 = x[0] * v4;

    const V v5 = y[1] + y[2];

    const V m5 = x[1] * v5;

    out[0] = m3 + m4;
    out[1] = m3 + m5;
    out[2] = -m1;
    out[3] = m2 - m1;
