/* Generated from circuit C002720, sl4-lie-bracket-108-products.txt by
 * tools/circuit_body.py: 108 products and 101 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V xd1 = x[13] - x[12];
    const V xd2 = x[14] - x[13];
    const V yd1 = y[13] - y[12];
    const V yd2 = y[14] - y[13];

    const V p0001 = x[12] * y[0];
    const V p0100 = x[0] * y[12];
    const V p0111 = x[0] * yd1;
    const V p1101 = xd1 * y[0];
    const V p0221 = x[1] * y[7];
    const V p2102 = x[7] * y[1];
    const V p0331 = x[2] * y[10];
    const V p3103 = x[10] * y[2];

    out[0] = p0001 - p0100 + p0111 - p1101 + p0221 - p2102 + p0331 - p3103;

    const V p0002 = x[12] * y[1];
    const V p0200 = x[1] * y[12];
    const V p0112 = x[0] * y[4];
    const V p1201 = x[4] * y[0];
    const V p0222 = x[1] * yd2;
    const V p2202 = xd2 * y[1];
    const V p0332 = x[2] * y[11];
    const V p3203 = x[11] * y[2];

    out[1] = p0002 - p0200 + p0112 - p1201 + p0222 - p2202 + p0332 - p3203;

    const V p0003 = x[12] * y[2];
    const V p0300 = x[2] * y[12];
    const V p0113 = x[0] * y[5];
    const V p1301 = x[5] * y[0];
    const V p0223 = x[1] * y[8];
    const V p2302 = x[8] * y[1];
    const V p0333 = x[2] * y[14];
    const V p3303 = x[14] * y[2];

    out[2] = p0003 - p0300 + p0113 - p1301 + p0223 - p2302 - p0333 + p3303;

    const V p1000 = x[3] * y[12];
    const V p0010 = x[12] * y[3];
    const V p1110 = xd1 * y[3];
    const V p1011 = x[3] * yd1;
    const V p1220 = x[4] * y[6];
    const V p2012 = x[6] * y[4];
    const V p1330 = x[5] * y[9];
    const V p3013 = x[9] * y[5];

    out[3] = p1000 - p0010 + p1110 - p1011 + p1220 - p2012 + p1330 - p3013;

    const V p1002 = x[3] * y[1];
    const V p0210 = x[1] * y[3];
    const V p1112 = xd1 * y[4];
    const V p1211 = x[4] * yd1;
    const V p1222 = x[4] * yd2;
    const V p2212 = xd2 * y[4];
    const V p1332 = x[5] * y[11];
    const V p3213 = x[11] * y[5];

    out[4] = p1002 - p0210 + p1112 - p1211 + p1222 - p2212 + p1332 - p3213;

    const V p1003 = x[3] * y[2];
    const V p0310 = x[2] * y[3];
    const V p1113 = xd1 * y[5];
    const V p1311 = x[5] * yd1;
    const V p1223 = x[4] * y[8];
    const V p2312 = x[8] * y[4];
    const V p1333 = x[5] * y[14];
    const V p3313 = x[14] * y[5];

    out[5] = p1003 - p0310 + p1113 - p1311 + p1223 - p2312 - p1333 + p3313;

    const V p2000 = x[6] * y[12];
    const V p0020 = x[12] * y[6];
    const V p2110 = x[7] * y[3];
    const V p1021 = x[3] * y[7];
    const V p2220 = xd2 * y[6];
    const V p2022 = x[6] * yd2;
    const V p2330 = x[8] * y[9];
    const V p3023 = x[9] * y[8];

    out[6] = p2000 - p0020 + p2110 - p1021 + p2220 - p2022 + p2330 - p3023;

    const V p2001 = x[6] * y[0];
    const V p0120 = x[0] * y[6];
    const V p2111 = x[7] * yd1;
    const V p1121 = xd1 * y[7];
    const V p2221 = xd2 * y[7];
    const V p2122 = x[7] * yd2;
    const V p2331 = x[8] * y[10];
    const V p3123 = x[10] * y[8];

    out[7] = p2001 - p0120 + p2111 - p1121 + p2221 - p2122 + p2331 - p3123;

    const V p2003 = x[6] * y[2];
    const V p0320 = x[2] * y[6];
    const V p2113 = x[7] * y[5];
    const V p1321 = x[5] * y[7];
    const V p2223 = xd2 * y[8];
    const V p2322 = x[8] * yd2;
    const V p2333 = x[8] * y[14];
    const V p3323 = x[14] * y[8];

    out[8] = p2003 - p0320 + p2113 - p1321 + p2223 - p2322 - p2333 + p3323;

    const V p3000 = x[9] * y[12];
    const V p0030 = x[12] * y[9];
    const V p3110 = x[10] * y[3];
    const V p1031 = x[3] * y[10];
    const V p3220 = x[11] * y[6];
    const V p2032 = x[6] * y[11];
    const V p3330 = x[14] * y[9];
    const V p3033 = x[9] * y[14];

    out[9] = p3000 - p0030 + p3110 - p1031 + p3220 - p2032 - p3330 + p3033;

    const V p3001 = x[9] * y[0];
    const V p0130 = x[0] * y[9];
    const V p3111 = x[10] * yd1;
    const V p1131 = xd1 * y[10];
    const V p3221 = x[11] * y[7];
    const V p2132 = x[7] * y[11];
    const V p3331 = x[14] * y[10];
    const V p3133 = x[10] * y[14];

    out[10] = p3001 - p0130 + p3111 - p1131 + p3221 - p2132 - p3331 + p3133;

    const V p3002 = x[9] * y[1];
    const V p0230 = x[1] * y[9];
    const V p3112 = x[10] * y[4];
    const V p1231 = x[4] * y[10];
    const V p3222 = x[11] * yd2;
    const V p2232 = xd2 * y[11];
    const V p3332 = x[14] * y[11];
    const V p3233 = x[11] * y[14];

    out[11] = p3002 - p0230 + p3112 - p1231 + p3222 - p2232 - p3332 + p3233;

    const V p0110 = x[0] * y[3];
    const V p1001 = x[3] * y[0];

    const V e01 = p0110 - p1001;

    const V p0220 = x[1] * y[6];
    const V p2002 = x[6] * y[1];

    const V e02 = p0220 - p2002;

    const V p0330 = x[2] * y[9];
    const V p3003 = x[9] * y[2];

    const V e03 = p0330 - p3003;

    const V p1221 = x[4] * y[7];
    const V p2112 = x[7] * y[4];

    const V e12 = p1221 - p2112;

    const V p1331 = x[5] * y[10];
    const V p3113 = x[10] * y[5];

    const V e13 = p1331 - p3113;

    const V p2332 = x[8] * y[11];
    const V p3223 = x[11] * y[8];

    const V e23 = p2332 - p3223;
    out[12] = e01 + e02 + e03;
    out[13] = e02 + e03 + e12 + e13;
    out[14] = e03 + e13 + e23;
