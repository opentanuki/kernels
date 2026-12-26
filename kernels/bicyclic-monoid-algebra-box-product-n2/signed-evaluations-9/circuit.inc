/* Generated from circuit C002601,
 * bicyclic-monoid-algebra-box-product-signed-evaluations-9-n2.txt by
 * tools/circuit_body.py: 9 products and 29 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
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

    const V e = OT_FMA(0.5f*p5, p4, -0.5f);
    const V q = OT_FMA(OT_FMA(0.5f*e, p6, 0.5f), p8, 0.5f);
    const V r = e - p0 - p1;
    const V c1 = q + p2 - p0 - p3;
    out[3] = r - c1;
    const V c0 = q - r - p8 + p7;
    out[4] = p5 - e - c0 - p2 - p3;
    out[8] = p0 - p0;
    out[0] = c0;
    out[1] = c1;
    out[2] = p3;
    out[5] = p0;
    out[6] = p2;
    out[7] = p1;
