/* Generated from circuit C001137,
 * matrix-multiplication-24-products-m2-n3-p4.txt by tools/circuit_body.py:
 * 24 products and 16 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[4];
    const V m2 = x[2] * y[8];

    out[0] = m0 + m1 + m2;

    const V m4 = x[0] * y[1];
    const V m5 = x[1] * y[5];
    const V m6 = x[2] * y[9];

    out[1] = m4 + m5 + m6;

    const V m8 = x[0] * y[2];
    const V m9 = x[1] * y[6];
    const V m10 = x[2] * y[10];

    out[2] = m10 + m8 + m9;

    const V m12 = x[0] * y[3];
    const V m13 = x[1] * y[7];
    const V m14 = x[2] * y[11];

    out[3] = m12 + m13 + m14;

    const V m16 = x[3] * y[0];
    const V m17 = x[4] * y[4];
    const V m18 = x[5] * y[8];

    out[4] = m16 + m17 + m18;

    const V m20 = x[3] * y[1];
    const V m21 = x[4] * y[5];
    const V m22 = x[5] * y[9];

    out[5] = m20 + m21 + m22;

    const V m24 = x[3] * y[2];
    const V m25 = x[4] * y[6];
    const V m26 = x[5] * y[10];

    out[6] = m24 + m25 + m26;

    const V m28 = x[3] * y[3];
    const V m29 = x[4] * y[7];
    const V m30 = x[5] * y[11];

    out[7] = m28 + m29 + m30;
