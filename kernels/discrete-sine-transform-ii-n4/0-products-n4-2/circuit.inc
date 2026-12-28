/* Generated from circuit C004035,
 * discrete-sine-transform-ii-0-products-n4-2.txt by tools/circuit_body.py: 0
 * products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 0 negations. Inputs x and output out. */
    const V s0 = x[0] + x[3];
    const V s1 = x[1] + x[2];
    const V d0 = x[0] - x[3];
    const V d1 = x[1] - x[2];

    const V u = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * d0;
    const V v = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * d1;

    out[1] = u + v;
    out[3] = d0 - d1;

    const V p = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * s0;
    const V q = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * s1;
    const V r = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * s0;
    const V l = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * s1;

    out[0] = p + q;
    out[2] = r - l;
