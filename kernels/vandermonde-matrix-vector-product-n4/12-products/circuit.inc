/* Generated from circuit C002753,
 * vandermonde-matrix-vector-product-12-products-n4.txt by
 * tools/circuit_body.py: 12 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m3 = y[3] * x[0];

    const V m4 = y[2] + m3;

    const V m5 = m4 * x[0];

    const V m6 = y[1] + m5;

    const V m7 = m6 * x[0];

    out[0] = y[0] + m7;

    const V m9 = y[3] * x[1];

    const V m10 = y[2] + m9;

    const V m11 = m10 * x[1];

    const V m12 = y[1] + m11;

    const V m13 = m12 * x[1];

    out[1] = y[0] + m13;

    const V m15 = y[3] * x[2];

    const V m16 = y[2] + m15;

    const V m17 = m16 * x[2];

    const V m18 = y[1] + m17;

    const V m19 = m18 * x[2];

    out[2] = y[0] + m19;

    const V m21 = y[3] * x[3];

    const V m22 = y[2] + m21;

    const V m23 = m22 * x[3];

    const V m24 = y[1] + m23;

    const V m25 = m24 * x[3];

    out[3] = y[0] + m25;
