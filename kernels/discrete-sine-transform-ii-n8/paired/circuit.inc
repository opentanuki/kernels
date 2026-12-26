/* Generated from circuit C000716, discrete-sine-transform-ii-paired-n8.txt
 * by tools/circuit_body.py: 0 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0 negations.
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
    const V v2 = v0 + v1;

    out[3] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * v2;

    out[7] = v0 - v1;
    const V t2 = s2 + s1;
    const V t3 = s2 - s1;

    const V v3 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * t2;
    const V v4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * t3;

    const V u0 = s3 + v3;
    const V u1 = s3 - v3;
    const V z0 = s0 + v4;
    const V z1 = s0 - v4;

    const V p1 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * t0;
    const V q1 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * t1;
    const V p5 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * t0;
    const V q5 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * t1;

    out[1] = p1 + q1;
    out[5] = p5 - q5;

    const V p0 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * u0;
    const V q0 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * z0;
    const V p6 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * u0;
    const V q6 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * z0;
    const V p2 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * u1;
    const V q2 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * z1;
    const V p4 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * u1;
    const V q4 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * z1;

    out[0] = p0 + q0;
    out[6] = q6 - p6;
    out[2] = q2 - p2;
    out[4] = p4 + q4;
