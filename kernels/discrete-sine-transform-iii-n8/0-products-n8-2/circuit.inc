/* Generated from circuit C004248,
 * discrete-sine-transform-iii-0-products-n8-2.txt by tools/circuit_body.py:
 * 0 products and 27 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 13 separate scalings and 0 negations. Inputs x and output out. */
    const V z4 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[3];

    const V z0 = x[7] - z4;
    const V z1 = x[5] + x[1];

    const V z2 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * z1;

    const V z3 = z0 + z2;
    const V shared = 0.5f*z3;

    const V z5 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * x[5];
    const V z6 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * x[1];

    const V h = shared + z5;
    const V e0 = h + z4;
    const V e3 = x[7] - h;
    const V e1 = shared - z6;
    const V e2 = z0 - e1;
    const V u = x[4] - x[0];
    const V v = x[6] + x[0];
    const V w = x[6] + x[2];

    const V a = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * x[4];
    const V b = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * u;
    const V d = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * v;
    const V f = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w;

    const V r = w + b;
    const V s = f - u;
    const V t = a + d;
    const V z = d - a;
    const V g1 = r + t;
    const V g3 = s - z;
    const V g5 = s + z;
    const V g7 = t - r;

    const V j0 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * g1;
    const V j1 = OT_CONSTANT(2.3678250312805176f, 2.367825125725378) * g3;
    const V j2 = OT_CONSTANT(0.4709897041320801f, 0.4709897012990713) * g5;
    const V j3 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * g7;

    out[0] = e0 + j0;
    out[1] = j1 - e1;
    out[2] = e2 + j2;
    out[3] = j3 - e3;
    out[4] = e3 + j3;
    out[5] = j2 - e2;
    out[6] = e1 + j1;
    out[7] = j0 - e0;
