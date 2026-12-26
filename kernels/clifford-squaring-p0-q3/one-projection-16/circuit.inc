/* Generated from circuit C001173,
 * clifford-squaring-one-projection-16-p0-q3.txt by tools/circuit_body.py: 16
 * products and 18 linear gates, of which 9 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 1 negation. Inputs x and output out. */
    const V pa0 = x[0] + x[7];
    const V pa1 = x[1] - x[6];
    const V pa2 = x[2] + x[5];
    const V pa3 = x[3] - x[4];

    const V p1 = pa0 * pa1;
    const V f1 = x[0] * x[1];
    const V g1 = x[7] * x[6];

    const V o1 = OT_FMA(2*f1, g1, -2);
    out[6] = OT_FMA(o1, p1, -2);

    const V p2 = pa0 * pa2;
    const V f2 = x[0] * x[2];
    const V g2 = x[7] * x[5];

    const V o2 = OT_FMA(2*f2, g2, 2);
    out[5] = OT_FMA(-o2, p2, 2);

    const V p3 = pa0 * pa3;
    const V f3 = x[0] * x[3];
    const V g3 = x[7] * x[4];

    const V o3 = OT_FMA(2*f3, g3, -2);
    out[4] = OT_FMA(o3, p3, -2);

    const V z0 = x[0] * x[7];
    const V z1 = x[1] * x[6];
    const V z2 = x[2] * x[5];
    const V z3 = x[3] * x[4];

    const V o7 = OT_FMA(OT_FMA(OT_FMA(2*z0, z1, 2), z2, -2), z3, 2);
    const V pu = pa0 + pa1;
    const V pv = pa0 - pa1;

    const V pd = pu * pv;
    const V pe = pa2 * pa2;
    const V pf0 = pa3 * pa3;

    const V pc0 = pd - pe - pf0;
    out[0] = pc0 - o7;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
    out[7] = o7;
