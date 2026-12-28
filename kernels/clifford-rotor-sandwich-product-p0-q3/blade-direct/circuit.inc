/* Generated from circuit C005087,
 * clifford-rotor-sandwich-product-blade-direct-p0-q3.txt by
 * tools/circuit_body.py: 34 products and 21 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = m0 * y[0];
    const V m2 = x[0] * x[1];
    const V m3 = m2 * y[1];
    const V m4 = x[0] * x[2];
    const V m5 = m4 * y[2];
    const V m6 = x[1] * x[1];
    const V m7 = m6 * y[0];
    const V m8 = x[1] * x[3];
    const V m9 = m8 * y[2];
    const V m10 = x[2] * x[2];
    const V m11 = m10 * y[0];
    const V m12 = x[2] * x[3];
    const V m13 = m12 * y[1];
    const V m14 = x[3] * x[3];
    const V m15 = m14 * y[0];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m1, m3, -2), m5, -2) - m7, m9, 2) - m11, m13, -2) + m15;

    const V m16 = m0 * y[1];
    const V m17 = m2 * y[0];
    const V m18 = x[0] * x[3];
    const V m19 = m18 * y[2];
    const V m20 = m6 * y[1];
    const V m21 = x[1] * x[2];
    const V m22 = m21 * y[2];
    const V m23 = m10 * y[1];
    const V m24 = m12 * y[0];
    const V m25 = m14 * y[1];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m16, m17, 2), m19, -2) - m20, m22, -2) + m23, m24, -2) - m25;

    const V m26 = m0 * y[2];
    const V m27 = m4 * y[0];
    const V m28 = m18 * y[1];
    const V m29 = m6 * y[2];
    const V m30 = m21 * y[1];
    const V m31 = m8 * y[0];
    const V m32 = m10 * y[2];
    const V m33 = m14 * y[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m26, m27, 2), m28, 2) + m29, m30, -2), m31, 2) - m32 - m33;
