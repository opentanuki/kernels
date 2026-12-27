/* Generated from circuit C003326,
 * truncated-polynomial-multiplication-two-differences-13-n6.txt by
 * tools/circuit_body.py: 13 products and 40 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V acd = x[2] + x[3];
    const V abd = x[1] + x[3];
    const V ar = x[1] - x[3];
    const V aac = x[0] + x[2];
    const V as = x[0] - x[2];
    const V av = as - ar;
    const V au = aac + abd;
    const V aj = x[1] + x[4];
    const V ak = x[0] - aj;
    const V al = x[0] - x[4];
    const V bcd = y[2] + y[3];
    const V bbd = y[1] + y[3];
    const V br = y[1] - y[3];
    const V bac = y[0] + y[2];
    const V bs = y[0] - y[2];
    const V bv = bs - br;
    const V bu = bac + bbd;
    const V bj = y[1] + y[4];
    const V bk = y[0] - bj;
    const V bl = y[0] - y[4];

    const V p0 = x[0] * y[0];
    const V p1 = x[2] * y[2];
    const V p2 = acd * bcd;
    const V p3 = ar * br;
    const V p4 = av * bv;
    const V p5 = abd * bbd;
    const V p6 = au * bu;
    const V p7 = x[4] * y[4];
    const V p8 = aj * bj;
    const V p9 = ak * bk;
    const V p10 = al * bl;
    const V p11 = x[0] * y[5];
    const V p12 = x[5] * y[0];

    const V h = p3 + p5;
    const V z = OT_FMA(p0 + p1, h, 0.5f);
    const V w = p2 - p1;
    const V s = p8 - p7;
    const V q = s - p9 + p10;
    out[2] = OT_FMA(OT_FMA(p3 - q - w, p4, -0.5f), p6, 0.5f);
    out[3] = OT_FMA(0.5f*p4, p6, 0.5f) - z;
    out[4] = z - p3 - p10 + p7;
    out[5] = OT_FMA(p11 + p12 + w + s, h, -0.5f);
    out[0] = p0;
    out[1] = q;
