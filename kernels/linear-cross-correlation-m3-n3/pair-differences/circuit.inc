/* Generated from circuit C000517,
 * linear-cross-correlation-m3-n3-pair-differences.txt by
 * tools/circuit_body.py: 6 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[2] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[0] * y[2];

    const V s01 = x[2] - x[1];
    const V t01 = y[0] - y[1];
    const V s02 = x[2] - x[0];
    const V t02 = y[0] - y[2];
    const V s12 = x[1] - x[0];
    const V t12 = y[1] - y[2];

    const V q01 = s01 * t01;
    const V q02 = s02 * t02;
    const V q12 = s12 * t12;

    const V u = p0 + p1;
    const V v = p1 + p2;
    out[1] = u - q01;
    out[2] = u + p2 - q02;
    out[3] = v - q12;
    out[0] = p0;
    out[4] = p2;
