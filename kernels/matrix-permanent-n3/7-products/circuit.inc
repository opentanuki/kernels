/* Generated from circuit C003722, matrix-permanent-7-products-n3.txt by
 * tools/circuit_body.py: 7 products and 21 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V a = x[0] + x[1];
    const V b = x[0] - x[1];
    const V c = x[3] + x[4];
    const V d = x[3] - x[4];
    const V u0 = a + x[2];
    const V u1 = a - x[2];
    const V u2 = b + x[2];
    const V u3 = b - x[2];
    const V v0 = c + x[5];
    const V v1 = c - x[5];
    const V v2 = d + x[5];
    const V v3 = d - x[5];

    const V w0 = u0 * v0;
    const V w1 = u1 * v1;
    const V w2 = u2 * v2;
    const V w3 = u3 * v3;

    const V s = OT_FMA(0.5f*w0, w1, 0.5f);
    const V t = OT_FMA(0.5f*w2, w3, 0.5f);
    const V h = OT_FMA(0.5f*w0, w1, -0.5f);
    const V k = OT_FMA(0.5f*w2, w3, -0.5f);
    const V c0 = OT_FMA(0.5f*h, k, -0.5f);
    const V c1 = OT_FMA(0.5f*h, k, 0.5f);
    const V c2 = OT_FMA(0.5f*s, t, -0.5f);

    const V p0 = c0 * x[6];
    const V p1 = c1 * x[7];
    const V p2 = c2 * x[8];

    out[0] = p0 + p1 + p2;
