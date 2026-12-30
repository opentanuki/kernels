/* Generated from circuit C012680,
 * sandwich-matrix-commutator-6-products-p0-0-0-1-a1-b4.txt by
 * tools/circuit_body.py: 6 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V de = x[3] * y[0];
    const V ak = x[0] * y[3];
    const V df = x[3] * y[1];
    const V bk = x[1] * y[3];
    const V dh = x[3] * y[2];
    const V ck = x[2] * y[3];

    out[0] = de - ak;
    out[1] = df - bk;
    out[2] = dh - ck;
    out[3] = de - de;
