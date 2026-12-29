/* Generated from circuit C009902,
 * symmetric-times-dense-matrix-multiplication-6-products-n2-p2.txt by
 * tools/circuit_body.py: 6 products and 22 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V u1 = x[0] - x[2];
    const V v1 = y[0] - y[1];

    const V m1 = u1 * v1;

    const V u2 = OT_FMA(0.5f*x[1], x[2], -0.5f);
    const V v2 = y[0] - y[1] - y[2];

    const V m2 = u2 * v2;

    const V v3 = y[1] + y[3];

    const V m3 = x[1] * v3;

    const V u4 = OT_FMA(0.5f*x[1], x[2], -0.5f);

    const V m4 = u4 * y[3];

    const V u5 = x[0] - x[1];

    const V m5 = u5 * y[1];

    const V u6 = OT_FMA(0.5f*x[1], x[2], 0.5f);
    const V v6 = y[0] - y[1] + y[2] - y[3];

    const V m6 = u6 * v6;

    out[0] = m1 - m2 + m3 - m4 + m5 + m6;
    out[1] = m3 + m5;
    out[2] = m2 + m3 - m4 + m6;
    out[3] = OT_FMA(m3, m4, -2);
