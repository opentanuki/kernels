/* Generated from circuit C009794,
 * matrix-multiplication-23-products-m3-n3-p3-9.txt by tools/circuit_body.py:
 * 23 products and 98 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 7 negations. Inputs x, y and output
 * out. */
    const V u0 = x[0] - x[1] - x[2] + x[3] - x[4] - x[7] - x[8];

    const V p0 = -(u0 * y[4]);

    const V u1 = x[0] + x[3];
    const V v0 = y[1] + y[4];

    const V p1 = u1 * v0;

    const V v1 = y[0] - y[1] + y[3] - y[4] - y[5] + y[6] - y[8];

    const V p2 = x[4] * v1;

    const V u2 = x[0] + x[3] - x[4];
    const V v2 = y[0] - y[1] - y[4];

    const V p3 = u2 * v2;

    const V u3 = x[3] - x[4];
    const V v3 = y[0] - y[1];

    const V p4 = u3 * v3;
    const V p5 = -(x[0] * y[0]);

    const V u4 = x[0] + x[6] + x[7];
    const V v4 = y[0] - y[2] + y[5];

    const V p6 = u4 * v4;

    const V u5 = x[0] + x[6];
    const V v5 = y[2] - y[5];

    const V p7 = -(u5 * v5);

    const V u6 = x[6] + x[7];
    const V v6 = y[0] - y[2];

    const V p8 = u6 * v6;

    const V u7 = x[0] + x[1] - x[2] - x[4] + x[5] + x[6] + x[7];

    const V p9 = u7 * y[5];

    const V v7 = y[0] - y[2] - y[3] + y[4] + y[5] + y[6] - y[7];

    const V p10 = -(x[7] * v7);

    const V u8 = x[2] + x[7] + x[8];
    const V v8 = y[4] + y[6] - y[7];

    const V p11 = u8 * v8;

    const V u9 = x[2] + x[8];
    const V v9 = y[4] - y[7];

    const V p12 = -(u9 * v9);
    const V p13 = x[2] * y[6];

    const V u10 = x[7] + x[8];
    const V v10 = y[6] - y[7];

    const V p14 = u10 * v10;

    const V u11 = x[2] + x[4] - x[5];
    const V v11 = y[5] - y[6] + y[8];

    const V p15 = u11 * v11;

    const V u12 = x[2] - x[5];
    const V v12 = y[5] + y[8];

    const V p16 = -(u12 * v12);

    const V u13 = x[4] - x[5];
    const V v13 = y[6] - y[8];

    const V p17 = u13 * v13;
    const V p18 = x[1] * y[3];
    const V p19 = x[5] * y[7];
    const V p20 = x[3] * y[2];
    const V p21 = x[6] * y[1];
    const V p22 = x[8] * y[8];

    out[0] = p13 - p5 + p18;
    out[1] = p0 - p3 + p4 - p5 - p11 + p13 + p14;
    out[2] = -p5 - p6 + p8 + p9 + p13 + p15 + p17;
    out[3] = p1 + p2 + p3 + p5 + p13 + p15 + p16;
    out[4] = p1 + p3 - p4 + p5 + p19;
    out[5] = p13 + p15 + p16 + p17 + p20;
    out[6] = p5 + p6 - p7 + p10 + p11 + p12 - p13;
    out[7] = p11 + p12 - p13 - p14 + p21;
    out[8] = p5 + p6 - p7 - p8 + p22;
