/* Generated from circuit C000726, discrete-sine-transform-ii-gauss-n8.txt by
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
    const V f1 = t0 + t1;

    const V w1 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * f1;
    const V p1 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * t1;
    const V q1 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * t0;

    out[1] = w1 + p1;
    out[5] = q1 - w1;
    const V f0 = u0 - z0;
    const V f2 = z1 - u1;

    const V w0 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * f0;
    const V w2 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * f2;
    const V p0 = OT_CONSTANT(1.1758755445480347f, 1.1758756024193586) * u0;
    const V q0 = OT_CONSTANT(0.78569495677948f, 0.7856949583871021) * z0;
    const V p2 = OT_CONSTANT(1.3870398998260498f, 1.3870398453221475) * z1;
    const V q2 = OT_CONSTANT(0.27589938044548035f, 0.275899379282943) * u1;

    out[0] = p0 - w0;
    out[6] = q0 - w0;
    out[4] = p2 - w2;
    out[2] = w2 - q2;
