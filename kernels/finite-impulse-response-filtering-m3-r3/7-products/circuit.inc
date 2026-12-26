/* Generated from circuit C000569,
 * finite-impulse-response-filtering-7-products-m3-r3.txt by
 * tools/circuit_body.py: 7 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d01 = x[0] - x[1];
    const V d02 = x[0] - x[2];
    const V s = y[1] + y[2];
    const V s0 = y[0] + s;
    const V s2 = y[2] + y[4];

    const V p0 = x[0] * s0;
    const V p1 = x[1] * s;
    const V p2 = x[2] * s2;
    const V q01 = d01 * y[1];
    const V q02 = d02 * y[2];
    const V r12 = x[1] * y[3];
    const V r21 = x[2] * y[3];

    out[0] = p0 - q01 - q02;
    out[1] = p1 + q01 + r21;
    out[2] = p2 + q02 + r12;
