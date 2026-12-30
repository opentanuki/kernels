/* Generated from circuit C012214, orthogonal-lie-bracket-24-products-n4.txt
 * by tools/circuit_body.py: 24 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[1] * y[3];
    const V m1 = x[2] * y[4];
    const V m2 = x[3] * y[1];
    const V m3 = x[4] * y[2];

    out[0] = m2 + m3 - m0 - m1;

    const V m5 = x[0] * y[3];
    const V m6 = x[2] * y[5];
    const V m7 = x[3] * y[0];
    const V m8 = x[5] * y[2];

    out[1] = m5 + m8 - m6 - m7;

    const V m10 = x[0] * y[4];
    const V m11 = x[1] * y[5];
    const V m12 = x[4] * y[0];
    const V m13 = x[5] * y[1];

    out[2] = m10 + m11 - m12 - m13;

    const V m15 = x[0] * y[1];
    const V m16 = x[1] * y[0];
    const V m17 = x[4] * y[5];
    const V m18 = x[5] * y[4];

    out[3] = m16 + m18 - m15 - m17;

    const V m20 = x[0] * y[2];
    const V m21 = x[2] * y[0];
    const V m22 = x[3] * y[5];
    const V m23 = x[5] * y[3];

    out[4] = m21 + m22 - m20 - m23;

    const V m25 = x[1] * y[2];
    const V m26 = x[2] * y[1];
    const V m27 = x[3] * y[4];
    const V m28 = x[4] * y[3];

    out[5] = m26 + m28 - m25 - m27;
