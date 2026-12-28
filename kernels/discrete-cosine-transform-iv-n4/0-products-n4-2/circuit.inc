/* Generated from circuit C004107,
 * discrete-cosine-transform-iv-0-products-n4-2.txt by tools/circuit_body.py:
 * 0 products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 10 separate scalings and 0 negations. Inputs x and output out. */
    const V l0 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * x[0];
    const V l3 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * x[3];
    const V m0 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * x[0];
    const V m3 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * x[3];
    const V s1 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * x[1];
    const V s2 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * x[2];
    const V t1 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * x[1];
    const V t2 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * x[2];

    const V l = l0 + l3;
    const V m = m0 - m3;
    const V s = s1 + s2;
    const V t = t2 - t1;
    const V p = l + s;
    const V q = m + t;
    const V v = l - s;
    const V w = m - t;

    out[0] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * p;

    out[1] = v + w;
    out[2] = v - w;

    out[3] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * q;
