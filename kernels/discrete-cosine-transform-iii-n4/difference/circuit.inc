/* Generated from circuit C000637,
 * discrete-cosine-transform-iii-difference-n4.txt by tools/circuit_body.py:
 * 0 products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 5 separate scalings and 0 negations. Inputs x and output out. */
    const V v_x = 0.5f*x[0];

    const V y = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];

    const V e = v_x + y;
    const V f = v_x - y;
    const V d = x[1] - x[3];

    const V w = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * d;
    const V p = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * x[1];
    const V q = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * x[3];

    const V g = p - w;
    const V h = w - q;
    out[0] = e + g;
    out[1] = f + h;
    out[2] = f - h;
    out[3] = e - g;
