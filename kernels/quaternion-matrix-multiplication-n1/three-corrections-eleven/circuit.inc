/* Generated from circuit C003594,
 * quaternion-matrix-multiplication-three-corrections-eleven-n1.txt by
 * tools/circuit_body.py: 11 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[0] - x[1];
    const V s2 = x[2] - x[3];
    const V s3 = x[3] + x[2];
    const V s4 = s1 - s3;
    const V s5 = s3 + s1;
    const V t0 = y[0] - y[1];
    const V t1 = y[0] - y[3];
    const V t2 = y[2] - y[3];

    const V p0 = s0 * y[1];
    const V p1 = s2 * y[2];
    const V p2 = s2 * y[1];
    const V p3 = s0 * y[2];
    const V p4 = s4 * y[0];
    const V p5 = x[1] * t0;
    const V p6 = x[2] * t2;
    const V p7 = s5 * y[3];
    const V p8 = x[3] * t0;
    const V p9 = x[0] * t2;
    const V p10 = s3 * t1;

    const V h1 = p8 - p9;
    const V h2 = p5 - p6;
    const V o0_0 = p1 + p0;
    out[1] = o0_0 + h2;
    const V o1_0 = p2 - p3;
    out[3] = h1 - o1_0;
    const V o2_0 = p4 + p10;
    out[0] = o2_0 + h2;
    const V o3_0 = p10 + p7;
    out[2] = o3_0 - h1;
