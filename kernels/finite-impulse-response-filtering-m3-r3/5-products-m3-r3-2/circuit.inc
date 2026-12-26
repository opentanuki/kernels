/* Generated from circuit C000591,
 * finite-impulse-response-filtering-5-products-m3-r3-2.txt by
 * tools/circuit_body.py: 5 products and 22 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 9 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[0] + x[1] + x[2];
    const V u = OT_RATIO(1, 3)*s - x[1];
    const V v = u + x[2];
    const V w = u + x[0];
    const V d = y[1] - y[2];
    const V e = y[3] - y[2];
    const V t = d + e;
    const V z = OT_RATIO(1, 3)*t;
    const V xp = y[2] + OT_RATIO(2, 3)*z;
    const V xq = z - e;
    const V xr = z - d;
    const V q = 0.5f*xq;
    const V r = 0.5f*xr;
    const V x0 = y[0] - y[3] + 1.5f*d;
    const V x4 = y[4] - y[1] + 1.5f*e;

    const V p0 = x[0] * x0;
    const V p4 = x[2] * x4;
    const V p = s * xp;
    const V m = v * q;
    const V v_n = w * r;

    const V f = m + v_n;
    const V g = p + f;
    out[0] = p0 + g + 3*v_n;
    out[1] = OT_FMA(p, f, -2);
    out[2] = p4 + g + 3*m;
