/* Generated from circuit C000166,
 * dual-quaternion-point-transformation-16-products.txt by
 * tools/circuit_body.py: 16 products and 33 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V ag0 = x[0] + x[1];
    const V ag1 = x[1] - x[0];
    const V ag2 = x[0] + x[2];
    const V ag3 = x[2] - x[0];
    const V ag4 = x[3] - x[1];
    const V ag5 = x[3] - x[2];
    const V bg0 = y[0] + y[1];
    const V bg1 = y[2] + bg0;
    const V bg2 = y[2] - bg0;

    const V m0 = x[0] * bg1;
    const V m1 = ag4 * y[0];
    const V m2 = x[1] * bg2;
    const V m3 = x[3] * bg1;
    const V m4 = ag5 * y[1];
    const V m5 = ag1 * y[1];
    const V m6 = ag2 * y[0];
    const V m7 = x[2] * bg2;

    const V u3 = m0 + m5 - m6;
    const V u2 = -m2 - m5 + m1;
    const V u1 = m7 + m6 - m4;
    const V u0 = m1 - m3 + m4;
    const V v0 = OT_FMA(u0, x[4], 2);
    const V v1 = OT_FMA(u1, x[5], 2);
    const V v2 = OT_FMA(u2, x[6], 2);
    const V v3 = OT_FMA(u3, x[7], 2);
    const V vg0 = v0 + v1;
    const V vg1 = v2 - v0;
    const V vg2 = v3 - v1;
    const V vg3 = v3 - v2;

    const V n0 = x[0] * v3;
    const V n1 = ag4 * vg1;
    const V n2 = x[1] * v2;
    const V n3 = x[3] * v0;
    const V n4 = ag5 * vg0;
    const V n5 = ag0 * vg3;
    const V n6 = ag3 * vg2;
    const V n7 = x[2] * v1;

    const V cg2 = n2 - n7;
    const V cg1 = n0 - n3;
    const V cg0 = cg1 - cg2;
    out[2] = cg2 + cg1;
    out[1] = n4 - n5 + cg0;
    out[0] = n6 - n1 + cg0;
