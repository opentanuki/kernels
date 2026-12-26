/* Generated from circuit C000545,
 * linear-cross-correlation-m3-n3-shared-correction.txt by
 * tools/circuit_body.py: 7 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[2] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[0] * y[2];

    const V s01 = x[2] - x[1];
    const V t01 = y[0] - y[1];
    const V s02 = x[2] - x[0];
    const V t02 = y[0] - y[2];

    const V q01 = s01 * t01;
    const V q02 = s02 * t02;
    const V r = x[1] * y[2];
    const V s = x[0] * y[1];

    const V u = p0 + p1;
    out[1] = u - q01;
    out[2] = u + p2 - q02;
    out[3] = r + s;
    out[0] = p0;
    out[4] = p2;
