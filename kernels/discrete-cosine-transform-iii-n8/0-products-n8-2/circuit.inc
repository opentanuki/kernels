/* Generated from circuit C004186,
 * discrete-cosine-transform-iii-0-products-n8-2.txt by
 * tools/circuit_body.py: 0 products and 28 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 13 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V f0 = 0.5f*x[0];

    const V f4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];

    const V v_x = f0 + f4;
    const V y = f0 - f4;

    const V h0 = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * x[2];

    const V h1 = x[6] - h0;

    const V h2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * h1;

    const V p0 = x[2] + h2;

    const V h3 = OT_CONSTANT(0.1989123672246933f, 0.198912367379658) * p0;

    const V p1 = h3 - h1;
    const V e0 = v_x + p0;
    const V e3 = v_x - p0;
    const V e1 = y + p1;
    const V e2 = y - p1;

    const V g1 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[1];
    const V g3 = OT_CONSTANT(2.3678250312805176f, 2.367825125725378) * x[3];
    const V g5 = OT_CONSTANT(0.4709897041320801f, 0.4709897012990713) * x[5];
    const V g7 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[7];

    const V r = g1 + g7;
    const V t = g1 - g7;
    const V q = g5 - g3;
    const V z = g3 + g5;
    const V a = t - z;
    const V d = t + z;

    const V pr = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * r;
    const V pq = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * q;

    const V u = pr - q;
    const V w = r + pq;

    const V v = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * d;
    const V b = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * a;

    const V j0 = v + w;
    const V j1 = u + b;
    const V j3 = v - u;
    out[0] = e0 + j0;
    out[1] = e1 + j1;
    out[2] = e2 + w;
    out[3] = e3 + j3;
    out[4] = e3 - j3;
    out[5] = e2 - w;
    out[6] = e1 - j1;
    out[7] = e0 - j0;
