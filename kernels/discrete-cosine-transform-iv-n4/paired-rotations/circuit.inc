/* Generated from circuit C000491,
 * discrete-cosine-transform-iv-paired-rotations-n4.txt by
 * tools/circuit_body.py: 0 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 10 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V s = x[1] + x[2];
    const V t = x[1] - x[2];

    const V v = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * s;
    const V w = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * t;

    const V u0 = x[0] + v;
    const V u1 = x[0] - v;
    const V z0 = x[3] + w;
    const V z1 = x[3] - w;

    const V p0 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * u0;
    const V q0 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * z0;
    const V p3 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * u0;
    const V q3 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * z0;
    const V p1 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * u1;
    const V q1 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * z1;
    const V p2 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * u1;
    const V q2 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * z1;

    out[0] = p0 + q0;
    out[3] = p3 - q3;
    out[1] = p1 - q1;
    out[2] = p2 + q2;
