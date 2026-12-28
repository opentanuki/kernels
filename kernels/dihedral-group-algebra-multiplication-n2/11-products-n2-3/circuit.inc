/* Generated from circuit C005447,
 * dihedral-group-algebra-multiplication-11-products-n2-3.txt by
 * tools/circuit_body.py: 11 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V ap = x[0] + x[2];
    const V aq = x[1] + x[3];
    const V bp = y[0] + y[2];
    const V bq = y[1] + y[3];

    const V ua = ap * bp;
    const V ub = aq * bq;

    const V u0 = ua + ub;
    const V ux = ap + aq;
    const V uy = bp + bq;

    const V uc = ux * uy;

    const V u1 = uc - u0;

    const V va = x[0] * y[0];
    const V vb = x[1] * y[1];

    const V v0 = va + vb;

    const V vc = x[0] * y[1];
    const V vd = x[1] * y[0];

    const V v1 = vc + vd;

    const V wa = x[2] * y[2];
    const V wb = x[3] * y[3];

    const V w0 = wa + wb;

    const V wc = x[2] * y[3];
    const V wd = x[3] * y[2];

    const V w1 = wc + wd;
    const V o0 = v0 + w0;
    out[2] = u0 - o0;
    const V o1 = v1 + w1;
    out[3] = u1 - o1;
    out[0] = o0;
    out[1] = o1;
