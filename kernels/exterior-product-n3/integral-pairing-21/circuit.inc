/* Generated from circuit C001008,
 * exterior-product-integral-pairing-21-n3.txt by tools/circuit_body.py: 21
 * products and 50 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V x0 = x[2] + x[6];
    const V x1 = x[0] + x[1];
    const V x2 = x[2] - x[0];
    const V x3 = x[4] - x[1];
    const V x4 = x[0] + x[4];
    const V x5 = x[2] + x[5];
    const V x6 = x[7] + x[5];
    const V x7 = x0 - x[5];
    const V x8 = x[2] + x3;
    const V x9 = x0 + x[3];
    const V x10 = x5 - x4;
    const V x11 = x4 + x9;
    const V x12 = x11 - x8;
    const V y0 = y[4] - y[1];
    const V y1 = y[6] - y[0];
    const V y2 = y[4] - y[0];
    const V y3 = y[4] - y[3];
    const V y4 = y[2] + y[4];
    const V y5 = y[5] - y0;
    const V y6 = y3 - y[0];
    const V y7 = y4 - y[1];
    const V y8 = y[1] + y1;
    const V y9 = y[0] + y7;
    const V y10 = y5 - y[2];
    const V y11 = y10 - y[0];

    const V p0 = x[0] * y5;
    const V p1 = x[0] * y[7];
    const V p2 = x11 * y[4];
    const V p3 = x2 * y10;
    const V p4 = x3 * y4;
    const V p5 = x[2] * y[1];
    const V p6 = x[0] * y[0];
    const V p7 = x6 * y[0];
    const V p8 = x[1] * y[2];
    const V p9 = x1 * y1;
    const V p10 = x7 * y0;
    const V p11 = x[0] * y[3];
    const V p12 = x12 * y2;
    const V p13 = x[0] * y8;
    const V p14 = x5 * y9;
    const V p15 = x[2] * y11;
    const V p16 = x10 * y7;
    const V p17 = x[1] * y[6];
    const V p18 = x[4] * y6;
    const V p19 = x4 * y3;
    const V p20 = x[3] * y[0];

    const V w4 = p19 + p11;
    const V w5 = p17 - p9;
    const V w8 = p15 - p3;
    const V w10 = p4 + p8;
    out[0] = p6;
    out[1] = p13 + w5;
    out[2] = p0 - w8;
    out[3] = p8 + p11 + p20 - p5;
    out[4] = w4 - p18;
    out[5] = w8 + p14 - p16 - w10;
    out[6] = p2 - p12 - w5 - p20 - w10;
    out[7] = p1 + p7 + p17 + p2 - p10 - p15 - w4 - p5 - p14;
