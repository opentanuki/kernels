/* Generated from circuit C000938,
 * quaternion-group-algebra-multiplication-quotient-44.txt by
 * tools/circuit_body.py: 44 products and 54 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[0] + x[4];
    const V u1 = x[1] + x[5];
    const V u2 = x[2] + x[6];
    const V u3 = x[3] + x[7];
    const V v0 = y[0] + y[4];
    const V v1 = y[1] + y[5];
    const V v2 = y[2] + y[6];
    const V v3 = y[3] + y[7];
    const V s0 = u0 + u2;
    const V s1 = u1 + u3;
    const V t0 = v0 + v2;
    const V t1 = v1 + v3;

    const V x0m0 = u0 * v0;
    const V x0m1 = u1 * v1;

    const V x0 = x0m0 + x0m1;

    const V x1m0 = u0 * v1;
    const V x1m1 = u1 * v0;

    const V x1 = x1m0 + x1m1;

    const V y0m0 = u2 * v2;
    const V y0m1 = u3 * v3;

    const V y0 = y0m0 + y0m1;

    const V y1m0 = u2 * v3;
    const V y1m1 = u3 * v2;

    const V y1 = y1m0 + y1m1;

    const V z0m0 = s0 * t0;
    const V z0m1 = s1 * t1;

    const V z0 = z0m0 + z0m1;

    const V z1m0 = s0 * t1;
    const V z1m1 = s1 * t0;

    const V z1 = z1m0 + z1m1;
    const V l0 = x0 + y0;
    const V l1 = x1 + y1;
    const V r0 = z0 - l0;
    const V r1 = z1 - l1;

    const V p0_0 = x[0] * y[0];
    const V p1_5 = x[1] * y[5];
    const V p2_6 = x[2] * y[6];
    const V p3_7 = x[3] * y[7];
    const V p4_4 = x[4] * y[4];
    const V p5_1 = x[5] * y[1];
    const V p6_2 = x[6] * y[2];
    const V p7_3 = x[7] * y[3];

    const V o0 = p0_0 + p1_5 + p2_6 + p3_7 + p4_4 + p5_1 + p6_2 + p7_3;
    out[4] = l0 - o0;

    const V p0_1 = x[0] * y[1];
    const V p1_0 = x[1] * y[0];
    const V p2_3 = x[2] * y[3];
    const V p3_6 = x[3] * y[6];
    const V p4_5 = x[4] * y[5];
    const V p5_4 = x[5] * y[4];
    const V p6_7 = x[6] * y[7];
    const V p7_2 = x[7] * y[2];

    const V o1 = p0_1 + p1_0 + p2_3 + p3_6 + p4_5 + p5_4 + p6_7 + p7_2;
    out[5] = l1 - o1;

    const V p0_2 = x[0] * y[2];
    const V p1_7 = x[1] * y[7];
    const V p2_0 = x[2] * y[0];
    const V p3_1 = x[3] * y[1];
    const V p4_6 = x[4] * y[6];
    const V p5_3 = x[5] * y[3];
    const V p6_4 = x[6] * y[4];
    const V p7_5 = x[7] * y[5];

    const V o2 = p0_2 + p1_7 + p2_0 + p3_1 + p4_6 + p5_3 + p6_4 + p7_5;
    out[6] = r0 - o2;

    const V p0_3 = x[0] * y[3];
    const V p1_2 = x[1] * y[2];
    const V p2_5 = x[2] * y[5];
    const V p3_0 = x[3] * y[0];
    const V p4_7 = x[4] * y[7];
    const V p5_6 = x[5] * y[6];
    const V p6_1 = x[6] * y[1];
    const V p7_4 = x[7] * y[4];

    const V o3 = p0_3 + p1_2 + p2_5 + p3_0 + p4_7 + p5_6 + p6_1 + p7_4;
    out[7] = r1 - o3;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
