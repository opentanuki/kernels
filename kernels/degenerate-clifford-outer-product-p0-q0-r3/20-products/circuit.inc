/* Generated from circuit C003393,
 * degenerate-clifford-outer-product-20-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 20 products and 51 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V x0 = x[0] + x[1];
    const V x1 = x[0] + x[3];
    const V x2 = x[4] - x1;
    const V x3 = x[0] + x2;
    const V x4 = x[1] + x[4];
    const V x5 = x[2] + x4;
    const V x6 = x[5] - x0;
    const V x7 = x6 - x[2];
    const V x8 = x[0] + x7;
    const V x9 = x[0] + x6;
    const V x10 = x[0] + x[6];
    const V x11 = x[1] + x[6];
    const V x12 = x[0] + x11;
    const V y0 = y[3] - y[2];
    const V y1 = y0 - y[0];
    const V y2 = y[4] - y0;
    const V y3 = y[0] + y2;
    const V y4 = y[3] + y3;
    const V y5 = y[1] + y4;
    const V y6 = y[0] + y[5];
    const V y7 = y[2] + y[5];
    const V y8 = y[0] + y7;
    const V y9 = y[6] - y5;
    const V y10 = y[0] + y9;
    const V y11 = y[1] + y9;
    const V y12 = y[0] + y11;

    const V p0 = x0 * y[2];
    const V p1 = x[2] * y[1];
    const V p2 = x4 * y4;
    const V p3 = x5 * y[4];
    const V p4 = x[4] * y5;
    const V p5 = x12 * y12;
    const V p6 = x11 * y11;
    const V p7 = x10 * y10;
    const V p8 = x[6] * y9;
    const V p9 = x7 * y[5];
    const V p10 = x8 * y6;
    const V p11 = x6 * y7;
    const V p12 = x9 * y8;
    const V p13 = x1 * y0;
    const V p14 = x[3] * y1;
    const V p15 = x2 * y2;
    const V p16 = x3 * y3;
    const V p17 = x[7] * y[0];
    const V p18 = x[0] * y[7];
    const V p19 = x[0] * y[0];

    const V u1 = p5 - p6;
    const V u4 = p11 - p12;
    const V u5 = u4 - p9;
    const V u7 = p13 - p14;
    const V u10 = u7 + p16 - p15;
    const V u11 = p0 - p2;
    const V u12 = u11 + u10 + u1;
    out[0] = p19;
    out[1] = u1 + p8 - p7;
    out[2] = -u5 - p10;
    out[3] = u7 + p0 - p1;
    out[4] = u10;
    out[5] = -u4 - u11 - p4;
    out[6] = u12 + p3;
    out[7] = p5 + p18 + p17 + p13 - u5 - u12 - p8 - p15 - p12;
