/* Generated from circuit C000048, pentarnion-inverse-direct.txt by
 * tools/circuit_body.py: 5 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 5 divisions, with 1 separate scaling and 4
 * negations. Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];

    const V u = p1 + p2;
    const V v = p3 + p4;
    const V s = u + v;
    const V twice = 2*s;
    const V v_n = p0 + twice;
    out[0] = x[0] / v_n;
    const V r1 = x[1] / v_n;
    const V r2 = x[2] / v_n;
    const V r3 = x[3] / v_n;
    const V r4 = x[4] / v_n;
    out[1] = -r1;
    out[2] = -r2;
    out[3] = -r3;
    out[4] = -r4;
