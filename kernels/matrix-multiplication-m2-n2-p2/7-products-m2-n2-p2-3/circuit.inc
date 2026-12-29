/* Generated from circuit C009733,
 * matrix-multiplication-7-products-m2-n2-p2-3.txt by tools/circuit_body.py:
 * 7 products and 18 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V u1 = x[0] - x[3];
    const V v1 = y[0] + y[3];

    const V m1 = u1 * v1;

    const V v2 = y[0] + y[2];

    const V m2 = x[3] * v2;

    const V v3 = y[1] + y[3];

    const V m3 = x[0] * v3;

    const V u4 = x[0] - x[2];
    const V v4 = y[0] - y[1];

    const V m4 = u4 * v4;

    const V u5 = x[0] - x[1];

    const V m5 = u5 * y[3];

    const V u6 = x[1] - x[3];
    const V v6 = y[2] - y[3];

    const V m6 = u6 * v6;

    const V u7 = x[2] - x[3];

    const V m7 = u7 * y[0];

    out[0] = m1 + m2 - m5 + m6;
    out[1] = m3 - m5;
    out[2] = m2 + m7;
    out[3] = m3 - m1 + m4 + m7;
