/* Generated from circuit C000816,
 * split-quaternion-multiplication-paired-sums-eight.txt by
 * tools/circuit_body.py: 8 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[1] + x[3];
    const V s1 = x[2] + x[3];
    const V s2 = x[0] + x[1];
    const V s3 = x[0] - x[2];
    const V s4 = s3 - s0;
    const V s5 = s0 + s3;
    const V t0 = y[0] + y[3];
    const V t1 = y[2] - y[3];
    const V t2 = y[0] - y[1];
    const V t3 = y[1] - y[2];
    const V t4 = t0 - t3;
    const V t5 = t0 + t3;

    const V p0 = x[1] * t2;
    const V p1 = x[2] * t1;
    const V p2 = s5 * y[2];
    const V p3 = s2 * t3;
    const V p4 = s4 * y[0];
    const V p5 = s1 * t0;
    const V p6 = s3 * t5;
    const V p7 = s0 * t4;

    const V h0 = p0 + p1;
    const V h2 = h0 + p5;
    const V h3 = h0 + p3;
    out[0] = h2 + p4;
    out[1] = h3 + p2;
    out[2] = h2 + p2 - p7;
    out[3] = p6 - h3 - p4;
