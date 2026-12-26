/* Generated from circuit C001059,
 * degenerate-clifford-inverse-13-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 13 products and 3 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), 3 divisions, with 1 separate scaling and 6
 * negations. Inputs x and output out. */
    out[0] = 1 / x[0];
    const V d2 = x[0] * x[0];
    const V inv2 = 1 / d2;
    out[1] = -(x[1] * inv2);
    out[2] = -(x[2] * inv2);
    out[3] = -(x[3] * inv2);
    out[4] = -(x[4] * inv2);
    out[5] = -(x[5] * inv2);
    out[6] = -(x[6] * inv2);
    const V d3 = d2 * x[0];
    const V inv3 = 1 / d3;
    const V p = x[1] * x[6];
    const V q = x[2] * x[5];
    const V r = x[3] * x[4];
    const V s = x[0] * x[7];

    const V v = OT_FMA(OT_FMA(2*p, q, -2), r, 2) - s;

    out[7] = v * inv3;
