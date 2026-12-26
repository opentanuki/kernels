/* Generated from circuit C001455, clifford-squaring-unit-square-11-p0-q3.txt
 * by tools/circuit_body.py: 11 products and 19 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V pa0 = x[0] + x[7];
    const V ma0 = x[0] - x[7];
    const V pa1 = x[1] - x[6];
    const V ma1 = x[1] + x[6];
    const V pa2 = x[2] + x[5];
    const V ma2 = x[2] - x[5];
    const V pa3 = x[3] - x[4];
    const V ma3 = x[3] + x[4];

    const V pc1 = pa0 * pa1;
    const V mc1 = ma0 * ma1;
    const V pc2 = pa0 * pa2;
    const V mc2 = ma0 * ma2;
    const V pc3 = pa0 * pa3;
    const V mc3 = ma0 * ma3;

    out[1] = pc1 + mc1;
    out[6] = mc1 - pc1;
    out[2] = pc2 + mc2;
    out[5] = pc2 - mc2;
    out[3] = pc3 + mc3;
    out[4] = mc3 - pc3;

    const V z0 = x[0] * x[7];
    const V z1 = x[1] * x[6];
    const V z2 = x[2] * x[5];
    const V z3 = x[3] * x[4];

    out[7] = OT_FMA(OT_FMA(OT_FMA(2*z0, z1, 2), z2, -2), z3, 2);

    const V w0 = pa0 * pa0;

    const V w1 = OT_FMA(w0, z0, -2);
    out[0] = OT_FMA(OT_SPLAT(-1), w1, 2);
