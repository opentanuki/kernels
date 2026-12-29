/* Generated from circuit C009921, upper-triangular-times-diagonal-plus-skew-
 * matrix-multiplication-5-products-n2.txt by tools/circuit_body.py: 5
 * products and 12 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 1 negation. Inputs x, y and output out. */
    const V u1 = OT_FMA(0.5f*x[0], x[1], 0.5f) + x[2];
    const V v1 = y[1] + y[2];

    const V m1 = u1 * v1;

    const V v2 = y[0] + y[2];

    const V m2 = x[0] * v2;
    const V m3 = x[2] * y[2];

    const V u4 = OT_FMA(0.5f*x[0], x[1], -0.5f) + x[2];
    const V v4 = y[1] - y[2];

    const V m4 = u4 * v4;
    const V m5 = x[2] * y[1];

    out[0] = OT_FMA(m2 - m1, m3, 2) + m4;
    out[1] = OT_FMA(m1 + m4, m5, -2);
    out[2] = -m5;
    out[3] = m3;
