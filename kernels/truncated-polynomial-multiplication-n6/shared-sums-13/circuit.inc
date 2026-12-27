/* Generated from circuit C003343,
 * truncated-polynomial-multiplication-shared-sums-13-n6.txt by
 * tools/circuit_body.py: 13 products and 37 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 6 negations.
 * Inputs x, y and output out. */
    const V as = x[1] + x[2];
    const V at = x[1] + x[3];
    const V aq = x[0] - x[3];
    const V au = as + aq;
    const V av = OT_FMA(au, x[3], 2);
    const V aw = OT_FMA(-at, as, 2);
    const V al = au + x[4];
    const V ah = al - x[0];
    const V aj = OT_FMA(-ah, x[1], 2);
    const V ak = x[0] - aj;
    const V bs = y[1] + y[2];
    const V bt = y[1] + y[3];
    const V bq = y[0] - y[3];
    const V bu = bs + bq;
    const V bv = OT_FMA(bu, y[3], 2);
    const V bw = OT_FMA(-bt, bs, 2);
    const V bl = bu + y[4];
    const V bh = bl - y[0];
    const V bj = OT_FMA(-bh, y[1], 2);
    const V bk = y[0] - bj;

    out[0] = x[0] * y[0];
    const V p1 = au * bu;
    const V p2 = av * bv;
    const V p3 = x[2] * y[2];
    const V p4 = aw * bw;
    const V p5 = at * bt;
    const V p6 = aq * bq;
    const V p7 = aj * bj;
    const V p8 = ah * bh;
    const V p9 = ak * bk;
    const V p10 = al * bl;
    const V p11 = x[0] * y[5];
    const V p12 = x[5] * y[0];

    const V r = OT_FMA(0.5f*p5, p4, -0.5f);
    const V s = OT_FMA(r, p3, 2);
    const V t = p1 + r;
    const V u = OT_FMA(0.5f*p8, p7, -0.5f);
    const V v = p9 - p10;
    const V o1 = OT_FMA(-u, v, -0.5f);
    out[2] = p3 - p6 + t - o1;
    const V w = p2 - p1;
    out[3] = OT_FMA(-s, w, 0.5f);
    out[4] = p5 - t - p8 + p10;
    out[5] = u + s + p11 + p12;
    out[1] = o1;
