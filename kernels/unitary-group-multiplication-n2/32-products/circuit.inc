/* Generated from circuit C012216,
 * unitary-group-multiplication-32-products-n2.txt by tools/circuit_body.py:
 * 32 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[2];
    const V m2 = x[4] * y[4];
    const V m3 = x[5] * y[6];

    out[0] = m0 + m1 - m2 - m3;

    const V m5 = x[0] * y[1];
    const V m6 = x[1] * y[3];
    const V m7 = x[4] * y[5];
    const V m8 = x[5] * y[7];

    out[1] = m5 + m6 - m7 - m8;

    const V m10 = x[2] * y[0];
    const V m11 = x[3] * y[2];
    const V m12 = x[6] * y[4];
    const V m13 = x[7] * y[6];

    out[2] = m10 + m11 - m12 - m13;

    const V m15 = x[2] * y[1];
    const V m16 = x[3] * y[3];
    const V m17 = x[6] * y[5];
    const V m18 = x[7] * y[7];

    out[3] = m15 + m16 - m17 - m18;

    const V m20 = x[4] * y[0];
    const V m21 = x[5] * y[2];
    const V m22 = x[0] * y[4];
    const V m23 = x[1] * y[6];

    out[4] = m20 + m21 + m22 + m23;

    const V m25 = x[4] * y[1];
    const V m26 = x[5] * y[3];
    const V m27 = x[0] * y[5];
    const V m28 = x[1] * y[7];

    out[5] = m25 + m26 + m27 + m28;

    const V m30 = x[6] * y[0];
    const V m31 = x[7] * y[2];
    const V m32 = x[2] * y[4];
    const V m33 = x[3] * y[6];

    out[6] = m30 + m31 + m32 + m33;

    const V m35 = x[6] * y[1];
    const V m36 = x[7] * y[3];
    const V m37 = x[2] * y[5];
    const V m38 = x[3] * y[7];

    out[7] = m35 + m36 + m37 + m38;
