/* Generated from circuit C005494, symmetric-times-diagonal-plus-skew-matrix-
 * multiplication-half-sums-five-n2.txt by tools/circuit_body.py: 5 products
 * and 14 linear gates, of which 2 are weighted gates OT_FMA(v, u, w), with 2
 * separate scalings and 0 negations. Inputs x, y and output out. */
    const V u = x[0] + x[1];
    const V v = x[0] - x[1];
    const V w = x[1] - x[2];
    const V z = x[0] - x[2];
    const V h = y[0] - y[1];
    const V i = y[0] + y[1];
    const V j = y[2] - y[1];
    const V k = y[0] + y[2];

    const V p = u * h;
    const V q = v * i;
    const V r = w * j;
    const V s = x[1] * k;
    const V t = z * y[1];

    const V m = OT_FMA(0.5f*p, q, -0.5f);
    out[0] = OT_FMA(0.5f*p, q, 0.5f);
    const V c1 = s - m;
    out[2] = m + t;
    out[3] = c1 - t - r;
    out[1] = c1;
