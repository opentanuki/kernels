/* Generated from circuit C004090,
 * degenerate-clifford-outer-product-23-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 23 products and 39 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[0] * y[7];
    const V p2 = x[7] * y[0];

    const V lf = x[1] - x[4];
    const V rf = y[1] - y[2];
    const V lg = lf - x[2];
    const V rg = rf - y[4];

    const V p3 = x[4] * y[2];
    const V p4 = lf * rf;
    const V p5 = x[2] * y[4];
    const V p6 = x[1] * rg;
    const V p7 = lg * y[1];

    const V cd = p3 - p4;
    const V cx = p5 - p3;
    const V cy = cd + p6;
    const V cz = cd + p7;
    const V l1 = x[0] - x[6];
    const V r1 = y[0] + y[1];
    const V i1 = x[1] - l1;
    const V j1 = r1 + y[6];

    const V p8 = x[6] * y[1];
    const V p9 = l1 * r1;
    const V p10 = x[1] * y[6];
    const V p11 = i1 * y[0];
    const V p12 = x[0] * j1;

    const V d1 = p8 + p9;
    const V u1 = d1 + p11;
    const V v1 = p12 - d1;
    const V w1 = p8 + p10;
    out[1] = u1;
    out[6] = v1 + cx;
    const V l2 = x[0] - x[5];
    const V r2 = y[0] + y[2];
    const V i2 = x[2] - l2;
    const V j2 = r2 + y[5];

    const V p13 = x[5] * y[2];
    const V p14 = l2 * r2;
    const V p15 = x[2] * y[5];
    const V p16 = i2 * y[0];
    const V p17 = x[0] * j2;

    const V d2 = p13 + p14;
    const V u2 = d2 + p16;
    const V v2 = p17 - d2;
    const V w2 = p13 + p15;
    out[2] = u2;
    out[5] = v2 - cy;
    const V l4 = x[0] - x[3];
    const V r4 = y[0] + y[4];
    const V i4 = x[4] - l4;
    const V j4 = r4 + y[3];

    const V p18 = x[3] * y[4];
    const V p19 = l4 * r4;
    const V p20 = x[4] * y[3];
    const V p21 = i4 * y[0];
    const V p22 = x[0] * j4;

    const V d4 = p18 + p19;
    const V u4 = d4 + p21;
    const V v4 = p22 - d4;
    const V w4 = p18 + p20;
    out[4] = u4;
    out[3] = v4 + cz;
    out[0] = p0;
    out[7] = p1 + p2 + w1 - w2 + w4;
