/* Generated from circuit C005472,
 * coppersmith-winograd-tensors-7-products-n1-q2-2.txt by
 * tools/circuit_body.py: 7 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u1 = x[0] - x[1];
    const V v1 = y[1] - y[0];
    const V u2 = x[0] - x[2];
    const V v2 = y[2] - y[0];

    const V d0 = x[0] * y[0];
    const V d1 = x[1] * y[1];
    const V d2 = x[2] * y[2];
    const V p1 = u1 * v1;
    const V p2 = u2 * v2;
    const V p3 = x[0] * y[3];
    const V t3 = x[3] * y[0];

    const V s1 = d0 + d1;
    const V s2 = d0 + d2;
    const V s3 = d1 + d2;
    const V s4 = p3 + t3;
    out[0] = s3 + s4;
    out[1] = p1 + s1;
    out[2] = p2 + s2;
    out[3] = d0;
