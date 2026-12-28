/* Generated from circuit C003764, matrix-squaring-14-products-n3-2.txt by
 * tools/circuit_body.py: 14 products and 39 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u0 = x[5] - x[2];
    const V u1 = x[5] - x[3];
    const V u2 = x[3] + x[6];
    const V u3 = x[1] + x[7];
    const V u4 = x[6] + x[7];
    const V u5 = x[8] - u4;
    const V u6 = x[2] + u5;
    const V u7 = u6 - x[0];
    const V u8 = u7 - x[1];
    const V u9 = x[4] + u5;
    const V u10 = u9 - x[1];
    const V u11 = u10 - u0;
    const V u12 = u8 - u11;
    const V u13 = x[8] + u6;
    const V u14 = x[7] + u7;
    const V u15 = u13 - u14;
    const V u16 = u12 + u15;
    const V u17 = u15 - u2;
    const V u18 = x[5] + u11;
    const V u19 = u16 - u2;
    const V u20 = u4 + u17;

    const V p0 = u11 * x[6];
    const V p1 = u0 * x[7];
    const V p2 = u13 * u4;
    const V p3 = u2 * u18;
    const V p4 = x[3] * u8;
    const V p5 = u15 * x[2];
    const V p6 = u9 * u19;
    const V p7 = u3 * x[5];
    const V p8 = x[1] * u12;
    const V p9 = u16 * u4;
    const V p10 = u1 * u10;
    const V p11 = u14 * u20;
    const V p12 = u7 * u17;
    const V p13 = u5 * u5;

    const V s10 = p2 + p1;
    const V s4 = p10 + p7;
    const V s3 = p3 - p0;
    const V s1 = p7 - p1;
    const V hc0_2 = p13 - p12;
    const V hc0_1 = hc0_2 - p4;
    out[0] = hc0_1 + p5;
    out[1] = s1 - p8;
    out[2] = s1 + p5;
    out[3] = s3 - p4;
    const V hc4_1 = p13 - p6;
    out[4] = hc4_1 + s4;
    out[5] = s4 + s3;
    const V hc6_1 = p12 + p2;
    out[6] = hc6_1 - p11;
    const V hc7_1 = s10 - p9;
    out[7] = hc7_1 - p0;
    out[8] = s10 + p13;
