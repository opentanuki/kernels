/* Generated from circuit C004012,
 * discrete-cosine-transform-iii-0-products-n4.txt by tools/circuit_body.py:
 * 0 products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 5 separate scalings and 0 negations. Inputs x and output out. */
    const V v = 0.5f*x[0];

    const V u = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];

    const V e = v + u;
    const V f = v - u;

    const V p = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * x[3];

    const V z = x[1] + p;

    const V q = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * z;

    const V h = q - x[3];

    const V r = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * h;

    const V g = z - r;
    out[0] = e + g;
    out[1] = f + h;
    out[2] = f - h;
    out[3] = e - g;
