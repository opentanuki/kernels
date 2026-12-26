/* Generated from circuit C000153, dual-quaternion-squaring-13-products.txt
 * by tools/circuit_body.py: 13 products and 18 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];
    const V u = x[0] + x[1];
    const V v = x[0] - x[1];

    const V w = u * v;
    const V s2 = x[2] * x[2];
    const V s3 = x[3] * x[3];

    out[0] = w - s2 - s3;

    const V t0 = x[0] * x[4];
    const V t1 = x[1] * x[5];
    const V t2 = x[2] * x[6];
    const V t3 = x[3] * x[7];

    const V t = t1 + t2 + t3;
    out[4] = OT_FMA(2*t0, t, -2);

    out[1] = d * x[1];

    const V v1 = x[4] + x[5];

    const V k1 = u * v1;

    const V l1 = t0 + t1;
    out[5] = OT_FMA(2*k1, l1, -2);

    out[2] = d * x[2];

    const V u2 = x[0] + x[2];
    const V v2 = x[4] + x[6];

    const V k2 = u2 * v2;

    const V l2 = t0 + t2;
    out[6] = OT_FMA(2*k2, l2, -2);

    out[3] = d * x[3];

    const V u3 = x[0] + x[3];
    const V v3 = x[4] + x[7];

    const V k3 = u3 * v3;

    const V l3 = t0 + t3;
    out[7] = OT_FMA(2*k3, l3, -2);
