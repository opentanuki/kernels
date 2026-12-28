/* Generated from circuit C004133,
 * discrete-sine-transform-iv-0-products-n4-2.txt by tools/circuit_body.py: 0
 * products and 11 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 0 negations. Inputs x and output out. */
    const V u = x[2] - x[0];
    const V v = x[3] + x[0];
    const V w = x[3] + x[1];

    const V a = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * x[2];
    const V b = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * u;
    const V d = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * v;
    const V f = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w;

    const V r = w + b;
    const V s = f - u;
    const V t = a + d;
    const V z = a - d;
    const V g0 = r + t;
    const V g1 = s + z;
    const V g2 = s - z;
    const V g3 = t - r;

    out[0] = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * g0;
    out[1] = OT_CONSTANT(2.3678250312805176f, 2.367825125725378) * g1;
    out[2] = OT_CONSTANT(0.4709897041320801f, 0.4709897012990713) * g2;
    out[3] = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * g3;
