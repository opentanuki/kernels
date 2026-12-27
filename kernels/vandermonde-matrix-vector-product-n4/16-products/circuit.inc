/* Generated from circuit C002750,
 * vandermonde-matrix-vector-product-16-products-n4.txt by
 * tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m3 = y[1] * x[0];

    const V m4 = y[0] + m3;

    const V m5 = y[3] * x[0];

    const V m6 = y[2] + m5;

    const V w0_2 = x[0] * x[0];
    const V m8 = m6 * w0_2;

    out[0] = m4 + m8;

    const V m10 = y[1] * x[1];

    const V m11 = y[0] + m10;

    const V m12 = y[3] * x[1];

    const V m13 = y[2] + m12;

    const V w1_2 = x[1] * x[1];
    const V m15 = m13 * w1_2;

    out[1] = m11 + m15;

    const V m17 = y[1] * x[2];

    const V m18 = y[0] + m17;

    const V m19 = y[3] * x[2];

    const V m20 = y[2] + m19;

    const V w2_2 = x[2] * x[2];
    const V m22 = m20 * w2_2;

    out[2] = m18 + m22;

    const V m24 = y[1] * x[3];

    const V m25 = y[0] + m24;

    const V m26 = y[3] * x[3];

    const V m27 = y[2] + m26;

    const V w3_2 = x[3] * x[3];
    const V m29 = m27 * w3_2;

    out[3] = m25 + m29;
