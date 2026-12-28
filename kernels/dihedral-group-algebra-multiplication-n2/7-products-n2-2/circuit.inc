/* Generated from circuit C005575,
 * dihedral-group-algebra-multiplication-7-products-n2-2.txt by
 * tools/circuit_body.py: 7 products and 18 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V ap0 = x[0] + x[2];
    const V am0 = x[0] - x[2];
    const V ap1 = x[1] + x[3];
    const V am1 = x[1] - x[3];
    const V bp0 = y[0] + y[2];
    const V bm0 = y[0] - y[2];
    const V bp1 = y[1] + y[3];
    const V bm1 = y[1] - y[3];

    const V pa = ap0 * bp0;
    const V pb = ap1 * bp1;

    const V p0 = pa + pb;
    const V u = ap0 + ap1;
    const V v = bp0 + bp1;

    const V w = u * v;

    const V p1 = w - p0;

    const V ma = am0 * bm0;
    const V mb = am1 * bm1;

    const V m0 = ma + mb;

    const V mc = am0 * bm1;
    const V md = am1 * bm0;

    const V m1 = mc + md;
    const V o0 = OT_FMA(0.5f*p0, m0, 0.5f);
    out[2] = p0 - o0;
    const V o1 = OT_FMA(0.5f*p1, m1, 0.5f);
    out[3] = p1 - o1;
    out[0] = o0;
    out[1] = o1;
