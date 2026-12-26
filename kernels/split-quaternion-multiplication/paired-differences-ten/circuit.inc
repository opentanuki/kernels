/* Generated from circuit C000855,
 * split-quaternion-multiplication-paired-differences-ten.txt by
 * tools/circuit_body.py: 10 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] - x[3];
    const V s1 = x[1] + x[3];
    const V s2 = x[0] - x[2];
    const V s3 = x[1] - x[2];
    const V t0 = y[0] + y[3];
    const V t1 = y[1] - y[3];
    const V t2 = y[0] - y[2];
    const V t3 = y[1] - y[2];

    const V p0 = s3 * y[2];
    const V p1 = s0 * y[3];
    const V p2 = s2 * t2;
    const V p3 = x[1] * t3;
    const V p4 = x[3] * t0;
    const V p5 = s0 * y[0];
    const V p6 = s0 * t3;
    const V p7 = s3 * y[1];
    const V p8 = s1 * t1;
    const V p9 = s3 * t0;

    const V h0 = p4 - p3;
    const V h1 = h0 + p5 - p0;
    const V h2 = h1 + p8 - p2;
    out[0] = h1;
    out[1] = h2 + p6 + p9;
    out[2] = h2;
    out[3] = h0 + p1 + p7;
