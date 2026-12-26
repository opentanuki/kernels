/* Generated from circuit C000733, discrete-sine-transform-ii-parallel-n8.txt
 * by tools/circuit_body.py: 0 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 0 negations.
 * Inputs x and output out. */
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
    const V t2 = s2 + s1;
    const V t3 = s2 - s1;

    const V v3 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * s3;
    const V v4 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * s0;

    const V v2 = v0 + v1;
    out[7] = v0 - v1;
    const V f1 = t0 + t1;

    const V p1 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * t1;
    const V q1 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * t0;

    const V u0 = v3 + t2;
    const V u1 = v3 - t2;
    const V z0 = v4 + t3;
    const V z1 = v4 - t3;

    const V w1 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * f1;
    out[3] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * v2;
    const V p0 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * u0;
    const V q0 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * z0;
    const V p6 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * u0;
    const V q6 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * z0;
    const V p2 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * u1;
    const V q2 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * z1;
    const V p4 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * u1;
    const V q4 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * z1;

    out[1] = w1 + p1;
    out[5] = q1 - w1;
    out[0] = p0 + q0;
    out[6] = q6 - p6;
    out[2] = q2 - p2;
    out[4] = p4 + q4;
