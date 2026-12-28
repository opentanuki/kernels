/* Generated from circuit C004207,
 * discrete-sine-transform-ii-0-products-n8.txt by tools/circuit_body.py: 0
 * products and 26 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 15 separate scalings and 0 negations. Inputs x and output out. */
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
    const V l2e = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * e2;
    const V r2e = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * e3;
    const V l6e = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * e2;
    const V r6e = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * e3;

    out[5] = l2e - r2e;
    out[1] = l6e + r6e;

    const V l0 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * s0;
    const V l3 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * s3;
    const V m0 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * s0;
    const V m3 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * s3;
    const V s1o = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * s1;
    const V s2o = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * s2;
    const V t1o = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * s1;
    const V t2o = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * s2;

    const V l = l0 - l3;
    const V m = m0 + m3;
    const V s = s2o - s1o;
    const V t = t2o + t1o;
    const V p = l + s;
    const V q = m + t;
    const V v = l - s;
    const V w = m - t;

    out[6] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * p;

    out[4] = v + w;
    out[2] = v - w;

    out[0] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * q;
