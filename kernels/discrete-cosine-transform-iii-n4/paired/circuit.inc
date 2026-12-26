/* Generated from circuit C000630,
 * discrete-cosine-transform-iii-paired-n4.txt by tools/circuit_body.py: 0
 * products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 0 negations. Inputs x and output out. */
    const V v_x = 0.5f*x[0];

    const V y = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];

    const V e = v_x + y;
    const V f = v_x - y;

    const V p = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[1];
    const V q = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[3];
    const V r = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[1];
    const V t = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[3];

    const V g = p + q;
    const V h = r - t;
    out[0] = e + g;
    out[1] = f + h;
    out[2] = f - h;
    out[3] = e - g;
