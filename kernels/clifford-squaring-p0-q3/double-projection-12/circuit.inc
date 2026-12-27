/* Generated from circuit C003456,
 * clifford-squaring-double-projection-12-p0-q3.txt by tools/circuit_body.py:
 * 12 products and 24 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V pa0 = x[0] + x[7];
    const V ma0 = x[0] - x[7];
    const V pa1 = x[1] - x[6];
    const V ma1 = x[1] + x[6];

    const V r1 = pa0 * pa1;
    const V t1 = ma0 * ma1;

    out[1] = r1 + t1;
    out[6] = t1 - r1;
    const V pa2 = x[2] + x[5];
    const V ma2 = x[2] - x[5];

    const V r2 = pa0 * pa2;
    const V t2 = ma0 * ma2;

    out[2] = r2 + t2;
    out[5] = r2 - t2;
    const V pa3 = x[3] - x[4];
    const V ma3 = x[3] + x[4];

    const V r3 = pa0 * pa3;
    const V t3 = ma0 * ma3;

    out[3] = r3 + t3;
    out[4] = t3 - r3;
    const V pf = pa0 + pa1;
    const V pg = pa0 - pa1;

    const V pd = pf * pg;
    const V pe = pa2 * pa2;
    const V pj = pa3 * pa3;

    const V ps = pe + pj;
    const V pc = pd - ps;
    const V mf = ma0 + ma1;
    const V mg = ma0 - ma1;

    const V md = mf * mg;
    const V me = ma2 * ma2;
    const V mj = ma3 * ma3;

    const V ms = me + mj;
    const V mc = md - ms;
    out[0] = OT_FMA(0.5f*pc, mc, 0.5f);
    out[7] = OT_FMA(0.5f*pc, mc, -0.5f);
