/* Generated from circuit C003793, matrix-permanent-7-products-n3-2.txt by
 * tools/circuit_body.py: 7 products and 18 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[4] + x[3];
    const V u0 = u + x[5];
    const V u1 = u - x[5];
    const V u2 = OT_FMA(u0, x[3], -2);
    const V u3 = OT_FMA(u1, x[3], -2);
    const V v = x[6] - x[7];
    const V v0 = v + x[8];
    const V v1 = v - x[8];
    const V v2 = OT_FMA(v0, x[6], -2);
    const V v3 = OT_FMA(v1, x[6], -2);

    const V w0 = u0 * v3;
    const V w1 = u1 * v2;
    const V w2 = u2 * v1;
    const V w3 = u3 * v0;

    const V s = OT_FMA(0.5f*w1, w0, -0.5f);
    const V t = OT_FMA(0.5f*w3, w2, -0.5f);
    const V c0 = OT_FMA(0.5f*s, t, -0.5f);
    const V c1 = OT_FMA(0.5f*s, t, 0.5f);
    const V d = OT_FMA(0.5f*w2, w0, -0.5f);
    const V c2 = d - c0;

    const V p0 = c0 * x[1];
    const V p1 = c1 * x[0];
    const V p2 = c2 * x[2];

    out[0] = p0 + p1 + p2;
