/* Generated from circuit C003963,
 * coppersmith-winograd-tensors-8-products-n1-q2.txt by
 * tools/circuit_body.py: 8 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u1 = x[0] - x[1];
    const V v1 = y[0] + y[1];
    const V u3 = x[3] - x[1];

    out[3] = x[0] * y[0];
    const V d2 = x[2] * y[2];
    const V p1 = x[1] * v1;
    const V q1 = u1 * y[1];
    const V p2 = x[2] * y[0];
    const V q2 = x[0] * y[2];
    const V p3 = x[0] * y[3];
    const V q3 = u3 * y[0];

    const V s1 = p1 + q3;
    const V s2 = d2 + p3;
    out[0] = s1 + s2;
    out[1] = p1 + q1;
    out[2] = p2 + q2;
