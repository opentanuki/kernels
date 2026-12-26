/* Generated from circuit C000164,
 * dual-quaternion-point-transformation-14-products.txt by
 * tools/circuit_body.py: 14 products and 39 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 5 negations.
 * Inputs x, y and output out. */
    const V ag0 = x[2] - x[0];
    const V ag1 = x[3] - x[0];
    const V ag2 = x[2] - x[1];
    const V ag3 = x[3] - x[1];
    const V ag4 = x[0] + x[3];
    const V ag5 = ag4 - ag2;
    const V bg0 = y[0] + y[2];
    const V bg1 = y[1] + y[2];
    const V bg2 = y[0] + bg1;
    const V bg3 = OT_FMA(-bg2, y[2], 2);

    const V m0 = ag1 * bg2;
    const V m1 = x[3] * bg0;
    const V m2 = ag2 * bg3;
    const V m3 = x[2] * y[1];
    const V m4 = ag3 * y[0];
    const V m5 = ag0 * bg1;
    const V m6 = ag5 * y[2];

    const V ug2 = m6 - m1;
    const V ug1 = m3 - m5;
    const V u3 = m2 + m3 + ug2 + m4;
    const V u2 = ug1 - ug2;
    const V u1 = m1 - m0 - ug1;
    const V u0 = -m3 - m1 + m4;
    const V v0 = OT_FMA(u0, x[4], 2);
    const V v1 = OT_FMA(u1, x[5], 2);
    const V v2 = OT_FMA(u2, x[6], 2);
    const V v3 = OT_FMA(u3, x[7], 2);
    const V vg0 = v2 - v0;
    const V vg1 = v1 + v3;
    const V vg2 = v3 - v2;
    const V vg3 = v1 - v0;
    const V vg4 = vg2 + vg3;
    const V vg5 = v3 - v1;
    const V vg6 = vg0 + vg5;

    const V n0 = ag2 * vg0;
    const V n1 = ag3 * v0;
    const V n2 = ag0 * v3;
    const V n3 = x[3] * vg4;
    const V n4 = x[2] * vg6;
    const V n5 = ag1 * vg1;
    const V n6 = ag5 * vg2;

    const V cg2 = -n1 - n2;
    const V cg1 = cg2 - n0;
    out[2] = n4 + cg1;
    out[1] = OT_FMA(-n6, n2, -2) - cg1 + n3;
    out[0] = -n5 - cg2 + n3;
