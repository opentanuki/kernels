/* Generated from circuit C000364,
 * dual-quaternion-point-transformation-restricted-23.txt by
 * tools/circuit_body.py: 23 products and 24 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V g0 = x[3] + x[0];
    const V d0 = y[0] - y[1];

    const V m0 = x[3] * y[2];
    const V m1 = x[3] * y[0];
    const V m2 = x[2] * y[1];
    const V m3 = x[2] * y[2];
    const V m4 = x[2] * y[0];
    const V m5 = x[1] * y[1];
    const V m6 = x[1] * y[2];
    const V m7 = x[1] * y[0];
    const V m8 = x[0] * y[1];
    const V m9 = x[0] * y[2];
    const V m10 = g0 * d0;

    const V v3 = OT_FMA(m5, x[7], 2) + m9 - m4;
    const V v2 = OT_FMA(m1, x[6], 2) + m8 - m6;
    const V v1 = OT_FMA(m3, x[5], 2) + m10 + m8 - m1;
    const V v0 = OT_FMA(-m0, x[4], 2) - m2 - m7;

    const V n0 = x[2] * v3;
    const V n1 = x[1] * v3;
    const V n2 = x[0] * v3;
    const V n3 = x[3] * v2;
    const V n4 = x[1] * v2;
    const V n5 = x[0] * v2;
    const V n6 = x[3] * v1;
    const V n7 = x[2] * v1;
    const V n8 = x[0] * v1;
    const V n9 = x[3] * v0;
    const V n10 = x[2] * v0;
    const V n11 = x[1] * v0;

    out[0] = n0 + n8 - n3 - n11;
    out[1] = n5 + n6 - n1 - n10;
    out[2] = n2 + n4 - n7 - n9;
