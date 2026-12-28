/* Generated from circuit C004167,
 * discrete-cosine-transform-ii-0-products-n8-3.txt by tools/circuit_body.py:
 * 0 products and 26 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 15 separate scalings and 0 negations. Inputs x and output out. */
    const V s0 = x[0] + x[7];
    const V s1 = x[1] + x[6];
    const V s2 = x[2] + x[5];
    const V s3 = x[3] + x[4];
    const V d0 = x[0] - x[7];
    const V d1 = x[1] - x[6];
    const V d2 = x[2] - x[5];
    const V d3 = x[3] - x[4];
    const V e0 = s0 + s3;
    const V e1 = s1 + s2;
    const V e2 = s0 - s3;
    const V e3 = s1 - s2;
    out[0] = e0 + e1;
    const V e4 = e0 - e1;

    out[4] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * e4;
    const V a2e = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * e2;
    const V b2e = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * e3;
    const V a6e = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * e2;
    const V b6e = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * e3;

    out[2] = a2e + b2e;
    out[6] = a6e - b6e;

    const V l0 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * d0;
    const V l3 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * d3;
    const V m0 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * d0;
    const V m3 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * d3;
    const V s1o = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * d1;
    const V s2o = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * d2;
    const V t1o = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * d1;
    const V t2o = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * d2;

    const V l = l0 + l3;
    const V m = m0 - m3;
    const V s = s1o + s2o;
    const V t = t2o - t1o;
    const V p = l + s;
    const V q = m + t;
    const V v = l - s;
    const V w = m - t;

    out[1] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * p;

    out[3] = v + w;
    out[5] = v - w;

    out[7] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * q;
