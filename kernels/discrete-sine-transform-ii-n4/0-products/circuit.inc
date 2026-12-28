/* Generated from circuit C004025,
 * discrete-sine-transform-ii-0-products-n4.txt by tools/circuit_body.py: 0
 * products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x and output out. */
    const V s0 = x[0] + x[3];
    const V s1 = x[1] + x[2];
    const V d0 = x[0] - x[3];
    const V d1 = x[1] - x[2];
    const V h = d0 + d1;

    out[1] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * h;

    out[3] = d0 - d1;

    const V m = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * s1;

    const V z = s0 - m;

    const V v_n = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * z;

    const V o0 = v_n + s1;

    const V w = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * o0;

    out[2] = z - w;
    out[0] = o0;
