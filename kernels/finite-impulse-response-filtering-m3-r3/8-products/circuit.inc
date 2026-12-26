/* Generated from circuit C000576,
 * finite-impulse-response-filtering-8-products-m3-r3.txt by
 * tools/circuit_body.py: 8 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d = x[0] - x[2];
    const V s0 = y[0] + y[2];
    const V s2 = y[2] + y[4];

    const V p0 = x[0] * s0;
    const V p2 = x[2] * s2;
    const V q = d * y[2];
    const V m01 = x[1] * y[1];
    const V m10 = x[0] * y[1];
    const V m11 = x[1] * y[2];
    const V m12 = x[2] * y[3];
    const V m21 = x[1] * y[3];

    out[0] = p0 + m01 - q;
    out[1] = m10 + m11 + m12;
    out[2] = p2 + m21 + q;
