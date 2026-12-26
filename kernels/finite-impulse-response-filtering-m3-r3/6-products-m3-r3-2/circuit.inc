/* Generated from circuit C000582,
 * finite-impulse-response-filtering-6-products-m3-r3-2.txt by
 * tools/circuit_body.py: 6 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V left = x[0] + x[1];
    const V right = x[1] + x[2];
    const V allTaps = left + x[2];
    const V t0 = y[0] - y[1];
    const V t4 = y[4] - y[3];
    const V t1 = y[1] - y[2];
    const V t3 = y[3] - y[2];
    const V t2 = t1 + t3;

    const V p0 = x[0] * t0;
    const V p1 = x[1] * t2;
    const V p2 = x[2] * t4;
    const V l = left * t1;
    const V r = right * t3;
    const V z = allTaps * y[2];

    const V v = z + l;
    out[0] = v + p0;
    out[1] = v + r - p1;
    out[2] = z + r + p2;
