/* Generated from circuit C005659, dual-quaternion-squaring-16-products-2.txt
 * by tools/circuit_body.py: 16 products and 10 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];
    const V e = 2*x[4];
    const V u = x[0] + x[1];
    const V v = x[0] - x[1];

    const V s = u * v;
    const V p = x[2] * x[2];
    const V q = x[3] * x[3];

    out[0] = s - p - q;

    const V z = d * x[4];
    const V t1 = x[1] * x[5];
    const V t2 = x[2] * x[6];
    const V t3 = x[3] * x[7];

    const V t = t1 + t2 + t3;
    out[4] = OT_FMA(z, t, -2);

    out[1] = d * x[1];
    out[2] = d * x[2];
    out[3] = d * x[3];
    const V p1 = d * x[5];
    const V q1 = e * x[1];

    out[5] = p1 + q1;

    const V p2 = d * x[6];
    const V q2 = e * x[2];

    out[6] = p2 + q2;

    const V p3 = d * x[7];
    const V q3 = e * x[3];

    out[7] = p3 + q3;
