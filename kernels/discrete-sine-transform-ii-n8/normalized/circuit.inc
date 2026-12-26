/* Generated from circuit C000742,
 * discrete-sine-transform-ii-normalized-n8.txt by tools/circuit_body.py: 0
 * products and 28 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 12 separate scalings and 0 negations. Inputs x and output out. */
    const V s0 = x[0] + x[7];
    const V s1 = x[1] + x[6];
    const V s2 = x[2] + x[5];
    const V s3 = x[3] + x[4];
    const V d0 = x[0] - x[7];
    const V d1 = x[1] - x[6];
    const V d2 = x[2] - x[5];
    const V d3 = x[3] - x[4];
    const V t0 = d0 + d3;
    const V t1 = d1 + d2;
    const V v0 = d0 - d3;
    const V v1 = d1 - d2;
    const V v2 = v0 + v1;

    out[3] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * v2;

    out[7] = v0 - v1;
    const V f1 = t0 + t1;

    const V w1 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * f1;
    const V p1 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * t1;
    const V q1 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * t0;

    out[1] = w1 + p1;
    out[5] = q1 - w1;
    const V u0 = s2 - s0;
    const V v3 = s3 + s0;
    const V w0 = s3 + s1;

    const V b0 = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * s2;
    const V b1 = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * u0;
    const V b2 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * v3;
    const V b3 = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w0;

    const V r0 = w0 + b1;
    const V r1 = b3 - u0;
    const V r2 = b0 + b2;
    const V r3 = b0 - b2;
    const V z0 = r0 + r2;
    const V z1 = r1 + r3;
    const V z2 = r1 - r3;
    const V z3 = r2 - r0;

    out[0] = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * z0;
    out[2] = OT_CONSTANT(2.3678250312805176f, 2.367825125725378) * z1;
    out[4] = OT_CONSTANT(0.4709897041320801f, 0.4709897012990713) * z2;
    out[6] = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * z3;
