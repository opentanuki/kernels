/* Generated from circuit C012208, norton-johnson-product-25-products-n5.txt
 * by tools/circuit_body.py: 25 products and 88 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 85 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[2];
    const V m2 = x[0] * y[3];
    const V m3 = x[0] * y[4];
    const V m4 = x[1] * y[2];
    const V m5 = x[1] * y[4];
    const V m6 = x[2] * y[0];
    const V m7 = x[2] * y[1];
    const V m8 = x[2] * y[2];
    const V m9 = x[2] * y[3];
    const V m10 = x[2] * y[4];
    const V m11 = x[3] * y[0];
    const V m12 = x[3] * y[2];
    const V m13 = x[3] * y[4];
    const V m14 = x[4] * y[0];
    const V m15 = x[4] * y[1];
    const V m16 = x[4] * y[2];
    const V m17 = x[4] * y[3];
    const V m18 = x[4] * y[4];

    out[0] = OT_FMA(OT_FMA(OT_RATIO(1, 3)*m0 + OT_RATIO(1, 6)*m15 + OT_RATIO(1, 6)*m5 - OT_RATIO(1, 3)*m1, m10, -0.5f) - OT_RATIO(1, 6)*m11 - OT_RATIO(1, 3)*m12 - OT_RATIO(1, 6)*m13 - OT_RATIO(1, 6)*m14, m16, -0.5f) - OT_RATIO(1, 6)*m17 - OT_RATIO(1, 3)*m18 - OT_RATIO(1, 6)*m2 - OT_RATIO(1, 6)*m3 - OT_RATIO(1, 6)*m4 - OT_RATIO(1, 3)*m6 - OT_RATIO(1, 6)*m7 - OT_RATIO(2, 3)*m8 - OT_RATIO(1, 3)*m9;

    const V m20 = x[1] * y[1];
    const V m21 = x[1] * y[3];
    const V m22 = x[3] * y[1];
    const V m23 = x[3] * y[3];

    out[1] = OT_FMA(OT_FMA(OT_RATIO(1, 6)*m14 + OT_RATIO(1, 3)*m20 + OT_RATIO(1, 6)*m3 - OT_RATIO(1, 6)*m10 - OT_RATIO(1, 6)*m11 - OT_RATIO(1, 3)*m12, m13, -0.5f) - OT_RATIO(1, 6)*m15 - OT_RATIO(1, 6)*m16, m17, -0.5f) - OT_RATIO(1, 3)*m18 - OT_RATIO(1, 6)*m2 - OT_RATIO(1, 3)*m21 - OT_RATIO(1, 3)*m22 - OT_RATIO(2, 3)*m23 - OT_RATIO(1, 6)*m4 - OT_RATIO(1, 6)*m5 - OT_RATIO(1, 6)*m7 - OT_RATIO(1, 3)*m9;

    const V m25 = x[0] * y[1];
    const V m26 = x[1] * y[0];

    out[2] = OT_FMA(OT_FMA(OT_RATIO(1, 6)*m13 + OT_RATIO(1, 6)*m17 + OT_RATIO(1, 3)*m8 - OT_RATIO(2, 3)*m0 - OT_RATIO(1, 3)*m1 - OT_RATIO(1, 6)*m10 - OT_RATIO(1, 6)*m11, m14, -0.5f) - OT_RATIO(1, 6)*m15 - OT_RATIO(1, 6)*m16 - OT_RATIO(1, 3)*m18 - OT_RATIO(1, 6)*m2 - OT_RATIO(1, 3)*m25 - OT_RATIO(1, 3)*m26, m3, -0.5f) - OT_RATIO(1, 6)*m4 - OT_RATIO(1, 6)*m5 - OT_RATIO(1, 3)*m6 - OT_RATIO(1, 6)*m7;
    out[3] = OT_FMA(OT_FMA(OT_RATIO(1, 6)*m10 + OT_RATIO(1, 6)*m16 + OT_RATIO(1, 3)*m23 - OT_RATIO(1, 6)*m11 - OT_RATIO(1, 6)*m13 - OT_RATIO(1, 6)*m14, m15, -0.5f) - OT_RATIO(1, 6)*m17 - OT_RATIO(1, 3)*m18 - OT_RATIO(1, 6)*m2 - OT_RATIO(2, 3)*m20 - OT_RATIO(1, 3)*m21 - OT_RATIO(1, 3)*m22 - OT_RATIO(1, 3)*m25 - OT_RATIO(1, 3)*m26 - OT_RATIO(1, 6)*m3 - OT_RATIO(1, 6)*m4, m5, -0.5f) - OT_RATIO(1, 6)*m7;
    out[4] = OT_RATIO(1, 6)*m10 + OT_RATIO(1, 6)*m11 + OT_RATIO(1, 3)*m12 + OT_RATIO(1, 6)*m13 + OT_RATIO(1, 6)*m14 + OT_RATIO(1, 6)*m15 + OT_RATIO(1, 6)*m16 + OT_RATIO(1, 6)*m17 + OT_RATIO(2, 3)*m18 + OT_RATIO(1, 6)*m2 + OT_RATIO(1, 3)*m25 + OT_RATIO(1, 3)*m26 + OT_RATIO(1, 6)*m3 + OT_RATIO(1, 6)*m4 + OT_RATIO(1, 6)*m5 + OT_RATIO(1, 6)*m7 + OT_RATIO(1, 3)*m9;
