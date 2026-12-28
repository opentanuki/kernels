/* Generated from circuit C003653,
 * matrix-multiplication-triangle-column-21-m2-n3-p4.txt by
 * tools/circuit_body.py: 21 products and 47 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[2] - x[5];
    const V s1 = x[1] - x[2];
    const V s2 = x[0] + x[2];
    const V s3 = x[1] - s0;
    const V s4 = s3 - x[4];
    const V s5 = x[3] + s4;
    const V s6 = x[0] - s5;
    const V s7 = s5 - s1;
    const V s8 = x[1] + s6;
    const V s9 = s8 - x[4];
    const V t0 = y[6] + y[10];
    const V t1 = y[4] + y[8];
    const V t2 = y[1] - y[9];
    const V t3 = y[1] + y[8];
    const V t4 = y[0] - y[8];
    const V t5 = t2 - y[10];
    const V t6 = y[1] + t1;
    const V t7 = t4 - y[2];
    const V t8 = t5 - y[6];
    const V t9 = y[5] + t6;
    const V t10 = t7 - y[4];
    const V t11 = t7 - y[6];
    const V t12 = t8 - y[5];

    const V p0 = s2 * y[1];
    const V p1 = s8 * t6;
    const V p2 = s9 * t1;
    const V p3 = x[0] * y[2];
    const V p4 = s5 * t7;
    const V p5 = x[3] * t4;
    const V p6 = x[5] * t2;
    const V p7 = s0 * t0;
    const V p8 = s3 * t8;
    const V p9 = x[4] * t9;
    const V p10 = x[1] * t12;
    const V p11 = s7 * t3;
    const V p12 = s6 * t10;
    const V p13 = s4 * t11;
    const V p14 = s1 * t5;

    const V h2 = p1 - p0;
    const V h3 = p8 - p6;
    const V h8 = p14 - h3;
    const V h10 = h2 - p2;
    out[0] = h2 + p11 + p12 + p3 + p4;
    out[1] = h3 + p0 - p10 - p7;
    out[2] = h8 + p3 + p7;
    out[4] = h10 + p11 + p5;
    out[5] = p9 - h10 - p6;
    out[6] = h8 + p13 + p5 - p4;

    const V extra0a = x[0] * y[3];
    const V extra0b = x[1] * y[7];
    const V extra0c = x[2] * y[11];

    out[3] = extra0a + extra0b + extra0c;

    const V extra1a = x[3] * y[3];
    const V extra1b = x[4] * y[7];
    const V extra1c = x[5] * y[11];

    out[7] = extra1a + extra1b + extra1c;
