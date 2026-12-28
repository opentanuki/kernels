/* Generated from circuit C003627,
 * degenerate-clifford-outer-product-22-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 22 products and 43 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V x0 = x[5] - x[4];
    const V x1 = x[0] + x[1];
    const V x2 = x[6] - x[5];
    const V x3 = x[4] - x[1];
    const V x4 = x[0] + x[4];
    const V x5 = x[6] + x[3];
    const V x6 = x[2] + x3;
    const V x7 = x[7] + x5;
    const V x8 = x1 + x5;
    const V x9 = x6 + x8;
    const V y0 = y[4] + y[5];
    const V y1 = y[4] - y[0];
    const V y2 = y[6] - y[0];
    const V y3 = y[4] - y[3];
    const V y4 = y[2] + y[4];
    const V y5 = y3 - y[0];
    const V y6 = y4 - y[1];
    const V y7 = y[1] + y2;
    const V y8 = y[0] + y6;
    const V y9 = y8 - y[2];

    const V p0 = x7 * y[0];
    const V p1 = x[0] * y[2];
    const V p2 = x2 * y9;
    const V p3 = x0 * y6;
    const V p4 = x3 * y4;
    const V p5 = x[2] * y0;
    const V p6 = x[1] * y[2];
    const V p7 = x9 * y[4];
    const V p8 = x[1] * y[6];
    const V p9 = x1 * y2;
    const V p10 = x[2] * y[0];
    const V p11 = x[0] * y7;
    const V p12 = x8 * y1;
    const V p13 = x[5] * y8;
    const V p14 = x[0] * y[5];
    const V p15 = x[2] * y[1];
    const V p16 = x[0] * y[7];
    const V p17 = x[3] * y[0];
    const V p18 = x[4] * y5;
    const V p19 = x4 * y3;
    const V p20 = x[0] * y[0];
    const V p21 = x[0] * y[3];

    const V w4 = p19 + p21;
    const V w5 = p8 - p9;
    const V w7 = p4 + p6;
    const V w8 = p7 - p17;
    out[0] = p20;
    out[1] = p11 + w5;
    out[2] = p1 + p10;
    out[3] = p6 + p17 + p21 - p15;
    out[4] = w4 - p18;
    out[5] = p14 + p13 - p3 - w7;
    out[6] = w8 - p12 - w5 - w7;
    out[7] = p0 + p16 + p8 + w8 - p2 - p5 - w4 - p13;
