/* Generated from circuit C000076, biquaternion-inverse-direct.txt by
 * tools/circuit_body.py: 30 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 8 divisions, with 1 separate scaling and 6
 * negations. Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V q0 = x[4] * x[4];

    const V d0 = p0 - q0;

    const V r0 = x[0] * x[4];
    const V p1 = x[1] * x[1];
    const V q1 = x[5] * x[5];

    const V d1 = p1 - q1;

    const V r1 = x[1] * x[5];
    const V p2 = x[2] * x[2];
    const V q2 = x[6] * x[6];

    const V d2 = p2 - q2;

    const V r2 = x[2] * x[6];
    const V p3 = x[3] * x[3];
    const V q3 = x[7] * x[7];

    const V d3 = p3 - q3;

    const V r3 = x[3] * x[7];

    const V u01 = d0 + d1;
    const V u23 = d2 + d3;
    const V u = u01 + u23;
    const V s01 = r0 + r1;
    const V s23 = r2 + r3;
    const V s = s01 + s23;
    const V v = 2*s;

    const V uu = u * u;
    const V vv = v * v;

    const V delta = uu + vv;

    const V x0 = u * x[0];
    const V y0 = v * x[4];
    const V z0 = u * x[4];
    const V w0 = v * x[0];

    const V t0 = x0 + y0;
    const V t4 = z0 - w0;

    const V x1 = u * x[1];
    const V y1 = v * x[5];
    const V z1 = u * x[5];
    const V w1 = v * x[1];

    const V t1 = x1 + y1;
    const V t5 = z1 - w1;

    const V x2 = u * x[2];
    const V y2 = v * x[6];
    const V z2 = u * x[6];
    const V w2 = v * x[2];

    const V t2 = x2 + y2;
    const V t6 = z2 - w2;

    const V x3 = u * x[3];
    const V y3 = v * x[7];
    const V z3 = u * x[7];
    const V w3 = v * x[3];

    const V t3 = x3 + y3;
    const V t7 = z3 - w3;
    out[0] = t0 / delta;
    const V b1 = t1 / delta;
    const V b2 = t2 / delta;
    const V b3 = t3 / delta;
    out[4] = t4 / delta;
    const V b5 = t5 / delta;
    const V b6 = t6 / delta;
    const V b7 = t7 / delta;
    out[1] = -b1;
    out[2] = -b2;
    out[3] = -b3;
    out[5] = -b5;
    out[6] = -b6;
    out[7] = -b7;
