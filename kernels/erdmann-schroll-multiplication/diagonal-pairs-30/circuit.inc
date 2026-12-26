/* Generated from circuit C002855,
 * erdmann-schroll-multiplication-diagonal-pairs-30.txt by
 * tools/circuit_body.py: 30 products and 31 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[4];
    const V w1 = x[0] + x[5];
    const V w2 = x[1] + x[6];
    const V w3 = y[0] + y[4];
    const V w4 = y[0] + y[5];
    const V w5 = y[1] + y[6];

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[0] * y[2];
    const V p3 = x[2] * y[1];
    const V p4 = x[1] * y[3];
    const V p5 = x[3] * y[0];
    const V p6 = w0 * w3;
    const V p7 = w1 * w4;
    const V p8 = x[2] * y[3];
    const V p9 = w2 * w5;
    const V p10 = x[3] * y[2];
    const V p11 = x[0] * y[7];
    const V p12 = x[2] * y[6];
    const V p13 = x[5] * y[2];
    const V p14 = x[7] * y[1];
    const V p15 = x[1] * y[8];
    const V p16 = x[3] * y[5];
    const V p17 = x[6] * y[3];
    const V p18 = x[8] * y[0];
    const V p19 = x[0] * y[9];
    const V p20 = x[2] * y[8];
    const V p21 = x[4] * y[4];
    const V p22 = x[5] * y[5];
    const V p23 = x[7] * y[3];
    const V p24 = x[9] * y[0];
    const V p25 = x[1] * y[10];
    const V p26 = x[3] * y[7];
    const V p27 = x[6] * y[6];
    const V p28 = x[8] * y[2];
    const V p29 = x[10] * y[1];

    out[2] = p2 + p3;
    out[3] = p4 + p5;
    out[4] = p6 - p21 - p0;
    out[5] = p7 + p8 - p22 - p0;
    out[6] = p9 + p10 - p27 - p1;
    out[7] = p11 + p12 + p13 + p14;
    out[8] = p15 + p16 + p17 + p18;
    out[9] = p19 + p20 + p23 + p24 + p22 + p21;
    out[10] = p25 + p26 + p28 + p29 + p27;
    out[0] = p0;
    out[1] = p1;
