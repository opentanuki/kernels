/* Generated from circuit C000679,
 * discrete-sine-transform-ii-scaled-pairs-n4.txt by tools/circuit_body.py: 0
 * products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x and output out. */
    const V s0 = x[0] + x[3];
    const V s1 = x[1] + x[2];
    const V d0 = x[0] - x[3];
    const V d1 = x[1] - x[2];
    const V h = d0 + d1;

    out[1] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * h;

    out[3] = d0 - d1;

    const V u = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * s0;
    const V v = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * s1;

    const V p = u + v;
    const V q = u - v;

    const V o0 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * p;

    out[2] = o0 + q;
    out[0] = o0;
