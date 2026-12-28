/* Generated from circuit C004174,
 * finite-impulse-response-filtering-6-products-m3-r3-3.txt by
 * tools/circuit_body.py: 6 products and 14 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V e = x[0] + x[2];
    const V u = e + x[1];
    const V v = e - x[1];
    const V s = OT_FMA(0.5f*y[2], y[1], 0.5f);
    const V t = OT_FMA(0.5f*y[2], y[1], -0.5f);
    const V d0 = y[0] - y[2];
    const V d2 = y[4] - y[2];
    const V d = y[3] - y[1];

    const V p = u * s;
    const V q = v * t;
    const V h = x[0] * d0;
    const V i = x[2] * d2;
    const V j = x[2] * d;
    const V k = x[1] * d;

    const V z = p + q;
    const V w = p - q;
    out[0] = z + h;
    out[1] = w + j;
    out[2] = i + k + z;
