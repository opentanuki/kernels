/* Generated from circuit C002003, biquaternion-inverse-22-products.txt by
 * tools/circuit_body.py: 22 products and 24 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 2 divisions, with 1 separate scaling and 3
 * negations. Inputs x and output out. */
    const V s0 = x[0] + x[4];
    const V d0 = x[0] - x[4];

    const V w0 = s0 * d0;
    const V z0 = x[0] * x[4];

    const V s1 = x[1] + x[5];
    const V d1 = x[1] - x[5];

    const V w1 = s1 * d1;
    const V z1 = x[1] * x[5];

    const V s2 = x[2] + x[6];
    const V d2 = x[2] - x[6];

    const V w2 = s2 * d2;
    const V z2 = x[2] * x[6];

    const V s3 = x[3] + x[7];
    const V d3 = x[3] - x[7];

    const V w3 = s3 * d3;
    const V z3 = x[3] * x[7];

    const V u = w0 + w1 + w2 + w3;
    const V v0 = z0 + z1;
    const V v1 = z2 + z3;
    const V v = OT_FMA(2*v0, v1, 2);

    const V uu = u * u;
    const V vv = v * v;

    const V D = uu + vv;
    const V U = u / D;
    const V v_V = v / D;
    const V J = U + v_V;

    const V p0 = J * x[4];
    const V q0 = v_V * s0;
    const V r0 = U * d0;

    out[0] = p0 + r0;
    out[4] = p0 - q0;

    const V p1 = J * x[5];
    const V q1 = v_V * s1;
    const V r1 = U * d1;

    out[1] = -p1 - r1;
    out[5] = q1 - p1;

    const V p2 = J * x[6];
    const V q2 = v_V * s2;
    const V r2 = U * d2;

    out[2] = -p2 - r2;
    out[6] = q2 - p2;

    const V p3 = J * x[7];
    const V q3 = v_V * s3;
    const V r3 = U * d3;

    out[3] = -p3 - r3;
    out[7] = q3 - p3;
