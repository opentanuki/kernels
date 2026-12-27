/* Generated from circuit C003302,
 * pure-quaternion-cross-product-gustafson-aluru-five-products.txt by
 * tools/circuit_body.py: 5 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s1 = x[0] - x[1];
    const V s2 = y[1] + y[2];
    const V s3 = s1 - x[2];
    const V s4 = y[0] - s2;

    const V m1 = x[2] * y[0];
    const V m2 = x[0] * y[2];
    const V m3 = s1 * s2;
    const V m4 = s3 * y[1];
    const V m5 = x[1] * s4;

    const V t1 = m3 - m2;
    out[0] = m4 - t1;
    out[1] = m1 - m2;
    out[2] = t1 - m5;
