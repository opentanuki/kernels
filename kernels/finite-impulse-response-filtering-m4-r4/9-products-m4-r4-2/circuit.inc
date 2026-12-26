/* Generated from circuit C000684,
 * finite-impulse-response-filtering-9-products-m4-r4-2.txt by
 * tools/circuit_body.py: 9 products and 30 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[0] + x[2];
    const V t = x[1] + x[3];
    const V u = x[0] - x[2];
    const V v = x[1] - x[3];
    const V st = s + t;
    const V ts = s - t;
    const V uv = u - v;
    const V alpha = y[4] + y[2];
    const V beta = y[5] + y[3];
    const V gamma = y[4] - y[2];
    const V delta = y[5] - y[3];
    const V w0 = OT_FMA(0.5f*alpha, beta, 0.5f);
    const V w1 = OT_FMA(0.5f*alpha, beta, -0.5f);
    const V w2 = gamma + delta;
    const V w3 = delta - gamma;
    const V w4 = y[0] - y[4];
    const V w5 = y[1] - y[5];
    const V w6 = y[6] - y[2];

    const V p = st * w0;
    const V q = ts * w1;
    const V r = u * w2;
    const V h = v * w3;
    const V k = uv * delta;
    const V z0 = x[0] * w4;
    const V z1 = x[1] * w5;
    const V z2 = x[0] * w5;
    const V z3 = x[3] * w6;

    const V e = OT_FMA(0.5f*r, k, -0.5f);
    const V o = OT_FMA(0.5f*h, k, 0.5f);
    const V l = OT_FMA(0.5f*p, q, 0.5f);
    const V m = OT_FMA(0.5f*p, q, -0.5f);
    out[0] = l + e + z0 + z1;
    out[1] = m + o + z2;
    out[2] = l - e;
    out[3] = m - o + z3;
