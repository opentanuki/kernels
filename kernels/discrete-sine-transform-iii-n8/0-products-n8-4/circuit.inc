/* Generated from circuit C004280,
 * discrete-sine-transform-iii-0-products-n8-4.txt by tools/circuit_body.py:
 * 0 products and 26 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 16 separate scalings and 0 negations. Inputs x and output out. */
    const V f0 = 0.5f*x[7];

    const V f4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[3];

    const V v_x = f0 + f4;
    const V y = f0 - f4;

    const V a2e = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[5];
    const V b2e = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[1];
    const V a6e = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[5];
    const V b6e = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[1];

    const V p0 = a2e + b2e;
    const V p1 = a6e - b6e;
    const V e0 = v_x + p0;
    const V e3 = v_x - p0;
    const V e1 = y + p1;
    const V e2 = y - p1;

    const V l0 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * x[6];
    const V l3 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * x[0];
    const V m0 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * x[6];
    const V m3 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * x[0];
    const V s1o = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * x[4];
    const V s2o = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * x[2];
    const V t1o = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * x[4];
    const V t2o = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * x[2];

    const V l = l0 + l3;
    const V m = m3 - m0;
    const V s = s1o + s2o;
    const V t = t1o - t2o;
    const V p = l + s;
    const V q = m + t;
    const V v = s - l;
    const V w = m - t;

    const V j0 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * p;

    const V j1 = v + w;
    const V j2 = w - v;

    const V j3 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * q;

    out[0] = e0 + j0;
    out[1] = j1 - e1;
    out[2] = e2 + j2;
    out[3] = j3 - e3;
    out[4] = e3 + j3;
    out[5] = j2 - e2;
    out[6] = e1 + j1;
    out[7] = j0 - e0;
