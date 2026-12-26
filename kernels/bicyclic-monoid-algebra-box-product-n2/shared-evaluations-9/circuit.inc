/* Generated from circuit C002623,
 * bicyclic-monoid-algebra-box-product-shared-evaluations-9-n2.txt by
 * tools/circuit_body.py: 9 products and 28 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 2 negations.
 * Inputs x, y and output out. */
    const V ua = x[0] + x[3];
    const V va = x[1] + x[2];
    const V ha = ua + va;
    const V ja = ua - va;
    const V da = x[1] - x[2];
    const V ta = x[0] + x[2];
    const V ub = y[0] + y[3];
    const V vb = y[1] + y[2];
    const V hb = ub + vb;
    const V jb = ub - vb;
    const V db = y[1] - y[2];
    const V tb = y[0] + y[1];

    const V p0 = x[3] * y[1];
    const V p1 = x[2] * y[3];
    const V p2 = x[2] * y[2];
    const V p3 = x[1] * y[1];
    const V p4 = ja * jb;
    const V p5 = ha * hb;
    const V p6 = da * hb;
    const V p7 = ta * tb;
    const V p8 = ha * db;

    const V r = OT_FMA(0.5f*p4, p5, -0.5f);
    const V v = OT_FMA(OT_FMA(-p3, p8, 0.5f), r, -0.5f);
    const V u = OT_FMA(p2, p6, 0.5f);
    const V s = p0 - v;
    const V t = p1 + u;
    const V w = p7 + s + t;
    out[0] = w - p2 - p3;
    out[1] = u - s;
    out[3] = -r - v - t;
    out[4] = p5 + r - w;
    out[8] = p0 - p0;
    out[2] = p3;
    out[5] = p0;
    out[6] = p2;
    out[7] = p1;
