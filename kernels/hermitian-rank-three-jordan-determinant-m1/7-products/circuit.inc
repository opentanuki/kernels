/* Generated from circuit C003103,
 * hermitian-rank-three-jordan-determinant-7-products-m1.txt by
 * tools/circuit_body.py: 7 products and 14 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V s = x[5] + x[4];
    const V xp = OT_FMA(x[5], x[1], 0.5f);
    const V xm = OT_FMA(x[5], x[1], -0.5f);
    const V yp = OT_FMA(x[4], x[0], 0.5f);
    const V ym = OT_FMA(x[4], x[0], -0.5f);
    const V cp = OT_FMA(s, x[2], 2);
    const V cm = OT_FMA(-s, x[2], 2);
    const V t = cp - xp;
    const V u = t - yp;
    const V v = u - x[3];

    const V m = xm * cp;
    const V v_n = xp * cm;
    const V l = x[5] * v;
    const V z = x[3] * x[3];

    const V r = m - l;
    const V w = v_n - l;

    const V p = ym * r;
    const V q = yp * w;
    const V d = x[2] * z;

    out[0] = p + q - d;
