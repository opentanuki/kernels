/* Generated from circuit C003917,
 * jordan-spin-factor-product-rotated-eight-m3.txt by tools/circuit_body.py:
 * 8 products and 11 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s1 = x[0] - x[1];
    const V s2 = x[0] - x[2];
    const V s = s1 - x[2];
    const V t1 = y[0] + y[1];
    const V t2 = y[0] + y[2];

    const V p1 = s1 * y[1];
    const V p2 = s2 * y[2];
    const V q1 = x[1] * t1;
    const V q2 = x[2] * t2;
    const V r = s * y[0];
    const V d = x[3] * y[3];
    const V h = x[0] * y[3];
    const V j = x[3] * y[0];

    const V u = r + d;
    const V v = q1 + q2;
    out[0] = u + v;
    out[1] = p1 + q1;
    out[2] = p2 + q2;
    out[3] = h + j;
