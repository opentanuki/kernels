/* Generated from circuit C004178,
 * discrete-cosine-transform-iii-0-products-n8.txt by tools/circuit_body.py:
 * 0 products and 27 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 14 separate scalings and 0 negations. Inputs x and output out. */
    const V f0 = 0.5f*x[0];

    const V f4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];

    const V v_x = f0 + f4;
    const V y = f0 - f4;

    const V a2e = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];
    const V b2e = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[6];
    const V a6e = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];
    const V b6e = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[6];

    const V p0 = a2e + b2e;
    const V p1 = a6e - b6e;
    const V e0 = v_x + p0;
    const V e3 = v_x - p0;
    const V e1 = y + p1;
    const V e2 = y - p1;
    const V u = x[3] - x[7];
    const V v = x[1] + x[7];
    const V w = x[1] + x[5];

    const V a = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * x[3];
    const V b = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * u;
    const V d = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * v;
    const V f = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w;

    const V r = w + b;
    const V s = f - u;
    const V t = a + d;
    const V z = d - a;
    const V g1 = r + t;
    const V g3 = z - s;
    const V g5 = s + z;
    const V g7 = r - t;

    const V j0 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * g1;
    const V j1 = OT_CONSTANT(2.3678250312805176f, 2.367825125725378) * g3;
    const V j2 = OT_CONSTANT(0.4709897041320801f, 0.4709897012990713) * g5;
    const V j3 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * g7;

    out[0] = e0 + j0;
    out[1] = e1 + j1;
    out[2] = e2 + j2;
    out[3] = e3 + j3;
    out[4] = e3 - j3;
    out[5] = e2 - j2;
    out[6] = e1 - j1;
    out[7] = e0 - j0;
