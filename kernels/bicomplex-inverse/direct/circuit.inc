/* Generated from circuit C000103, bicomplex-inverse-direct.txt by
 * tools/circuit_body.py: 16 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 1 separate scaling and 2
 * negations. Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    const V u0 = p0 - p1;

    const V r0 = x[0] * x[1];

    const V u2 = p2 - p3;

    const V r2 = x[2] * x[3];

    const V u = u0 + u2;
    const V s = r0 + r2;
    const V v = 2*s;

    const V uu = u * u;
    const V vv = v * v;

    const V delta = uu + vv;

    const V x0 = u * x[0];
    const V y0 = v * x[1];

    const V n0 = x0 + y0;
    out[0] = n0 / delta;

    const V x1 = u * x[1];
    const V y1 = v * x[0];

    const V n1 = x1 - y1;
    out[1] = n1 / delta;

    const V x2 = u * x[2];
    const V y2 = v * x[3];

    const V n2 = x2 + y2;
    const V q2 = n2 / delta;

    const V x3 = u * x[3];
    const V y3 = v * x[2];

    const V n3 = x3 - y3;
    const V q3 = n3 / delta;
    out[2] = -q2;
    out[3] = -q3;
