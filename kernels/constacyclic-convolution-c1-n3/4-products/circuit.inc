/* Generated from circuit C009719,
 * constacyclic-convolution-4-products-c1-n3.txt by tools/circuit_body.py: 4
 * products and 19 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 9 separate scalings and 0 negations. Inputs x, y and output out. */
    const V sa = x[0] + x[1];
    const V sa2 = sa + x[2];
    const V sb = y[0] + y[1];
    const V sb2 = sb + y[2];
    const V u0 = x[0] - x[2];
    const V u1 = x[1] - x[2];
    const V v0 = y[0] - y[2];
    const V v1 = y[1] - y[2];

    const V m1 = sa2 * sb2;
    const V p0 = u0 * v0;
    const V p1 = u1 * v1;

    const V w = u0 + u1;
    const V z = v0 + v1;

    const V p2 = w * z;

    const V s0 = p0 - p1;
    const V s1 = OT_FMA(p2 - p0, p1, -2);
    out[0] = OT_RATIO(1, 3)*m1 + OT_RATIO(2, 3)*s0 - OT_RATIO(1, 3)*s1;
    out[1] = OT_RATIO(1, 3)*m1 - OT_RATIO(1, 3)*s0 + OT_RATIO(2, 3)*s1;
    out[2] = OT_RATIO(1, 3)*m1 - OT_RATIO(1, 3)*s0 - OT_RATIO(1, 3)*s1;
