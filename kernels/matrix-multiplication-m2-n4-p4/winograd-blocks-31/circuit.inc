/* Generated from circuit C003840,
 * matrix-multiplication-winograd-blocks-31-m2-n4-p4.txt by
 * tools/circuit_body.py: 31 products and 35 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[4] + x[5];
    const V s1 = x[0] - x[4];
    const V s2 = x[0] - s0;
    const V s3 = x[1] + s2;
    const V t0 = y[1] - y[5];
    const V t1 = y[0] - y[1];
    const V t2 = y[0] - t0;
    const V t3 = t2 - y[4];

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[4];
    const V p2 = s0 * t1;
    const V p3 = s2 * t2;
    const V p4 = s1 * t0;
    const V p5 = s3 * y[5];
    const V p6 = x[5] * t3;
    const V p7 = x[0] * y[2];
    const V p8 = x[0] * y[3];
    const V p9 = x[1] * y[6];
    const V p10 = x[1] * y[7];
    const V p11 = x[4] * y[2];
    const V p12 = x[4] * y[3];
    const V p13 = x[5] * y[6];
    const V p14 = x[5] * y[7];
    const V p15 = x[2] * y[8];
    const V p16 = x[2] * y[9];
    const V p17 = x[3] * y[12];
    const V p18 = x[3] * y[13];
    const V p19 = x[6] * y[8];
    const V p20 = x[6] * y[9];
    const V p21 = x[7] * y[12];
    const V p22 = x[7] * y[13];
    const V p23 = x[2] * y[10];
    const V p24 = x[2] * y[11];
    const V p25 = x[3] * y[14];
    const V p26 = x[3] * y[15];
    const V p27 = x[6] * y[10];
    const V p28 = x[6] * y[11];
    const V p29 = x[7] * y[14];
    const V p30 = x[7] * y[15];

    const V h1 = p0 - p3;
    const V h3 = h1 - p4;
    out[0] = p0 + p1 + p15 + p17;
    out[1] = h1 + p16 + p18 + p5 - p2;
    out[2] = p23 + p25 + p7 + p9;
    out[3] = p10 + p24 + p26 + p8;
    out[4] = h3 + p19 + p21 - p6;
    out[5] = h3 + p20 + p22 - p2;
    out[6] = p11 + p13 + p27 + p29;
    out[7] = p12 + p14 + p28 + p30;
