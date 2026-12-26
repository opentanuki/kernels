/* Generated from circuit C000161, dual-quaternion-inverse-20-products.txt by
 * tools/circuit_body.py: 20 products and 10 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 1 division, with 1 separate scaling and 6
 * negations. Inputs x and output out. */
    const V s0 = x[0] * x[0];
    const V s1 = x[1] * x[1];
    const V s2 = x[2] * x[2];
    const V s3 = x[3] * x[3];

    const V lo = s0 + s1;
    const V hi = s2 + s3;
    const V v_n = lo + hi;
    const V r = 1 / v_n;

    const V c0 = x[0] * r;
    const V v1 = x[1] * r;
    const V v2 = x[2] * r;
    const V v3 = x[3] * r;
    const V v4 = x[4] * r;
    const V v5 = x[5] * r;
    const V v6 = x[6] * r;
    const V v7 = x[7] * r;
    const V t0 = c0 * x[4];
    const V t1 = v1 * x[5];
    const V t2 = v2 * x[6];
    const V t3 = v3 * x[7];

    const V v_x = t0 + t1;
    const V y = t2 + t3;
    const V d = OT_FMA(2*v_x, y, 2);

    const V k0 = d * c0;

    out[4] = v4 - k0;

    const V k1 = d * v1;

    const V w1 = v5 - k1;

    const V k2 = d * v2;

    const V w2 = v6 - k2;

    const V k3 = d * v3;

    const V w3 = v7 - k3;
    out[5] = -w1;
    out[6] = -w2;
    out[7] = -w3;
    out[1] = -v1;
    out[2] = -v2;
    out[3] = -v3;
    out[0] = c0;
