/* Generated from circuit C000031,
 * quaternion-sandwich-product-22-products.txt by tools/circuit_body.py: 22
 * products and 14 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p11 = x[1] * y[0];
    const V p22 = x[2] * y[1];
    const V p33 = x[3] * y[2];

    const V d1 = p11 + p22;
    const V dd = d1 + p33;

    const V q23 = x[2] * y[2];
    const V q32 = x[3] * y[1];
    const V q31 = x[3] * y[0];
    const V q13 = x[1] * y[2];
    const V q12 = x[1] * y[1];
    const V q21 = x[2] * y[0];

    const V c1x = q23 - q32;
    const V c2x = q31 - q13;
    const V c3x = q12 - q21;

    const V S0 = x[0] * x[0];
    const V S1 = x[1] * x[1];
    const V S2 = x[2] * x[2];
    const V S3 = x[3] * x[3];

    const V e1 = S0 - S1;
    const V e2 = e1 - S2;
    const V e = e2 - S3;

    const V k1 = dd * x[1];
    const V k2 = dd * x[2];
    const V k3 = dd * x[3];
    const V l1 = x[0] * c1x;
    const V l2 = x[0] * c2x;
    const V l3 = x[0] * c3x;

    const V j1 = k1 + l1;
    const V j2 = k2 + l2;
    const V j3 = k3 + l3;

    const V m1 = e * y[0];
    const V m2 = e * y[1];
    const V m3 = e * y[2];

    out[0] = OT_FMA(m1, j1, 2);
    out[1] = OT_FMA(m2, j2, 2);
    out[2] = OT_FMA(m3, j3, 2);
