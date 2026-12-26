/* Generated from circuit C000024,
 * pure-quaternion-multiplication-8-products.txt by tools/circuit_body.py: 8
 * products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V a = x[0] + x[1];
    const V b = y[0] - y[1];

    const V p = x[0] * y[0];
    const V q = x[1] * y[1];
    const V s = a * b;
    const V m3 = x[2] * y[2];
    const V m1 = x[1] * y[2];
    const V m2 = x[2] * y[1];
    const V m4 = x[2] * y[0];
    const V m5 = x[0] * y[2];

    const V d = p + q;
    const V e = d + m3;
    out[1] = m1 - m2;
    out[2] = m4 - m5;
    const V t = p - q;
    out[3] = t - s;
    out[0] = -e;
