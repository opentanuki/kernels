/* Generated from circuit C012291,
 * hermitian-matrix-jordan-quadratic-representation-32-products-n2.txt by
 * tools/circuit_body.py: 32 products and 18 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = m0 * y[0];
    const V m2 = x[0] * x[2];
    const V m3 = m2 * y[2];
    const V m4 = x[0] * x[3];
    const V m5 = m4 * y[3];
    const V m6 = x[2] * x[2];
    const V m7 = m6 * y[1];
    const V m8 = x[3] * x[3];
    const V m9 = m8 * y[1];

    out[0] = OT_FMA(OT_FMA(m1 + m7 + m9, m3, 2), m5, 2);

    const V m11 = x[1] * x[1];
    const V m12 = m11 * y[1];
    const V m13 = x[1] * x[2];
    const V m14 = m13 * y[2];
    const V m15 = x[1] * x[3];
    const V m16 = m15 * y[3];
    const V m17 = m6 * y[0];
    const V m18 = m8 * y[0];

    out[1] = OT_FMA(OT_FMA(m12 + m17 + m18, m14, 2), m16, 2);

    const V m20 = x[0] * x[1];
    const V m21 = m20 * y[2];
    const V m22 = m2 * y[0];
    const V m23 = m13 * y[1];
    const V m24 = m6 * y[2];
    const V m25 = x[2] * x[3];
    const V m26 = m25 * y[3];
    const V m27 = m8 * y[2];

    out[2] = OT_FMA(m21 + m22 + m23 + m24, m26, 2) - m27;

    const V m29 = m20 * y[3];
    const V m30 = m4 * y[0];
    const V m31 = m15 * y[1];
    const V m32 = m6 * y[3];
    const V m33 = m25 * y[2];
    const V m34 = m8 * y[3];

    out[3] = OT_FMA(m29 + m30 + m31 + m34, m33, 2) - m32;
