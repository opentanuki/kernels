/* Generated from circuit C000017, pure-quaternion-dot-product-direct.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m1 = x[0] * y[0];
    const V m2 = x[1] * y[1];
    const V m3 = x[2] * y[2];

    const V s = m1 + m2;
    out[0] = s + m3;
