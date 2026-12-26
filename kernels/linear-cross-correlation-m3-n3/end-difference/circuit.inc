/* Generated from circuit C000560,
 * linear-cross-correlation-m3-n3-end-difference.txt by
 * tools/circuit_body.py: 8 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[2] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[0] * y[2];

    const V s = x[2] - x[0];
    const V t = y[0] - y[2];

    const V q = s * t;
    const V r01 = x[2] * y[1];
    const V r10 = x[1] * y[0];
    const V r12 = x[1] * y[2];
    const V r21 = x[0] * y[1];

    out[1] = r01 + r10;
    out[2] = p0 + p1 + p2 - q;
    out[3] = r12 + r21;
    out[0] = p0;
    out[4] = p2;
