/* Generated from circuit C000165,
 * dual-quaternion-point-transformation-15-products.txt by
 * tools/circuit_body.py: 15 products and 36 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V ag0 = x[0] + x[1];
    const V ag1 = x[0] + x[2];
    const V ag2 = x[1] + x[3];
    const V ag3 = x[3] - x[1];
    const V ag4 = x[3] - x[2];
    const V ag5 = ag1 + ag2;
    const V bg0 = y[1] - y[0];
    const V bg1 = y[2] - y[0];
    const V bg2 = y[1] + bg1;
    const V bg3 = OT_FMA(bg2, y[0], 2);

    const V m0 = x[3] * bg1;
    const V m1 = ag3 * y[2];
    const V m2 = x[0] * y[1];
    const V m3 = ag1 * bg0;
    const V m4 = ag5 * y[0];
    const V m5 = ag0 * bg3;
    const V m6 = ag4 * bg2;

    const V ug2 = m1 - m0;
    const V ug0 = m2 - m3;
    const V u3 = m5 - m2 + ug2 - m4;
    const V u2 = m2 + ug2;
    const V u1 = m0 - m6 + ug0;
    const V u0 = -m0 - m4 + ug0;
    const V v0 = OT_FMA(u0, x[4], 2);
    const V v1 = OT_FMA(u1, x[5], 2);
    const V v2 = OT_FMA(u2, x[6], 2);
    const V v3 = OT_FMA(u3, x[7], 2);
    const V vg0 = v0 + v1;
    const V vg1 = v0 + v2;
    const V vg2 = v1 + v3;
    const V vg3 = v3 - v2;

    const V n0 = x[0] * v3;
    const V n1 = ag2 * vg1;
    const V n2 = ag1 * vg2;
    const V n3 = x[1] * v2;
    const V n4 = ag4 * vg0;
    const V n5 = ag0 * vg3;
    const V n6 = x[3] * v0;
    const V n7 = x[2] * v1;

    const V cg2 = n3 - n7;
    const V cg1 = n0 - n6;
    const V cg0 = cg1 - cg2;
    out[2] = cg2 + cg1;
    out[1] = n4 - n5 + cg0;
    out[0] = n2 - n1 - cg0;
