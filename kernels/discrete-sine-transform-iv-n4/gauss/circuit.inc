/* Generated from circuit C000672, discrete-sine-transform-iv-gauss-n4.txt by
 * tools/circuit_body.py: 0 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V s = x[2] + x[1];
    const V t = x[2] - x[1];

    const V v = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * s;
    const V w = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * t;

    const V u0 = x[3] + v;
    const V u1 = x[3] - v;
    const V z0 = x[0] + w;
    const V z1 = x[0] - w;
    const V d0 = u0 - z0;
    const V d1 = z1 - u1;

    const V r0 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * d0;
    const V r1 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * d1;
    const V p0 = OT_CONSTANT(1.1758755445480347f, 1.1758756024193586) * u0;
    const V q0 = OT_CONSTANT(0.78569495677948f, 0.7856949583871021) * z0;
    const V p1 = OT_CONSTANT(1.3870398998260498f, 1.3870398453221475) * z1;
    const V q1 = OT_CONSTANT(0.27589938044548035f, 0.275899379282943) * u1;

    out[0] = p0 - r0;
    out[3] = q0 - r0;
    out[2] = p1 - r1;
    out[1] = r1 - q1;
