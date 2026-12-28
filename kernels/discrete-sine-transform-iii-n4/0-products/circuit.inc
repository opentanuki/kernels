/* Generated from circuit C004075,
 * discrete-sine-transform-iii-0-products-n4.txt by tools/circuit_body.py: 0
 * products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 5 separate scalings and 0 negations. Inputs x and output out. */
    const V m = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * x[0];

    const V z = x[2] + m;

    const V v_n = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * z;

    const V h = x[0] - v_n;

    const V l = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * h;

    const V g = z + l;

    const V v = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];

    const V u = 0.5f*x[3];
    const V e = v + u;
    const V f = v - u;
    out[0] = g + e;
    out[1] = h + f;
    out[2] = h - f;
    out[3] = g - e;
