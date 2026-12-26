/* Generated from circuit C000588,
 * linear-cross-correlation-m3-n3-reciprocal-points.txt by
 * tools/circuit_body.py: 5 products and 21 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V left = x[2] * y[0];
    const V right = x[0] * y[2];

    const V sa = x[2] + x[0] + x[1];
    const V sb = y[0] + y[2] + y[1];
    const V ta = OT_RATIO(1, 3)*sa - x[1];
    const V tb = OT_RATIO(1, 3)*sb - y[1];
    const V ua = ta + x[0];
    const V ub = tb + y[2];
    const V va = ta + x[2];
    const V vb = tb + y[0];

    const V p = sa * sb;
    const V q = ua * ub;
    const V r = va * vb;

    const V t = right + r;
    const V s = left + q;
    const V k = OT_RATIO(2, 9)*p - q;
    const V lo = 1.5f*s - t + k;
    const V z = OT_FMA(right, t, 0.5f) + k;
    out[3] = z - left;
    out[2] = p - right - z - lo;
    out[0] = left;
    out[1] = lo;
    out[4] = right;
