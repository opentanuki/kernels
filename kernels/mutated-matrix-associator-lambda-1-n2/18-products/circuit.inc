/* Generated from circuit C012504,
 * mutated-matrix-associator-18-products-lambda-1-n2.txt by
 * tools/circuit_body.py: 18 products and 12 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 1 negation.
 * Inputs x, y, z and output out. */
    const V bh = x[1] * z[2];
    const V cf = x[2] * z[1];
    const V af = x[0] * z[1];
    const V bk = x[1] * z[3];
    const V be = x[1] * z[0];
    const V df = x[3] * z[1];
    const V ce = x[2] * z[0];
    const V dh = x[3] * z[2];
    const V ah = x[0] * z[2];
    const V ck = x[2] * z[3];

    const V p = bh - cf;
    const V q = af + bk - be - df;
    const V r = ce + dh - ah - ck;
    const V t = 2*p;

    const V ql = q * y[2];
    const V rj = r * y[1];
    const V tj = t * y[1];
    const V qm = q * y[3];
    const V qi = q * y[0];
    const V ri = r * y[0];
    const V rm = r * y[3];
    const V tl = t * y[2];

    const V u = OT_FMA(2*ql, rj, -2);
    out[1] = OT_FMA(OT_FMA(2*tj, qm, 2), qi, -2);
    out[2] = OT_FMA(OT_FMA(2*ri, rm, -2), tl, -2);
    out[3] = -u;
    out[0] = u;
