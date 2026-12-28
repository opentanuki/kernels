/* Generated from circuit C003491,
 * erdmann-schroll-multiplication-29-products.txt by tools/circuit_body.py:
 * 29 products and 40 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[1] + x[6];
    const V w1 = x[2] - x[0];
    const V w2 = x[4] - x[0];
    const V w3 = x[5] - x[0];
    const V w4 = x[5] - x[2];
    const V w5 = x[7] - w4;
    const V w6 = y[1] + y[2];
    const V w7 = y[1] + y[3];
    const V w8 = y[0] + y[5];
    const V w9 = y[5] + y[9];
    const V w10 = y[4] - y[0];
    const V w11 = y[6] - y[1];
    const V w12 = y[10] - y[6];
    const V w13 = y[2] + w7;
    const V w14 = w8 + w13;

    const V p0 = w4 * w13;
    const V p1 = x[8] * y[0];
    const V p2 = x[2] * y[8];
    const V p3 = x[2] * w11;
    const V p4 = x[10] * y[1];
    const V p5 = w1 * y[2];
    out[1] = x[1] * y[1];
    const V p7 = x[9] * y[0];
    const V p8 = x[1] * y[3];
    const V p9 = x[1] * w12;
    const V p10 = x[3] * y[0];
    const V p11 = x[6] * w11;
    const V p12 = w3 * y[5];
    const V p13 = x[2] * w6;
    const V p14 = x[6] * y[3];
    const V p15 = x[0] * y[7];
    const V p16 = x[1] * y[8];
    const V p17 = w2 * w10;
    const V p18 = w5 * w7;
    const V p19 = w0 * y[6];
    const V p20 = x[4] * y[4];
    const V p21 = x[3] * y[2];
    const V p22 = x[8] * y[2];
    const V p23 = x[7] * y[3];
    const V p24 = x[5] * w14;
    const V p25 = x[3] * y[7];
    const V p26 = x[3] * y[5];
    const V p27 = x[0] * y[0];
    const V p28 = x[0] * w9;

    const V w44 = p0 + p13;
    out[2] = p13 - p5;
    out[3] = p8 + p10;
    out[4] = p20 - p17 + p27;
    out[5] = p24 - p12 - w44;
    out[6] = p21 - p11 + p19;
    out[7] = p3 + p15 + p18 - p23 + w44;
    out[8] = p1 + p14 + p16 + p26;
    out[9] = p2 + p7 + p28 + p23 + p12 + p20;
    out[10] = p4 + p9 + p22 + p25 + p19;
    out[0] = p27;
