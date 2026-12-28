/* Generated from circuit C003740,
 * matrix-multiplication-columns-16-m2-n3-p3.txt by tools/circuit_body.py: 16
 * products and 34 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s0 = x[3] - x[5];
    const V s1 = x[1] - x[4];
    const V s2 = x[0] - x[1];
    const V s3 = x[0] - s1;
    const V s4 = s3 - x[3];
    const V s5 = x[5] + s4;
    const V s6 = s5 - x[2];
    const V t0 = y[6] + y[7];
    const V t1 = y[3] - y[5];
    const V t2 = y[1] + y[7];
    const V t3 = y[1] + y[4];
    const V t4 = y[0] + y[3];
    const V t5 = y[1] + t0;
    const V t6 = y[0] + t1;
    const V t7 = t6 - y[2];
    const V t8 = y[0] + t5;

    const V p0 = x[4] * y[5];
    const V p1 = x[2] * y[8];
    const V p2 = x[5] * y[8];
    const V p3 = x[2] * y[6];
    const V p4 = x[3] * y[2];
    const V p5 = s5 * t5;
    const V p6 = x[5] * t2;
    const V p7 = s3 * t6;
    const V p8 = s0 * y[1];
    const V p9 = s6 * t0;
    const V p10 = x[0] * t7;
    const V p11 = x[4] * y[4];
    const V p12 = s1 * t3;
    const V p13 = s2 * t1;
    const V p14 = s1 * t4;
    const V p15 = s4 * t8;

    const V h1 = p0 + p7;
    const V h3 = h1 - p13;
    const V h6 = p11 + p8;
    out[0] = h3 + p14 + p3;
    out[1] = h6 + p12 + p5 - p3 - p9;
    out[2] = h1 + p1 + p14 - p10;
    out[3] = h3 + p5 - p15 - p6;
    out[4] = h6 + p6;
    out[5] = p0 + p2 + p4;
