/* Generated from circuit C003745, clifford-squaring-unit-blend-16-p0-q3.txt
 * by tools/circuit_body.py: 16 products and 13 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V pa0 = x[0] + x[7];
    const V pa1 = x[1] - x[6];

    const V f1 = x[0] * x[1];
    const V g1 = x[7] * x[6];

    const V o1 = OT_FMA(2*f1, g1, -2);

    const V r1 = pa0 * pa1;

    out[6] = OT_FMA(o1, r1, -2);

    const V f2 = x[0] * x[2];
    const V g2 = x[7] * x[5];

    out[2] = OT_FMA(2*f2, g2, 2);

    const V r2 = x[0] * x[5];
    const V t2 = x[7] * x[2];

    out[5] = OT_FMA(2*r2, t2, 2);

    const V f3 = x[0] * x[3];
    const V g3 = x[7] * x[4];

    out[3] = OT_FMA(2*f3, g3, -2);

    const V r3 = x[0] * x[4];
    const V t3 = x[7] * x[3];

    out[4] = OT_FMA(2*r3, t3, -2);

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
    out[1] = o1;
