/* Generated from circuit C011882,
 * polynomial-multiplication-5-products-m3-n2.txt by tools/circuit_body.py: 5
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[2] * y[0];

    const V sa = x[0] + x[1];
    const V sb = y[0] + y[1];

    const V p2 = sa * sb;
    const V p3 = x[2] * sb;
    const V p4 = x[1] * y[1];

    const V t = p0 + p4;
    out[1] = p2 - t;
    out[2] = p1 + p4;
    out[3] = p3 - p1;
    out[0] = p0;
