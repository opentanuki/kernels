/* Generated from circuit C000167,
 * dual-quaternion-point-transformation-18-products.txt by
 * tools/circuit_body.py: 18 products and 30 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V ag0 = x[0] + x[1];
    const V ag1 = x[3] - x[0];
    const V ag2 = x[1] + x[2];
    const V ag3 = x[2] + x[3];
    const V bg0 = y[1] + y[2];
    const V bg1 = y[2] - y[1];

    const V m0 = ag3 * y[2];
    const V m1 = ag0 * y[2];
    const V m2 = x[0] * bg0;
    const V m3 = x[3] * bg0;
    const V m4 = x[1] * y[0];
    const V m5 = x[2] * y[0];
    const V m6 = x[3] * y[0];
    const V m7 = x[1] * bg1;
    const V m8 = x[0] * y[0];
    const V m9 = x[2] * bg1;

    const V u3 = -m5 - m7 + m1;
    const V u2 = m2 + m6 - m1;
    const V u1 = m8 - m3 + m0;
    const V u0 = m9 - m4 - m0;
    const V v0 = OT_FMA(u0, x[4], 2);
    const V v1 = OT_FMA(u1, x[5], 2);
    const V v2 = OT_FMA(u2, x[6], 2);
    const V v3 = OT_FMA(u3, x[7], 2);
    const V vg0 = v0 + v1;
    const V vg1 = v3 - v0;
    const V vg2 = v1 + v2;
    const V vg3 = v2 + v3;

    const V n0 = x[0] * v2;
    const V n1 = ag0 * vg3;
    const V n2 = x[3] * v1;
    const V n3 = ag2 * vg1;
    const V n4 = x[1] * v3;
    const V n5 = ag1 * vg2;
    const V n6 = x[2] * v0;
    const V n7 = ag3 * vg0;

    const V cg2 = n6 - n0;
    const V cg1 = n2 - n4;
    const V cg0 = cg2 + cg1;
    out[2] = n1 - n7 + cg0;
    out[1] = cg1 - cg2;
    out[0] = n3 - n5 + cg0;
