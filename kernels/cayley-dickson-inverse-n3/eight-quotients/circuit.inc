/* Generated from circuit C000929,
 * cayley-dickson-inverse-eight-quotients-n3.txt by tools/circuit_body.py: 8
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 8 divisions, with 0 separate scalings and 7 negations. Inputs x and
 * output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];
    const V p5 = x[5] * x[5];
    const V p6 = x[6] * x[6];
    const V p7 = x[7] * x[7];

    const V n0 = p0 + p1 + p2 + p3 + p4 + p5 + p6 + p7;
    out[0] = x[0] / n0;
    const V v1 = x[1] / n0;
    const V v2 = x[2] / n0;
    const V v3 = x[3] / n0;
    const V v4 = x[4] / n0;
    const V v5 = x[5] / n0;
    const V v6 = x[6] / n0;
    const V v7 = x[7] / n0;
    out[1] = -v1;
    out[2] = -v2;
    out[3] = -v3;
    out[4] = -v4;
    out[5] = -v5;
    out[6] = -v6;
    out[7] = -v7;
