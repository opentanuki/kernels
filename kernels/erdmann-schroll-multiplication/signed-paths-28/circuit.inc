/* Generated from circuit C002824,
 * erdmann-schroll-multiplication-signed-paths-28.txt by
 * tools/circuit_body.py: 28 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[4];
    const V w1 = x[2] - x[0];
    const V w2 = x[5] - x[0];
    const V w3 = x[2] - x[1];
    const V w4 = x[6] - x[1];
    const V w5 = x[5] - x[2];
    const V w6 = x[7] - x[5];
    const V w7 = x[2] + w4;
    const V w8 = w6 - w4;
    const V w9 = y[1] + y[2];
    const V w10 = y[1] + y[3];
    const V w11 = y[0] + y[5];
    const V w12 = y[3] + y[6];
    const V w13 = y[5] + y[9];
    const V w14 = y[4] - y[0];
    const V w15 = y[6] - y[1];
    const V w16 = y[2] + w10;
    const V w17 = y[8] + w12;
    const V w18 = w13 - y[4];
    const V w19 = w11 + w16;

    const V p0 = w5 * w16;
    const V p1 = x[3] * y[5];
    const V p2 = x[9] * y[0];
    const V p3 = x[1] * y[3];
    const V p4 = x[7] * y[3];
    const V p5 = w7 * w12;
    const V p6 = w4 * w15;
    const V p7 = x[0] * y[7];
    const V p8 = x[3] * y[2];
    const V p9 = x[8] * y[2];
    const V p10 = w0 * y[4];
    const V p11 = x[6] * y[6];
    const V p12 = x[5] * w19;
    const V p13 = w3 * w17;
    const V p14 = x[3] * y[7];
    const V p15 = w8 * w10;
    const V p16 = x[2] * y[8];
    const V p17 = x[0] * w18;
    const V p18 = w1 * y[2];
    const V p19 = w2 * y[5];
    const V p20 = x[8] * y[0];
    out[0] = x[0] * y[0];
    const V p22 = x[10] * y[1];
    const V p23 = x[4] * w14;
    const V p24 = x[1] * y[1];
    const V p25 = x[2] * w9;
    const V p26 = x[1] * y[10];
    const V p27 = x[3] * y[0];

    const V w48 = p0 + p25;
    out[2] = p25 - p18;
    out[3] = p3 + p27;
    out[4] = p10 - p23;
    out[5] = p12 - p19 - w48;
    out[6] = p8 + p11 - p6 + p24;
    out[7] = p7 + p15 - p4 + w48 + p5 - p6;
    out[8] = p1 - p13 + p20 - p11 + p16 + p5;
    out[9] = p2 + p17 + p4 + p19 + p16 + p10;
    out[10] = p9 + p14 + p22 + p26 + p11;
    out[1] = p24;
