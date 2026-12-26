/* Generated from circuit C000485,
 * discrete-cosine-transform-ii-reflection-n4.txt by tools/circuit_body.py: 0
 * products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 5 separate scalings and 0 negations. Inputs x and output out. */
    const V s0 = x[0] + x[3];
    const V s1 = x[1] + x[2];
    const V d0 = x[0] - x[3];
    const V d1 = x[1] - x[2];
    out[0] = s0 + s1;
    const V u = s0 - s1;

    out[2] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * u;
    const V p = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * d0;
    const V q = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * d1;
    const V r = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * d0;
    const V t = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * d1;

    out[1] = p + q;
    out[3] = r - t;
