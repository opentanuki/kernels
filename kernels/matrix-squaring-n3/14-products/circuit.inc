/* Generated from circuit C003687, matrix-squaring-14-products-n3.txt by
 * tools/circuit_body.py: 14 products and 40 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u0 = x[0] + x[1];
    const V u1 = x[1] + x[2];
    const V u2 = x[4] + u0;
    const V u3 = x[5] - x[3];
    const V u4 = x[2] - x[5];
    const V u5 = x[1] - x[6];
    const V u6 = x[1] + x[7];
    const V u7 = x[6] + x[7];
    const V u8 = x[8] + u0;
    const V u9 = u2 - u6;
    const V u10 = u8 - x[6];
    const V u11 = u4 + u8;
    const V u12 = u11 - u1;
    const V u13 = x[4] + x[3];
    const V u14 = u0 - u13;
    const V u15 = u14 - u11;
    const V u16 = u15 + u7;
    const V u17 = u16 - u3;
    const V u18 = u16 + u9;
    const V u19 = u15 + x[6];
    const V u20 = u18 - u3;

    const V p0 = u2 * u14;
    const V p1 = u7 * x[5];
    const V p2 = u17 * u4;
    const V p3 = u16 * x[2];
    const V p4 = u9 * x[3];
    const V p5 = x[7] * u3;
    const V p6 = u6 * u15;
    const V p7 = u18 * x[1];
    const V p8 = u10 * u1;
    const V p9 = u20 * u8;
    const V p10 = x[6] * u12;
    const V p11 = u5 * u11;
    const V p12 = u19 * u1;
    const V p13 = u0 * u0;

    const V s10 = p1 + p10;
    const V s3 = p3 - p12;
    const V s2 = p5 - p4;
    const V s1 = p10 + p11;
    out[0] = p13 - s1 - p7;
    out[1] = s3 + p7;
    out[2] = p8 - s1;
    out[3] = p1 - s2;
    out[4] = p13 + s2 - p0;
    out[5] = p2 + p1 - p3;
    out[6] = s10 - p5;
    out[7] = p5 - p6 - s3;
    out[8] = s10 + p13 - p9 - p8;
