/* Generated from circuit C004162,
 * finite-impulse-response-filtering-5-products-m3-r3-3.txt by
 * tools/circuit_body.py: 5 products and 20 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V even = x[0] + x[2];
    const V u = even - x[1];
    const V v = even + x[1];
    const V h = v + x[2];
    const V w = OT_FMA(-x[0], h, 2);
    const V d = y[1] - y[3];
    const V s = y[2] - y[1];
    const V t = OT_FMA(y[2], d, 0.5f);
    const V sh = 0.5f*s;
    const V dh = OT_RATIO(1, 6)*d;
    const V x0 = y[0] - t;
    const V x4 = OT_FMA(y[4] - y[2], d, 2);
    const V xp = sh + dh;
    const V xq = t - sh;

    const V p0 = x[0] * x0;
    const V p4 = x[2] * x4;
    const V p = u * xp;
    const V q = v * xq;
    const V r = w * dh;

    const V g = 2*r;
    const V j = q - g;
    const V z = p + j;
    out[0] = p0 + z + r;
    out[1] = j - p;
    out[2] = p4 + z - g;
