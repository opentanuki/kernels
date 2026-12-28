/* Generated from circuit C006141,
 * degenerate-clifford-outer-product-21-products-p0-q0-r3-2.txt by
 * tools/circuit_body.py: 21 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V x0 = x[2] - x[0];
    const V x1 = x[1] + x0;
    const V x2 = x[0] + x[3];
    const V x3 = x[4] - x2;
    const V x4 = x[0] + x3;
    const V x5 = x0 + x[4];
    const V x6 = x[5] - x0;
    const V x7 = x[6] - x[0];
    const V x8 = x[1] + x7;
    const V x9 = x[0] + x8;
    const V y0 = y[0] + y[1];
    const V y1 = y[1] + y[2];
    const V y2 = y[0] + y[3];
    const V y3 = y[2] + y[4];
    const V y4 = y0 + y3;
    const V y5 = y[3] + y[4];
    const V y6 = y[0] + y5;
    const V y7 = y[5] - y[0];
    const V y8 = y7 - y[2];
    const V y9 = y[6] - y0;
    const V y10 = y[0] + y9;
    const V y11 = y[1] + y9;

    const V p0 = x[1] * y[4];
    const V p1 = x[4] * y[1];
    const V p2 = x[2] * y4;
    const V p3 = x5 * y1;
    const V p4 = x1 * y3;
    const V p5 = x[2] * y[5];
    const V p6 = x0 * y7;
    const V p7 = x[5] * y[2];
    const V p8 = x6 * y[0];
    const V p9 = x[0] * y8;
    const V p10 = x9 * y[6];
    const V p11 = x8 * y11;
    const V p12 = x[6] * y10;
    const V p13 = x7 * y9;
    const V p14 = x2 * y6;
    const V p15 = x[3] * y5;
    const V p16 = x3 * y2;
    const V p17 = x4 * y[3];
    const V p18 = x[7] * y[0];
    const V p19 = x[0] * y[7];
    const V p20 = x[0] * y[0];

    const V u3 = p13 - p12;
    const V u5 = p6 - p5;
    const V u6 = u5 + p9;
    const V u8 = p14 - p15;
    const V u10 = -u6 - p20 - p2;
    const V u11 = u8 - p17;
    out[0] = p20;
    out[1] = u3 + p10 - p11;
    out[2] = -u6;
    out[3] = u8 + u10 + p4 - p0;
    out[4] = u11 + p16;
    out[5] = p8 + p0 - u5 - p1;
    out[6] = p1 - u3 - u10 - p3;
    out[7] = p19 + p18 + p14 + p10 - u11 - p7 - p5 - p12;
