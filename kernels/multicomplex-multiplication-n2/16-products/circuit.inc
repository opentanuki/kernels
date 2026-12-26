/* Generated from circuit C001262,
 * multicomplex-multiplication-16-products-n2.txt by tools/circuit_body.py:
 * 16 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V m00 = x[0] * y[0];
    const V m11 = x[1] * y[1];
    const V m22 = x[2] * y[2];
    const V m33 = x[3] * y[3];

    out[0] = m00 - m11 - m22 + m33;

    const V m01 = x[0] * y[1];
    const V m10 = x[1] * y[0];
    const V m23 = x[2] * y[3];
    const V m32 = x[3] * y[2];

    out[1] = m01 + m10 - m23 - m32;

    const V m02 = x[0] * y[2];
    const V m13 = x[1] * y[3];
    const V m20 = x[2] * y[0];
    const V m31 = x[3] * y[1];

    out[2] = m02 - m13 + m20 - m31;

    const V m03 = x[0] * y[3];
    const V m12 = x[1] * y[2];
    const V m21 = x[2] * y[1];
    const V m30 = x[3] * y[0];

    out[3] = m03 + m12 + m21 + m30;
