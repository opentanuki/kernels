/* Generated from circuit C005072,
 * alternating-group-algebra-multiplication-paired-differences-7-n3.txt by
 * tools/circuit_body.py: 7 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];

    const V h = p0 + p1 + p2;
    const V x0 = x[1] - x[2];
    const V y0 = y[1] - y[2];

    const V q0 = x0 * y0;

    out[0] = h - q0;
    const V x1 = x[0] - x[1];
    const V y1 = y[0] - y[1];

    const V q1 = x1 * y1;

    out[1] = h - q1;

    const V u2 = x[0] * y[2];
    const V v2 = x[2] * y[0];

    out[2] = p1 + u2 + v2;
