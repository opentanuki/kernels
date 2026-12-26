/* Generated from circuit C001091, motor-algebra-squaring-one-doubling.txt by
 * tools/circuit_body.py: 17 products and 9 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];

    const V s0 = x[0] * x[0];
    const V s1 = x[6] * x[6];
    const V s2 = x[5] * x[5];
    const V s3 = x[3] * x[3];

    out[0] = s0 - s1 - s2 - s3;

    const V t0 = x[0] * x[7];
    const V t1 = x[6] * x[1];
    const V t2 = x[5] * x[2];
    const V t3 = x[3] * x[4];

    const V t = t2 - t1 - t3;
    out[7] = OT_FMA(2*t0, t, -2);

    out[6] = d * x[6];
    const V x1 = x[0] * x[1];
    const V y1 = x[7] * x[6];

    out[1] = OT_FMA(2*x1, y1, -2);

    out[5] = d * x[5];
    const V x2 = x[0] * x[2];
    const V y2 = x[7] * x[5];

    out[2] = OT_FMA(2*x2, y2, 2);

    out[3] = d * x[3];
    const V x3 = x[0] * x[4];
    const V y3 = x[7] * x[3];

    out[4] = OT_FMA(2*x3, y3, -2);
