/* Generated from circuit C001083,
 * degenerate-clifford-product-21-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 21 products and 49 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V x0 = x[0] + x[1];
    const V x1 = x[2] - x[0];
    const V x2 = x[4] + x[6];
    const V x3 = x[5] + x[6];
    const V x4 = x[5] + x[3];
    const V x5 = x[0] + x[4];
    const V x6 = x1 + x5;
    const V x7 = x2 - x[0];
    const V x8 = x[1] + x4;
    const V x9 = x4 - x1;
    const V x10 = x[7] + x8;
    const V x11 = x8 + x5;
    const V y0 = y[4] - y[0];
    const V y1 = y[5] - y[0];
    const V y2 = y[1] + y[4];
    const V y3 = y[4] - y[3];
    const V y4 = y1 - y[2];
    const V y5 = y3 - y[0];
    const V y6 = y[2] + y2;
    const V y7 = y[6] - y6;
    const V y8 = y[0] + y6;
    const V y9 = y8 - y[1];
    const V y10 = y[1] + y7;
    const V y11 = y10 - y[0];

    const V p0 = x[0] * y[3];
    const V p1 = x3 * y9;
    const V p2 = x[0] * y7;
    const V p3 = x6 * y2;
    const V p4 = x[2] * y[1];
    const V p5 = x11 * y[4];
    const V p6 = x[2] * y[5];
    const V p7 = x1 * y1;
    const V p8 = x[3] * y[0];
    const V p9 = x[0] * y4;
    const V p10 = x9 * y0;
    const V p11 = x[6] * y8;
    const V p12 = x7 * y6;
    const V p13 = x0 * y10;
    const V p14 = x[1] * y[2];
    const V p15 = x[4] * y5;
    const V p16 = x5 * y3;
    const V p17 = x[1] * y11;
    const V p18 = x10 * y[0];
    const V p19 = x[0] * y[7];
    const V p20 = x[0] * y[0];

    const V w2 = p8 - p4;
    const V w4 = p7 - p6;
    const V w5 = p16 + p0;
    const V w10 = w2 - p5;
    const V w11 = p11 - p4;
    out[0] = p20;
    out[1] = p13 - p17 - p2;
    out[2] = -p9 - w4;
    out[3] = w2 + p0 + p14;
    out[4] = w5 - p15;
    out[5] = -p10 - w4 - p3 - w10;
    out[6] = p2 + p3 + w11 - p12;
    out[7] = p18 + p19 + p17 + p14 + w11 - p1 - p6 - w5 - w10;
