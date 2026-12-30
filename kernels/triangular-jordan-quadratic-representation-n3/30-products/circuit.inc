/* Generated from circuit C012183,
 * triangular-jordan-quadratic-representation-30-products-n3.txt by
 * tools/circuit_body.py: 30 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * x[0];
    out[0] = m0 * y[0];
    const V m2 = x[0] * x[1];
    const V m3 = m2 * y[0];
    const V m4 = x[0] * x[3];
    const V m5 = m4 * y[1];
    const V m6 = x[1] * x[3];
    const V m7 = m6 * y[3];

    out[1] = m3 + m5 + m7;

    const V m9 = x[0] * x[2];
    const V m10 = m9 * y[0];
    const V m11 = x[0] * x[4];
    const V m12 = m11 * y[1];
    const V m13 = x[0] * x[5];
    const V m14 = m13 * y[2];
    const V m15 = x[1] * x[4];
    const V m16 = m15 * y[3];
    const V m17 = x[1] * x[5];
    const V m18 = m17 * y[4];
    const V m19 = x[2] * x[5];
    const V m20 = m19 * y[5];

    out[2] = m10 + m12 + m14 + m16 + m18 + m20;

    const V m22 = x[3] * x[3];
    out[3] = m22 * y[3];
    const V m24 = x[3] * x[4];
    const V m25 = m24 * y[3];
    const V m26 = x[3] * x[5];
    const V m27 = m26 * y[4];
    const V m28 = x[4] * x[5];
    const V m29 = m28 * y[5];

    out[4] = m25 + m27 + m29;

    const V m31 = x[5] * x[5];
    out[5] = m31 * y[5];
