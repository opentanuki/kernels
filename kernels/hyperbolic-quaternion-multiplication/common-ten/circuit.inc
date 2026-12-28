/* Generated from circuit C004004,
 * hyperbolic-quaternion-multiplication-common-ten.txt by
 * tools/circuit_body.py: 10 products and 20 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[2] - x[3];
    const V s1 = x[1] - x[3];
    const V s2 = x[0] + x[2];
    const V s3 = x[0] + x[1];
    const V t0 = y[2] - y[3];
    const V t1 = y[1] - y[2];
    const V t2 = y[0] + y[3];
    const V t3 = y[0] + y[1];

    const V p0 = s3 * t3;
    const V p1 = s0 * t3;
    const V p2 = x[2] * y[3];
    const V p3 = s2 * t2;
    const V p4 = s0 * t0;
    const V p5 = s3 * t0;
    const V p6 = s1 * t1;
    const V p7 = x[1] * y[2];
    const V p8 = x[3] * y[1];
    const V p9 = x[0] * y[0];

    const V h3 = p2 + p7 + p8 + p9;
    const V h4 = h3 + p6;
    const V h5 = p3 - h3;
    out[0] = h4 + p4;
    out[1] = OT_FMA(p0, p2, 2) - h4;
    out[2] = OT_FMA(h5 + p5, p8, 2);
    out[3] = OT_FMA(h5, p7, 2) - p1;
