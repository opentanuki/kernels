/* Generated from circuit C012565,
 * mutated-matrix-commutator-10-products-lambda-1-n2.txt by
 * tools/circuit_body.py: 10 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V bh = x[1] * y[2];
    const V cf = x[2] * y[1];
    const V af = x[0] * y[1];
    const V bk = x[1] * y[3];
    const V be = x[1] * y[0];
    const V df = x[3] * y[1];
    const V ce = x[2] * y[0];
    const V dh = x[3] * y[2];
    const V ah = x[0] * y[2];
    const V ck = x[2] * y[3];

    const V p = bh - cf;
    const V q = af + bk - be - df;
    const V r = ce + dh - ah - ck;
    out[0] = -3*p;
    out[1] = -3*q;
    out[2] = -3*r;
    out[3] = 3*p;
