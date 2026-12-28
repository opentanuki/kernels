/* Generated from circuit C005124,
 * clifford-squaring-integral-blend-15-p0-q3.txt by tools/circuit_body.py: 15
 * products and 20 linear gates, of which 5 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 1 negation. Inputs x and output out. */
    const V pa0 = x[0] + x[7];
    const V ma0 = x[0] - x[7];
    const V pa1 = x[1] - x[6];
    const V ma1 = x[1] + x[6];

    const V r1 = pa0 * pa1;
    const V t1 = ma0 * ma1;

    out[1] = r1 + t1;
    out[6] = t1 - r1;
    const V pa2 = x[2] + x[5];

    const V f2 = x[0] * x[2];
    const V g2 = x[7] * x[5];

    const V o2 = OT_FMA(2*f2, g2, 2);

    const V r2 = pa0 * pa2;

    out[5] = OT_FMA(-o2, r2, 2);
    const V pa3 = x[3] - x[4];

    const V f3 = x[0] * x[3];
    const V g3 = x[7] * x[4];

    const V o3 = OT_FMA(2*f3, g3, -2);

    const V r3 = pa0 * pa3;

    out[4] = OT_FMA(o3, r3, -2);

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
    out[2] = o2;
    out[3] = o3;
    out[7] = o7;
