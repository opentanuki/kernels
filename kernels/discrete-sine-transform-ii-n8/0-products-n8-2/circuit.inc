/* Generated from circuit C004222,
 * discrete-sine-transform-ii-0-products-n8-2.txt by tools/circuit_body.py: 0
 * products and 28 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 12 separate scalings and 0 negations. Inputs x and output out. */
    const V s0 = x[0] + x[7];
    const V s1 = x[1] + x[6];
    const V s2 = x[2] + x[5];
    const V s3 = x[3] + x[4];
    const V d0 = x[0] - x[7];
    const V d1 = x[1] - x[6];
    const V d2 = x[2] - x[5];
    const V d3 = x[3] - x[4];
    const V e0 = d0 - d3;
    const V e1 = d2 - d1;
    const V e2 = d0 + d3;
    const V e3 = d1 + d2;
    out[7] = e0 + e1;
    const V e4 = e0 - e1;

    out[3] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * e4;
    const V h0 = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * e2;

    const V h1 = e3 + h0;

    const V h2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * h1;

    const V o5 = e2 - h2;

    const V h3 = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * o5;

    out[1] = h3 + h1;
    const V u = s3 - s1;
    const V v = s0 - s3;
    const V w = s0 + s2;

    const V a = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * s1;
    const V b = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * u;
    const V d = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * v;
    const V f = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w;

    const V r = w + b;
    const V s = f - u;
    const V t = d - a;
    const V z = d + a;
    const V g1 = r + t;
    const V g3 = z - s;
    const V g5 = s + z;
    const V g7 = r - t;

    out[6] = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * g1;
    out[4] = OT_CONSTANT(2.3678250312805176f, 2.367825125725378) * g3;
    out[2] = OT_CONSTANT(0.4709897041320801f, 0.4709897012990713) * g5;
    out[0] = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * g7;
    out[5] = o5;
