/* Generated from circuit C003227,
 * matrix-multiplication-edge-20-g54-m2-n3-p4.txt by tools/circuit_body.py:
 * 20 products and 54 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V s0 = x[1] + x[4];
    const V s1 = x[1] + x[2];
    const V s2 = x[0] - x[2];
    const V s3 = x[0] + x[3];
    const V s4 = x[2] + s0;
    const V s5 = x[3] + s1;
    const V s6 = x[0] - s1;
    const V s7 = x[4] + s2;
    const V s8 = s3 - x[2];
    const V s9 = x[5] + s4;
    const V s10 = s8 - x[5];
    const V s11 = s5 - s9;
    const V t0 = y[7] - y[11];
    const V t1 = y[5] - y[9];
    const V t2 = y[11] + y[3];
    const V t3 = y[0] + y[8];
    const V t4 = t1 - y[6];
    const V t5 = y[4] - t0;
    const V t6 = y[1] - t2;
    const V t7 = y[2] + t3;
    const V t8 = y[5] - y[6];
    const V t9 = t6 + t8;
    const V t10 = y[1] - y[3];
    const V t11 = t10 - t5;
    const V t12 = y[0] + y[2];
    const V t13 = t12 + t5;
    const V t14 = y[10] + t7;
    const V t15 = t14 + t4;

    const V p0 = s3 * t3;
    const V p1 = s8 * t7;
    const V p2 = x[3] * t2;
    const V p3 = s0 * y[4];
    const V p4 = s4 * t4;
    const V p5 = x[4] * t0;
    const V p6 = s3 * y[1];
    const V p7 = s5 * t6;
    const V p8 = x[3] * y[2];
    const V p9 = s0 * t1;
    const V p10 = s7 * t5;
    const V p11 = x[4] * y[6];
    const V p12 = s2 * t13;
    const V p13 = s10 * y[8];
    const V p14 = x[2] * t15;
    const V p15 = x[5] * y[10];
    const V p16 = s1 * t9;
    const V p17 = s9 * y[9];
    const V p18 = s6 * t11;
    const V p19 = s11 * y[11];

    const V h4 = p10 + p5;
    const V h5 = p8 - p1;
    const V h6 = p11 + p4;
    const V h7 = p2 + p7;
    const V h9 = h5 + p12 - h4;
    const V h13 = p16 - h6 - h7;
    out[0] = h9 + p0 + p3;
    out[1] = h13 + p6 + p9;
    out[2] = p14 + p9 - h5 - h6 - p0;
    out[3] = p3 + p6 - h4 - h7 - p18;
    out[4] = -h9 - p13;
    out[5] = p17 - h13;
    out[6] = p11 + p15 + p8;
    out[7] = p2 + p5 - p19;
