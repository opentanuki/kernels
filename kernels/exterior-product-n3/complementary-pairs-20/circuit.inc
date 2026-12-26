/* Generated from circuit C000971,
 * exterior-product-complementary-pairs-20-n3.txt by tools/circuit_body.py:
 * 20 products and 63 linear gates, of which 15 are weighted gates OT_FMA(v,
 * u, w), with 15 separate scalings and 0 negations. Inputs x, y and output
 * out. */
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
    const V ls1 = x[0] + x[1];
    const V lp1 = OT_FMA(0.5f*ls1, x[6], 0.5f);
    const V lq1 = OT_FMA(0.5f*ls1, x[6], -0.5f);
    const V lr1 = lp1 - x[1];
    const V lt1 = lq1 - x[1];
    const V rs1 = y[0] + y[1];
    const V rp1 = OT_FMA(0.5f*rs1, y[6], 0.5f);
    const V rq1 = OT_FMA(0.5f*rs1, y[6], -0.5f);
    const V rr1 = rp1 - y[1];
    const V rt1 = rq1 - y[1];

    const V p8 = lp1 * rp1;
    const V p9 = lq1 * rq1;
    const V p10 = lr1 * rr1;
    const V p11 = lt1 * rt1;

    const V h1 = p8 - p9;
    const V d1 = p10 - p11;
    const V v1 = h1 + d1;
    const V w1 = h1 - d1;
    const V u1 = OT_FMA(2*p8, p10, -2) - w1;
    out[1] = u1;
    out[6] = v1 + cx;
    const V ls2 = x[0] + x[2];
    const V lp2 = OT_FMA(0.5f*ls2, x[5], 0.5f);
    const V lq2 = OT_FMA(0.5f*ls2, x[5], -0.5f);
    const V lr2 = lp2 - x[2];
    const V lt2 = lq2 - x[2];
    const V rs2 = y[0] + y[2];
    const V rp2 = OT_FMA(0.5f*rs2, y[5], 0.5f);
    const V rq2 = OT_FMA(0.5f*rs2, y[5], -0.5f);
    const V rr2 = rp2 - y[2];
    const V rt2 = rq2 - y[2];

    const V p12 = lp2 * rp2;
    const V p13 = lq2 * rq2;
    const V p14 = lr2 * rr2;
    const V p15 = lt2 * rt2;

    const V h2 = p12 - p13;
    const V d2 = p14 - p15;
    const V v2 = h2 + d2;
    const V w2 = h2 - d2;
    const V u2 = OT_FMA(2*p12, p14, -2) - w2;
    out[2] = u2;
    out[5] = v2 - cy;
    const V ls4 = x[0] + x[4];
    const V lp4 = OT_FMA(0.5f*ls4, x[3], 0.5f);
    const V lq4 = OT_FMA(0.5f*ls4, x[3], -0.5f);
    const V lr4 = lp4 - x[4];
    const V lt4 = lq4 - x[4];
    const V rs4 = y[0] + y[4];
    const V rp4 = OT_FMA(0.5f*rs4, y[3], 0.5f);
    const V rq4 = OT_FMA(0.5f*rs4, y[3], -0.5f);
    const V rr4 = rp4 - y[4];
    const V rt4 = rq4 - y[4];

    const V p16 = lp4 * rp4;
    const V p17 = lq4 * rq4;
    const V p18 = lr4 * rr4;
    const V p19 = lt4 * rt4;

    const V h4 = p16 - p17;
    const V d4 = p18 - p19;
    const V v4 = h4 + d4;
    const V w4 = h4 - d4;
    const V u4 = OT_FMA(2*p16, p18, -2) - w4;
    out[4] = u4;
    out[3] = v4 + cz;
    out[0] = p0;
    out[7] = p1 + p2 + w1 - w2 + w4;
