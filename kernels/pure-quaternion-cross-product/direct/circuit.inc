/* Generated from circuit C000019, pure-quaternion-cross-product-direct.txt
 * by tools/circuit_body.py: 6 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m1 = x[1] * y[2];
    const V m2 = x[2] * y[1];
    const V m3 = x[2] * y[0];
    const V m4 = x[0] * y[2];
    const V m5 = x[0] * y[1];
    const V m6 = x[1] * y[0];

    out[0] = m1 - m2;
    out[1] = m3 - m4;
    out[2] = m5 - m6;
