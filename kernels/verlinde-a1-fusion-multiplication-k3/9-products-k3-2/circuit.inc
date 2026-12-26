/* Generated from circuit C002837,
 * verlinde-a1-fusion-multiplication-9-products-k3-2.txt by
 * tools/circuit_body.py: 9 products and 18 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a5 = x[3] + x[1];
    const V b4 = y[0] + y[2];

    const V pa = x[0] * y[0];
    const V pb = x[3] * y[3];

    const V ps = x[0] + x[3];
    const V pt = y[0] + y[3];

    const V pc = ps * pt;

    const V p0 = pa + pb;

    const V qa = x[2] * y[2];
    const V qb = x[1] * y[1];

    const V qs = x[2] + x[1];
    const V qt = y[2] + y[1];

    const V qc = qs * qt;

    const V q0 = qa + qb;
    const V rs = ps + qs;
    const V rt = pt + qt;
    const V d = OT_FMA(rs, a5, -2);

    const V ra = d * b4;
    const V rb = a5 * rt;
    const V rc = rs * rt;

    const V r0 = ra + rb;
    const V o0 = p0 + q0;
    const V o2 = r0 - p0;
    out[3] = pc + qc - o0;
    out[1] = rc - pc - o2;
    out[0] = o0;
    out[2] = o2;
