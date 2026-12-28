/* Generated from circuit C002763,
 * vandermonde-matrix-vector-product-16-products-n4-2.txt by
 * tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0_2 = x[0] * x[0];
    const V m4 = y[2] * w0_2;

    const V m5 = y[0] + m4;

    const V m6 = y[3] * w0_2;

    const V m7 = y[1] + m6;

    const V m8 = m7 * x[0];

    out[0] = m5 + m8;

    const V w1_2 = x[1] * x[1];
    const V m11 = y[2] * w1_2;

    const V m12 = y[0] + m11;

    const V m13 = y[3] * w1_2;

    const V m14 = y[1] + m13;

    const V m15 = m14 * x[1];

    out[1] = m12 + m15;

    const V w2_2 = x[2] * x[2];
    const V m18 = y[2] * w2_2;

    const V m19 = y[0] + m18;

    const V m20 = y[3] * w2_2;

    const V m21 = y[1] + m20;

    const V m22 = m21 * x[2];

    out[2] = m19 + m22;

    const V w3_2 = x[3] * x[3];
    const V m25 = y[2] * w3_2;

    const V m26 = y[0] + m25;

    const V m27 = y[3] * w3_2;

    const V m28 = y[1] + m27;

    const V m29 = m28 * x[3];

    out[3] = m26 + m29;
