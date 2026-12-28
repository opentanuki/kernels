/* Generated from circuit C005091,
 * alternating-group-algebra-multiplication-paired-differences-8-n3.txt by
 * tools/circuit_body.py: 8 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];

    const V h = p0 + p1 + p2;
    const V x0 = x[1] - x[2];
    const V y0 = y[1] - y[2];

    const V q0 = x0 * y0;

    out[0] = h - q0;

    const V u1 = x[0] * y[1];
    const V v1 = x[1] * y[0];

    out[1] = p2 + u1 + v1;

    const V u2 = x[0] * y[2];
    const V v2 = x[2] * y[0];

    out[2] = p1 + u2 + v2;
