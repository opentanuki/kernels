/* Generated from circuit C003100,
 * clifford-squaring-integral-blend-13-p0-q3.txt by tools/circuit_body.py: 13
 * products and 22 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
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

    const V z0 = x[0] * x[7];
    const V z1 = x[1] * x[6];
    const V z2 = x[2] * x[5];
    const V z3 = x[3] * x[4];

    const V left = z0 + z1;
    const V right = z3 - z2;
    const V o7 = OT_FMA(2*left, right, 2);
    const V pf = pa0 + pa1;
    const V pg = pa0 - pa1;

    const V pd = pf * pg;
    const V pe = pa2 * pa2;
    const V pj = pa3 * pa3;

    const V ps = pe + pj;
    const V pc = pd - ps;
    out[0] = pc - o7;
    out[7] = o7;
