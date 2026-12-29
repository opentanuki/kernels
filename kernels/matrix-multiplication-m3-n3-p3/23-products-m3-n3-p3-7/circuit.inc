/* Generated from circuit C009792,
 * matrix-multiplication-23-products-m3-n3-p3-7.txt by tools/circuit_body.py:
 * 23 products and 107 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 14 negations. Inputs x, y and output
 * out. */
    const V v0 = y[1] - y[2] + y[7] - y[8];

    const V p0 = -(x[5] * v0);

    const V u0 = x[0] - x[2] - x[6] - x[7];
    const V v1 = y[3] + y[4];

    const V p1 = -(u0 * v1);

    const V u1 = x[2] + x[5] - x[8];
    const V v2 = y[6] + y[7] - y[8];

    const V p2 = u1 * v2;

    const V u2 = x[0] - x[2];
    const V v3 = y[3] + y[4] - y[6];

    const V p3 = u2 * v3;

    const V u3 = x[0] - x[2] + x[8];

    const V p4 = u3 * y[6];

    const V u4 = x[3] - x[5] - x[6];
    const V v4 = y[1] - y[2];

    const V p5 = -(u4 * v4);

    const V u5 = x[6] + x[7];

    const V p6 = -(u5 * y[4]);

    const V v5 = y[0] - y[3];

    const V p7 = x[6] * v5;

    const V u6 = x[3] + x[4] - x[5];

    const V p8 = -(u6 * y[8]);

    const V u7 = x[0] + x[3] - x[6];
    const V v6 = y[0] + y[1] + y[8];

    const V p9 = u7 * v6;

    const V u8 = x[1] + x[4] - x[7];
    const V v7 = y[4] - y[5];

    const V p10 = u8 * v7;
    const V p11 = x[8] * y[7];

    const V v8 = y[2] - y[5];

    const V p12 = x[4] * v8;

    const V u9 = x[3] + x[4];
    const V v9 = y[2] + y[8];

    const V p13 = u9 * v9;

    const V v10 = y[0] - y[3] + y[6];

    const V p14 = -(x[0] * v10);

    const V v11 = y[1] - y[4];

    const V p15 = x[6] * v11;

    const V v12 = y[4] - y[5] + y[8];

    const V p16 = -(x[1] * v12);

    const V u10 = x[0] - x[1] - x[2] - x[4] - x[6];
    const V v13 = y[3] + y[4] + y[8];

    const V p17 = -(u10 * v13);

    const V u11 = x[0] - x[4] - x[6];
    const V v14 = y[2] + y[3] + y[8];

    const V p18 = -(u11 * v14);

    const V u12 = x[1] - x[3] - x[4] + x[5] + x[8];

    const V p19 = u12 * y[8];

    const V u13 = x[4] + x[6];
    const V v15 = y[2] - y[4];

    const V p20 = -(u13 * v15);

    const V u14 = x[0] + x[1] - x[6] - x[7];

    const V p21 = -(u14 * y[3]);

    const V u15 = x[0] + x[5];
    const V v16 = y[1] - y[2] - y[6];

    const V p22 = u15 * v16;

    out[0] = p1 + p3 + p6 - p14 - p21;
    out[1] = p0 - p1 + p2 + p4 - p6 + p8 + p11 + p17 - p18 - p19 - p20 + p21 + p22;
    out[2] = -p1 - p6 + p16 + p17 - p18 - p20 + p21;
    out[3] = p5 + p7 + p9 - p13 + p14 + p18 - p22;
    out[4] = -p0 - p5 + p8 + p13 + p15 + p20;
    out[5] = p8 - p12 + p13;
    out[6] = p1 + p3 + p4 + p6 + p7;
    out[7] = p11 - p6 + p15;
    out[8] = -p6 - p8 + p10 - p12 + p16 + p19 - p20;
