/* Generated from circuit C004125, clifford-squaring-unit-blend-12-p0-q3.txt
 * by tools/circuit_body.py: 12 products and 18 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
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
    out[7] = OT_FMA(2*left, right, 2);

    const V w = pa0 * pa0;

    const V w1 = OT_FMA(w, z0, -2);
    out[0] = OT_FMA(OT_SPLAT(-1), w1, 2);
    out[3] = o3;
