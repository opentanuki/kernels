/* Generated from circuit C000050, pentarnion-inverse-reciprocal.txt by
 * tools/circuit_body.py: 10 products and 4 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 1 division, with 0 separate scalings and 4
 * negations. Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];

    const V u = p1 + p2;
    const V v = p3 + p4;
    const V s = u + v;
    const V v_n = OT_FMA(p0, s, 2);
    const V inv = 1 / v_n;

    out[0] = x[0] * inv;
    const V r1 = x[1] * inv;
    const V r2 = x[2] * inv;
    const V r3 = x[3] * inv;
    const V r4 = x[4] * inv;

    out[1] = -r1;
    out[2] = -r2;
    out[3] = -r3;
    out[4] = -r4;
