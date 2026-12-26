/* Generated from circuit C000936,
 * cayley-dickson-squaring-factored-fourteen-n3.txt by tools/circuit_body.py:
 * 14 products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V d = 2*x[0];
    const V u = x[0] + x[1];
    const V v = x[0] - x[1];

    const V p0 = u * v;
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];
    const V p5 = x[5] * x[5];
    const V p6 = x[6] * x[6];
    const V p7 = x[7] * x[7];

    out[0] = p0 - p2 - p3 - p4 - p5 - p6 - p7;

    out[1] = d * x[1];
    out[2] = d * x[2];
    out[3] = d * x[3];
    out[4] = d * x[4];
    out[5] = d * x[5];
    out[6] = d * x[6];
    out[7] = d * x[7];
