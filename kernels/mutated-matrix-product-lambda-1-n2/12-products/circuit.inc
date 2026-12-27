/* Generated from circuit C003171,
 * mutated-matrix-product-12-products-lambda-1-n2.txt by
 * tools/circuit_body.py: 12 products and 10 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V ae = x[0] * y[0];
    const V bh = x[1] * y[2];
    const V cf = x[2] * y[1];
    const V dk = x[3] * y[3];
    const V be = x[1] * y[0];
    const V df = x[3] * y[1];
    const V af = x[0] * y[1];
    const V bk = x[1] * y[3];
    const V ah = x[0] * y[2];
    const V ck = x[2] * y[3];
    const V ce = x[2] * y[0];
    const V dh = x[3] * y[2];

    out[0] = OT_FMA(ae, cf, 2) - bh;
    out[1] = OT_FMA(2*be, df, 2) - af - bk;
    out[2] = OT_FMA(2*ah, ck, 2) - ce - dh;
    out[3] = OT_FMA(dk, bh, 2) - cf;
