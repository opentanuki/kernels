/* Generated from circuit C003826,
 * matrix-multiplication-winograd-blocks-30-m2-n4-p4.txt by
 * tools/circuit_body.py: 30 products and 42 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[4] + x[5];
    const V s1 = x[0] - x[4];
    const V s2 = x[0] - s0;
    const V s3 = x[1] + s2;
    const V t0 = y[3] - y[7];
    const V t1 = y[2] - y[3];
    const V t2 = y[1] - y[5];
    const V t3 = y[0] - y[1];
    const V t4 = y[2] - t0;
    const V t5 = y[0] - t2;
    const V t6 = t4 - y[6];
    const V t7 = t5 - y[4];

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[4];
    const V p2 = s0 * t3;
    const V p3 = s2 * t5;
    const V p4 = s1 * t2;
    const V p5 = s3 * y[5];
    const V p6 = x[5] * t7;
    const V p7 = x[0] * y[2];
    const V p8 = x[1] * y[6];
    const V p9 = s0 * t1;
    const V p10 = s2 * t4;
    const V p11 = s1 * t0;
    const V p12 = s3 * y[7];
    const V p13 = x[5] * t6;
    const V p14 = x[2] * y[8];
    const V p15 = x[2] * y[9];
    const V p16 = x[3] * y[12];
    const V p17 = x[3] * y[13];
    const V p18 = x[6] * y[8];
    const V p19 = x[6] * y[9];
    const V p20 = x[7] * y[12];
    const V p21 = x[7] * y[13];
    const V p22 = x[2] * y[10];
    const V p23 = x[2] * y[11];
    const V p24 = x[3] * y[14];
    const V p25 = x[3] * y[15];
    const V p26 = x[6] * y[10];
    const V p27 = x[6] * y[11];
    const V p28 = x[7] * y[14];
    const V p29 = x[7] * y[15];

    const V h2 = p0 - p3;
    const V h3 = p7 - p10;
    const V h6 = h2 - p4;
    const V h7 = h3 - p11;
    out[0] = p0 + p1 + p14 + p16;
    out[1] = h2 + p15 + p17 + p5 - p2;
    out[2] = p22 + p24 + p7 + p8;
    out[3] = h3 + p12 + p23 + p25 - p9;
    out[4] = h6 + p18 + p20 - p6;
    out[5] = h6 + p19 + p21 - p2;
    out[6] = h7 + p26 + p28 - p13;
    out[7] = h7 + p27 + p29 - p9;
