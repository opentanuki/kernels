/* Generated from circuit C000018,
 * pure-quaternion-cross-product-5-products.txt by tools/circuit_body.py: 5
 * products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s1 = x[0] - x[1];
    const V s2 = s1 + x[2];
    const V t1 = y[1] - y[2];
    const V t2 = t1 - y[0];

    const V m1 = x[0] * y[2];
    const V m2 = x[2] * y[0];
    const V m3 = x[1] * t2;
    const V m4 = s2 * y[1];
    const V m5 = s1 * t1;

    const V s = m1 + m5;
    out[0] = s - m4;
    out[1] = m2 - m1;
    out[2] = s + m3;
