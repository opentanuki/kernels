/* Generated from circuit C000708,
 * discrete-cosine-transform-ii-scaled-odd-n8.txt by tools/circuit_body.py: 0
 * products and 28 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 13 separate scalings and 0 negations. Inputs x and output out. */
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
    const V p2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * r2;
    const V q2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * r3;
    const V p6 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * r2;
    const V q6 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * r3;

    out[2] = p2 + q2;
    out[6] = p6 - q6;
    const V g0 = d0 + d1;
    const V g1 = d1 + d2;
    const V g2 = g0 + d2;
    const V g3 = g2 + d3;

    const V b0 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * g0;
    const V b1 = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * g2;
    const V b2 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * g1;
    const V b3 = OT_CONSTANT(2.613126039505005f, 2.613125929752753) * d0;

    const V w0 = g3 + b0;
    const V w1 = g3 - b0;
    const V w2 = b2 + b3;
    const V w3 = b1 - b2;
    const V z0 = w2 + w0;
    const V z1 = w3 - w1;
    const V z2 = w3 + w1;
    const V z3 = w2 - w0;

    out[1] = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * z0;
    out[3] = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * z1;
    out[5] = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * z2;
    out[7] = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * z3;
