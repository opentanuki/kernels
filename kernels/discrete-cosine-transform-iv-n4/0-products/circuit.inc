/* Generated from circuit C004096,
 * discrete-cosine-transform-iv-0-products-n4.txt by tools/circuit_body.py: 0
 * products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 0 negations. Inputs x and output out. */
    const V s = x[1] + x[2];
    const V d = x[1] - x[2];

    const V v = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * s;
    const V w = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * d;

    const V u0 = x[0] + v;
    const V u1 = x[0] - v;
    const V z0 = x[3] + w;
    const V z1 = x[3] - w;

    const V m0 = OT_CONSTANT(0.09849140048027039f, 0.09849140335716425) * u0;

    const V f = z0 - m0;

    const V n0 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * f;

    const V o0 = u0 + n0;

    const V p0 = OT_CONSTANT(0.09849140048027039f, 0.09849140335716425) * o0;

    out[3] = p0 - f;

    const V m1 = OT_CONSTANT(0.3033466935157776f, 0.3033466836073424) * u1;

    const V g = z1 + m1;

    const V n1 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * g;

    const V o1 = u1 - n1;

    const V p1 = OT_CONSTANT(0.3033466935157776f, 0.3033466836073424) * o1;

    out[2] = g + p1;
    out[0] = o0;
    out[1] = o1;
