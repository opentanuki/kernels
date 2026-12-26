/* Generated from circuit C000168,
 * dual-quaternion-point-transformation-20-products.txt by
 * tools/circuit_body.py: 20 products and 27 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V ag0 = x[0] + x[1];
    const V ag1 = x[2] + x[3];
    const V bg0 = y[1] + y[2];
    const V bg1 = y[2] - y[1];

    const V m0 = ag1 * y[2];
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
    const V vg1 = v3 - v2;

    const V n0 = x[3] * v1;
    const V n1 = ag0 * vg1;
    const V n2 = ag0 * v0;
    const V n3 = x[3] * v2;
    const V n4 = x[0] * v3;
    const V n5 = x[0] * vg0;
    const V n6 = ag1 * vg0;
    const V n7 = x[1] * v2;
    const V n8 = x[2] * v3;
    const V n9 = x[2] * v0;

    const V cg1 = n7 + n9;
    const V cg0 = n0 + n4;
    out[2] = cg1 - n6 + cg0;
    out[1] = -n1 - cg1 + cg0;
    out[0] = -n2 - n3 + n5 + n8;
