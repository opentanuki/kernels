/* Generated from circuit C000702,
 * discrete-cosine-transform-ii-shared-rotations-n8.txt by
 * tools/circuit_body.py: 0 products and 29 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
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
    const V h2 = r2 - r3;

    const V w2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * h2;
    const V p2 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * r2;
    const V q2 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * r3;

    out[2] = p2 - w2;
    out[6] = w2 - q2;
    const V h1 = u0 - v0;

    const V w1 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * h1;
    const V p1 = OT_CONSTANT(1.1758755445480347f, 1.1758756024193586) * u0;
    const V q1 = OT_CONSTANT(0.78569495677948f, 0.7856949583871021) * v0;

    out[1] = p1 - w1;
    out[7] = w1 - q1;
    const V h3 = u1 + v1;

    const V w3 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * h3;
    const V p3 = OT_CONSTANT(1.3870398998260498f, 1.3870398453221475) * u1;
    const V q3 = OT_CONSTANT(0.27589938044548035f, 0.275899379282943) * v1;

    out[3] = p3 - w3;
    out[5] = w3 + q3;
