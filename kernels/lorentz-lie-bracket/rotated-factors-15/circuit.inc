/* Generated from circuit C000674, lorentz-lie-bracket-rotated-factors-15.txt
 * by tools/circuit_body.py: 15 products and 37 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] - x[2];
    const V s1 = x[0] + x[3];
    const V s2 = x[1] + x[4];
    const V s3 = x[2] + x[5];
    const V s4 = x[3] - x[5];
    const V s5 = s4 - x[4];
    const V s6 = s0 + s4;
    const V s7 = s6 - s2;
    const V s8 = OT_FMA(s7, s5, -2);
    const V t0 = y[0] - y[1];
    const V t1 = y[0] + y[3];
    const V t2 = y[1] + y[4];
    const V t3 = y[3] - y[4];
    const V t4 = y[2] + y[5];
    const V t5 = t3 - y[5];
    const V t6 = t0 + t3;
    const V t7 = t6 - t4;
    const V t8 = OT_FMA(t7, t5, -2);

    const V p0 = x[1] * y[2];
    const V p1 = x[4] * y[5];
    const V p2 = s2 * t4;
    const V p3 = x[2] * y[1];
    const V p4 = x[5] * y[4];
    const V p5 = s3 * t2;
    const V p6 = s0 * t0;
    const V p7 = s4 * t3;
    const V p8 = s6 * t6;
    const V p9 = x[0] * t7;
    const V p10 = x[3] * t8;
    const V p11 = s1 * t5;
    const V p12 = s7 * y[0];
    const V p13 = s8 * y[3];
    const V p14 = s5 * t1;

    const V h3 = p7 - p4;
    const V h4 = h3 + p3 - p6;
    const V h5 = OT_FMA(p5, h3, 2) - p8;
    const V h6 = h4 - p14;
    const V h7 = h4 - p11;
    const V h8 = p0 - p3;
    const V h9 = p4 - p1;
    out[0] = h8 + h9;
    out[1] = h7 + p9;
    out[2] = h6 + p12;
    out[3] = h9 + p2 - h8 - p5;
    out[4] = h5 + p10 - h7;
    out[5] = h5 + p13 - h6;
