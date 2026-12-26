/* Generated from circuit C000694, discrete-cosine-transform-ii-paired-n8.txt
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
    const V r0 = s0 + s3;
    const V r1 = s1 + s2;
    const V r2 = s0 - s3;
    const V r3 = s1 - s2;
    out[0] = r0 + r1;
    const V r4 = r0 - r1;

    out[4] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * r4;

    const V t0 = d1 + d2;
    const V t1 = d1 - d2;

    const V t2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * t0;
    const V t3 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * t1;

    const V u0 = d0 + t2;
    const V u1 = d0 - t2;
    const V v0 = d3 + t3;
    const V v1 = d3 - t3;

    const V p2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * r2;
    const V q2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * r3;
    const V p6 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * r2;
    const V q6 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * r3;

    out[2] = p2 + q2;
    out[6] = p6 - q6;

    const V p1 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * u0;
    const V q1 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * v0;
    const V p7 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * u0;
    const V q7 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * v0;

    out[1] = p1 + q1;
    out[7] = p7 - q7;

    const V p3 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * u1;
    const V q3 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * v1;
    const V p5 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * u1;
    const V q5 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * v1;

    out[3] = p3 - q3;
    out[5] = p5 + q5;
