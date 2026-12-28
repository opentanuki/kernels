/* Generated from circuit C003612,
 * degenerate-clifford-outer-product-21-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 21 products and 47 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V x0 = x[1] - x[0];
    const V x1 = x[2] - x[0];
    const V x2 = x0 + x[2];
    const V x3 = x[0] + x[3];
    const V x4 = x[4] - x3;
    const V x5 = x[0] + x4;
    const V x6 = x1 + x[6];
    const V x7 = x[4] + x6;
    const V x8 = x[5] + x6;
    const V x9 = x[7] - x[6];
    const V y0 = y[1] + y[2];
    const V y1 = y[0] + y0;
    const V y2 = y[0] + y[3];
    const V y3 = y[2] + y[4];
    const V y4 = y1 + y[4];
    const V y5 = y[3] + y[4];
    const V y6 = y[0] + y5;
    const V y7 = y[5] - y[2];
    const V y8 = y7 - y[0];
    const V y9 = y[6] - y[0];
    const V y10 = y9 - y[1];

    const V p0 = x3 * y6;
    const V p1 = x[0] * y10;
    const V p2 = x[6] * y1;
    const V p3 = x7 * y0;
    const V p4 = x2 * y3;
    const V p5 = x[5] * y[0];
    const V p6 = x[0] * y[0];
    const V p7 = x8 * y[2];
    const V p8 = x5 * y[3];
    const V p9 = x[0] * y[5];
    const V p10 = x1 * y7;
    const V p11 = x[2] * y8;
    const V p12 = x0 * y9;
    const V p13 = x[1] * y[6];
    const V p14 = x[1] * y[4];
    const V p15 = x[2] * y4;
    const V p16 = x4 * y2;
    const V p17 = x[3] * y5;
    const V p18 = x[4] * y[1];
    const V p19 = x9 * y[0];
    const V p20 = x[0] * y[7];

    const V u4 = -p9 - p10;
    const V u5 = u4 + p11;
    const V u7 = p0 - p17;
    const V u9 = -u5 - p6 - p15;
    const V u10 = u7 - p8;
    out[0] = p6;
    out[1] = p13 - p12 - p1;
    out[2] = -u5;
    out[3] = u9 + u7 + p4 - p14;
    out[4] = u10 + p16;
    out[5] = p9 + p5 + p14 - p18;
    out[6] = p2 + p18 + p1 - u9 - p3;
    out[7] = u4 + p20 + p2 + p19 + p13 + p0 - u10 - p7;
