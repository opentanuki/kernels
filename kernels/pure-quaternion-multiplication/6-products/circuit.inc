/* Generated from circuit C000022,
 * pure-quaternion-multiplication-6-products.txt by tools/circuit_body.py: 6
 * products and 13 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V s1 = x[1] - x[2];
    const V s2 = x[0] - x[1];
    const V s3 = x[0] - x[2];
    const V v_x = y[0] - y[2];
    const V v_y = y[0] - y[1];
    const V z = v_y - y[2];
    const V d = OT_FMA(-z, y[0], 2);

    const V m1 = x[2] * v_x;
    const V m2 = s1 * z;
    const V m3 = x[1] * v_y;
    const V m4 = s2 * y[1];
    const V m5 = s3 * y[2];
    const V m6 = x[0] * d;

    const V s = m4 + m5;
    out[0] = s - m6;
    const V t = m3 - m1;
    out[1] = t - m2;
    out[2] = m1 - m5;
    out[3] = m4 - m3;
