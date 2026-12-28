/* Generated from circuit C005936,
 * split-octonion-multiplication-26-products-3.txt by tools/circuit_body.py:
 * 26 products and 49 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V x0 = x[5] - x[3];
    const V x1 = x[2] + x[7];
    const V x2 = x[4] + x1;
    const V x3 = x[6] + x1;
    const V x4 = x0 - x[1];
    const V x5 = x2 - x[2];
    const V x6 = x5 - x[3];
    const V x7 = x5 - x[6];
    const V x8 = x7 + x4;
    const V y0 = y[7] - y[6];
    const V y1 = y[4] + y0;
    const V y2 = y[2] - y[0];
    const V y3 = y[3] + y2;
    const V y4 = y[1] + y[0];
    const V y5 = y[6] + y4;
    const V y6 = y5 - y[2];
    const V y7 = y[3] + y4;
    const V y8 = y1 - y7;
    const V y9 = y[7] - y[3];
    const V y10 = y9 - y[1];

    const V p0 = x4 * y2;
    const V p1 = x1 * y10;
    const V p2 = x[1] * y[4];
    const V p3 = x[2] * y[7];
    const V p4 = x[4] * y[6];
    const V p5 = x3 * y[3];
    const V p6 = x[4] * y[5];
    const V p7 = x[5] * y[2];
    const V p8 = x[3] * y[6];
    const V p9 = x[0] * y[1];
    const V p10 = x8 * y[0];
    const V p11 = x[0] * y[2];
    const V p12 = x[5] * y1;
    const V p13 = x[6] * y[5];
    const V p14 = x2 * y[1];
    const V p15 = x0 * y0;
    const V p16 = x[3] * y6;
    const V p17 = x[2] * y[5];
    const V p18 = x[7] * y[5];
    const V p19 = x6 * y5;
    const V p20 = x[0] * y[0];
    const V p21 = x[0] * y[3];
    const V p22 = x[1] * y3;
    const V p23 = x[6] * y[4];
    const V p24 = x[7] * y8;
    const V p25 = x4 * y[7];

    const V z0 = p1 - p3;
    const V z1 = p19 - p4 - p14;
    const V z2 = p16 + p7 - p0;
    const V z3 = p8 - p15;
    out[0] = p2 + p17 + p20 + p8;
    out[1] = p9 + p13 - p25 - z3;
    out[2] = p11 + p3 + p4 - p23;
    out[3] = p12 + p21 + z3 - p6;
    out[4] = p24 + p16 + z1 - z0;
    out[5] = p18 + z2 - p22 - p8;
    out[6] = z1 + z2 - p10;
    out[7] = p5 + p7 + z0 + p14;
