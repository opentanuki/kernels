/* Generated from circuit C003723,
 * matrix-multiplication-columns-17-m2-n3-p3.txt by tools/circuit_body.py: 17
 * products and 23 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s0 = x[1] - x[4];
    const V s1 = x[0] + x[1];
    const V s2 = x[0] + s0;
    const V s3 = s2 - x[3];
    const V t0 = y[3] - y[4];
    const V t1 = y[0] - y[3];
    const V t2 = y[0] - t0;
    const V t3 = t2 - y[1];

    const V p0 = x[4] * y[4];
    const V p1 = x[3] * y[1];
    const V p2 = s3 * y[0];
    const V p3 = x[0] * t3;
    const V p4 = s1 * t0;
    const V p5 = s2 * t2;
    const V p6 = s0 * t1;
    const V p7 = x[2] * y[6];
    const V p8 = x[2] * y[7];
    const V p9 = x[5] * y[6];
    const V p10 = x[5] * y[7];
    const V p11 = x[0] * y[2];
    const V p12 = x[1] * y[5];
    const V p13 = x[2] * y[8];
    const V p14 = x[3] * y[2];
    const V p15 = x[4] * y[5];
    const V p16 = x[5] * y[8];

    const V h1 = p0 + p5;
    const V h3 = h1 + p4;
    out[0] = h3 + p7 - p6;
    out[1] = h1 + p8 - p3 - p6;
    out[2] = p11 + p12 + p13;
    out[3] = h3 + p9 - p2;
    out[4] = p0 + p1 + p10;
    out[5] = p14 + p15 + p16;
