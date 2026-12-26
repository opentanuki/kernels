/* Generated from circuit C000540,
 * finite-impulse-response-filtering-6-products-m3-r3.txt by
 * tools/circuit_body.py: 6 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d01 = x[0] - x[1];
    const V d02 = x[0] - x[2];
    const V d12 = x[1] - x[2];
    const V s = y[1] + y[2];
    const V s0 = y[0] + s;
    const V s1 = s + y[3];
    const V s2 = y[2] + y[3] + y[4];

    const V p0 = x[0] * s0;
    const V p1 = x[1] * s1;
    const V p2 = x[2] * s2;
    const V q01 = d01 * y[1];
    const V q02 = d02 * y[2];
    const V q12 = d12 * y[3];

    out[0] = p0 - q01 - q02;
    out[1] = p1 + q01 - q12;
    out[2] = p2 + q02 + q12;
