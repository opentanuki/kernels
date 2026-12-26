/* Generated from circuit C000608,
 * linear-cross-correlation-m3-n3-adjacent-block.txt by
 * tools/circuit_body.py: 8 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[2] * y[0];
    out[4] = x[0] * y[2];

    const V u = x[1] + x[2];
    const V v = y[1] + y[2];

    const V s = u * v;
    const V p = x[2] * y[1];
    const V q = x[1] * y[0];
    const V r = x[1] * y[2];
    const V w = x[0] * y[1];
    const V t = x[0] * y[0];

    out[1] = p + q;
    out[2] = s - p - r + t;
    out[3] = w + r;
