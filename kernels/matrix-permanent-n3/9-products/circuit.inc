/* Generated from circuit C003702, matrix-permanent-9-products-n3.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u0 = x[1] * x[5];
    const V v0 = x[2] * x[4];

    const V c0 = u0 + v0;

    const V u1 = x[0] * x[5];
    const V v1 = x[2] * x[3];

    const V c1 = u1 + v1;

    const V u2 = x[0] * x[4];
    const V v2 = x[1] * x[3];

    const V c2 = u2 + v2;

    const V p0 = c0 * x[6];
    const V p1 = c1 * x[7];
    const V p2 = c2 * x[8];

    out[0] = p0 + p1 + p2;
