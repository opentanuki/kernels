/* Generated from circuit C003679,
 * characteristic-polynomial-12-products-n3.txt by tools/circuit_body.py: 12
 * products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x and output out. */
    const V u0 = x[1] * x[5];
    const V v0 = x[2] * x[4];

    const V c0 = u0 - v0;

    const V u1 = x[0] * x[5];
    const V v1 = x[2] * x[3];

    const V c1 = u1 - v1;

    const V u2 = x[0] * x[4];
    const V v2 = x[1] * x[3];

    const V c2 = u2 - v2;

    const V p0 = c0 * x[6];
    const V p1 = c1 * x[7];
    const V p2 = c2 * x[8];

    out[0] = p1 - p0 - p2;
    const V s = x[0] + x[4];

    const V t0 = s * x[8];
    const V t1 = x[2] * x[6];
    const V t2 = x[5] * x[7];

    out[1] = c2 + t0 - t1 - t2;
    out[2] = -s - x[8];
