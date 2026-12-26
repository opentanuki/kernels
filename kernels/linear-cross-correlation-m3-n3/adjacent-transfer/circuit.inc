/* Generated from circuit C000580,
 * linear-cross-correlation-m3-n3-adjacent-transfer.txt by
 * tools/circuit_body.py: 8 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[2] * y[0];
    out[4] = x[0] * y[2];

    const V s = x[1] + x[2];
    const V u = x[0] + x[1];
    const V v = y[1] - y[0];

    const V t = x[1] * v;
    const V p = s * y[1];
    const V q = u * y[0];
    const V r = x[2] * y[2];
    const V w = x[0] * y[1];
    const V z = x[1] * y[2];

    out[1] = p - t;
    out[2] = t + q + r;
    out[3] = w + z;
