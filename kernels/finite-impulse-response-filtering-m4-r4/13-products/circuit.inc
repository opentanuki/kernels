/* Generated from circuit C000696,
 * finite-impulse-response-filtering-13-products-m4-r4.txt by
 * tools/circuit_body.py: 13 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V u0 = x[0] + x[1];
    const V u1 = x[2] + x[3];
    const V v0 = y[0] - y[1];
    const V v1 = y[2] - y[3];
    const V v2 = y[1] - y[2];
    const V v3 = y[3] - y[4];

    const V p0 = u0 * y[1];
    const V p1 = u1 * y[3];
    const V p2 = u0 * y[3];
    const V p3 = x[0] * v0;
    const V p4 = x[2] * v1;
    const V p5 = x[1] * v2;
    const V p6 = x[3] * v3;
    const V p7 = x[0] * v1;
    const V p8 = x[2] * y[4];
    const V p9 = x[3] * y[5];
    const V p10 = x[1] * v3;
    const V p11 = x[2] * y[5];
    const V p12 = x[3] * y[6];

    const V y0 = p0 + p1;
    out[0] = p3 + p4 + y0;
    out[1] = -p5 - p6 + y0;
    out[2] = p2 + p7 + p8 + p9;
    out[3] = p2 - p10 + p11 + p12;
