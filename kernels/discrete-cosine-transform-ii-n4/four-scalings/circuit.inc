/* Generated from circuit C000496,
 * discrete-cosine-transform-ii-four-scalings-n4.txt by
 * tools/circuit_body.py: 0 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] + x[3];
    const V s1 = x[1] + x[2];
    const V d0 = x[0] - x[3];
    const V d1 = x[1] - x[2];
    out[0] = s0 + s1;
    const V u = s0 - s1;

    out[2] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * u;

    const V v = d0 - d1;

    const V w = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * v;
    const V p = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * d0;
    const V q = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * d1;

    out[1] = p - w;
    out[3] = w - q;
