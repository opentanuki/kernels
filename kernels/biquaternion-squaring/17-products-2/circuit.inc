/* Generated from circuit C001932, biquaternion-squaring-17-products-2.txt by
 * tools/circuit_body.py: 17 products and 20 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[0] + x[4];
    const V q0 = x[0] - x[4];

    const V m0 = p0 * q0;
    const V n0 = x[0] * x[4];

    const V p1 = x[1] + x[5];
    const V q1 = x[1] - x[5];

    const V m1 = p1 * q1;
    const V n1 = x[1] * x[5];
    const V x1 = q0 * x[1];
    const V y1 = p0 * x[5];
    const V u1 = x[4] * q1;

    out[1] = OT_FMA(2*x1, u1, 2);
    out[5] = OT_FMA(2*y1, u1, 2);
    const V p2 = x[2] + x[6];
    const V q2 = x[2] - x[6];

    const V m2 = p2 * q2;
    const V n2 = x[2] * x[6];
    const V x2 = q0 * x[2];
    const V y2 = p0 * x[6];
    const V u2 = x[4] * q2;

    out[2] = OT_FMA(2*x2, u2, 2);
    out[6] = OT_FMA(2*y2, u2, 2);
    const V p3 = x[3] + x[7];
    const V q3 = x[3] - x[7];

    const V m3 = p3 * q3;
    const V n3 = x[3] * x[7];
    const V x3 = q0 * x[3];
    const V y3 = p0 * x[7];
    const V u3 = x[4] * q3;

    out[3] = OT_FMA(2*x3, u3, 2);
    out[7] = OT_FMA(2*y3, u3, 2);
    out[0] = m0 - m1 - m2 - m3;
    out[4] = OT_FMA(OT_FMA(OT_FMA(2*n0, n1, -2), n2, -2), n3, -2);
