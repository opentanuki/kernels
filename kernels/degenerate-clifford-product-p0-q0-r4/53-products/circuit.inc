/* Generated from circuit C003320,
 * degenerate-clifford-product-53-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 53 products and 450 linear gates, of which 138 are
 * weighted gates OT_FMA(v, u, w), with 168 separate scalings and 11
 * negations. Inputs x, y and output out. */
    const V o0 = x[0] * y[0];

    const V x0 = OT_FMA(OT_FMA(x[4], x[1], -0.5f), x[6], -4) + 6*x[12];
    const V x1 = OT_FMA(x[2] - x[4], x[3], -2) + 6*x[10];
    const V x2 = OT_FMA(OT_FMA(-x[2], x[1], 0.5f), x[5], 2) + 3*x[9];
    const V x3 = OT_FMA(OT_FMA(OT_FMA(0.25f*x[1], x[2], 0.5f), x[4], 0.5f) + 0.75f*x[8] - x[3] + x[5] + 1.5f*x[9], x[6], -2) + 3*x[10] + 3*x[12];
    const V x4 = OT_FMA(OT_FMA(-x[2], x[1], -0.5f), x[5], 2) - 3*x[9];
    const V x5 = OT_FMA(x[2] + x[4], x[3], 2) + 6*x[10];
    const V x6 = OT_FMA(OT_FMA(OT_FMA(-0.25f*x[1], x[2], 0.5f), x[4], -0.5f) + 0.75f*x[8] + x[3] + x[5] - 1.5f*x[9], x[6], 2) + 3*x[10] - 3*x[12];
    const V x7 = OT_FMA(OT_FMA(-x[4], x[1], -0.5f), x[6], -4) - 6*x[12];
    const V x8 = OT_FMA(OT_FMA(OT_FMA(0.25f*x[1], x[2], -0.5f), x[4], -0.5f) + 0.75f*x[8] + x[3] - x[5] + 1.5f*x[9], x[6], -2) - 3*x[10] - 3*x[12];
    const V x9 = OT_FMA(OT_FMA(OT_FMA(-0.25f*x[1], x[2], -0.5f), x[4], 0.5f) + 0.75f*x[8] - x[3] - x[5] - 1.5f*x[9], x[6], 2) - 3*x[10] + 3*x[12];
    const V y0 = OT_FMA(OT_FMA(y[4], y[1], -0.5f), y[6], -4) + 6*y[12];
    const V y1 = OT_FMA(y[2] - y[4], y[3], -2) + 6*y[10];
    const V y2 = OT_FMA(OT_FMA(-y[2], y[1], 0.5f), y[5], 2) + 3*y[9];
    const V y3 = OT_FMA(OT_FMA(OT_FMA(0.25f*y[1], y[2], 0.5f), y[4], 0.5f) + 0.75f*y[8] - y[3] + y[5] + 1.5f*y[9], y[6], -2) + 3*y[10] + 3*y[12];
    const V y4 = OT_FMA(OT_FMA(-y[2], y[1], -0.5f), y[5], 2) - 3*y[9];
    const V y5 = OT_FMA(y[2] + y[4], y[3], 2) + 6*y[10];
    const V y6 = OT_FMA(OT_FMA(OT_FMA(-0.25f*y[1], y[2], 0.5f), y[4], -0.5f) + 0.75f*y[8] + y[3] + y[5] - 1.5f*y[9], y[6], 2) + 3*y[10] - 3*y[12];
    const V y7 = OT_FMA(OT_FMA(-y[4], y[1], -0.5f), y[6], -4) - 6*y[12];
    const V y8 = OT_FMA(OT_FMA(OT_FMA(0.25f*y[1], y[2], -0.5f), y[4], -0.5f) + 0.75f*y[8] + y[3] - y[5] + 1.5f*y[9], y[6], -2) - 3*y[10] - 3*y[12];
    const V y9 = OT_FMA(OT_FMA(OT_FMA(-0.25f*y[1], y[2], -0.5f), y[4], 0.5f) + 0.75f*y[8] - y[3] - y[5] - 1.5f*y[9], y[6], 2) - 3*y[10] + 3*y[12];
    const V u0 = OT_FMA(OT_FMA(-x[4], x[1], 0.5f), x[3], 2) + 3*x[9];
    const V u1 = OT_FMA(x[4] - x[2], x[5], -2) + 6*x[12];
    const V u2 = OT_FMA(OT_FMA(x[2], x[1], -0.5f), x[6], 4) + 6*x[10];
    const V u3 = OT_FMA(OT_FMA(OT_FMA(0.25f*x[1], x[2], 0.5f), x[4], 0.5f) + 0.75f*x[8] + x[3] - x[5] + 1.5f*x[9], x[6], 2) + 3*x[10] + 3*x[12];
    const V u4 = OT_FMA(OT_FMA(x[2], x[1], 0.5f), x[6], -4) + 6*x[10];
    const V u5 = OT_FMA(-x[2] - x[4], x[5], -2) - 6*x[12];
    const V u6 = OT_FMA(OT_FMA(OT_FMA(-0.25f*x[1], x[2], 0.5f), x[4], -0.5f) + 0.75f*x[8] - x[3] - x[5] - 1.5f*x[9], x[6], -2) + 3*x[10] - 3*x[12];
    const V u7 = OT_FMA(OT_FMA(x[4], x[1], 0.5f), x[3], -2) + 3*x[9];
    const V u8 = OT_FMA(OT_FMA(OT_FMA(0.25f*x[1], x[2], -0.5f), x[4], -0.5f) + 0.75f*x[8] - x[3] + x[5] + 1.5f*x[9], x[6], 2) - 3*x[10] - 3*x[12];
    const V u9 = OT_FMA(OT_FMA(OT_FMA(-0.25f*x[1], x[2], -0.5f), x[4], 0.5f) + 0.75f*x[8] + x[3] + x[5] - 1.5f*x[9], x[6], -2) - 3*x[10] + 3*x[12];
    const V v0 = OT_FMA(OT_FMA(-y[4], y[1], 0.5f), y[3], 2) + 3*y[9];
    const V v1 = OT_FMA(y[4] - y[2], y[5], -2) + 6*y[12];
    const V v2 = OT_FMA(OT_FMA(y[2], y[1], -0.5f), y[6], 4) + 6*y[10];
    const V v3 = OT_FMA(OT_FMA(OT_FMA(0.25f*y[1], y[2], 0.5f), y[4], 0.5f) + 0.75f*y[8] + y[3] - y[5] + 1.5f*y[9], y[6], 2) + 3*y[10] + 3*y[12];
    const V v4 = OT_FMA(OT_FMA(y[2], y[1], 0.5f), y[6], -4) + 6*y[10];
    const V v5 = OT_FMA(-y[2] - y[4], y[5], -2) - 6*y[12];
    const V v6 = OT_FMA(OT_FMA(OT_FMA(-0.25f*y[1], y[2], 0.5f), y[4], -0.5f) + 0.75f*y[8] - y[3] - y[5] - 1.5f*y[9], y[6], -2) + 3*y[10] - 3*y[12];
    const V v7 = OT_FMA(OT_FMA(y[4], y[1], 0.5f), y[3], -2) + 3*y[9];
    const V v8 = OT_FMA(OT_FMA(OT_FMA(0.25f*y[1], y[2], -0.5f), y[4], -0.5f) + 0.75f*y[8] - y[3] + y[5] + 1.5f*y[9], y[6], 2) - 3*y[10] - 3*y[12];
    const V v9 = OT_FMA(OT_FMA(OT_FMA(-0.25f*y[1], y[2], -0.5f), y[4], 0.5f) + 0.75f*y[8] + y[3] + y[5] - 1.5f*y[9], y[6], -2) - 3*y[10] + 3*y[12];

    const V p0 = x0 * y0;
    const V q0 = u0 * v0;

    const V sx0 = x[0] + x0;
    const V sy0 = y[0] + y0;

    const V r0 = sx0 * sy0;

    const V c0 = r0 - p0 - o0;
    const V z0 = p0 - q0;

    const V p1 = x1 * y1;
    const V q1 = u1 * v1;

    const V sx1 = x[0] + x1;
    const V sy1 = y[0] + y1;

    const V r1 = sx1 * sy1;

    const V c1 = r1 - p1 - o0;
    const V z1 = p1 - q1;

    const V p2 = x2 * y2;
    const V q2 = u2 * v2;

    const V sx2 = x[0] + x2;
    const V sy2 = y[0] + y2;

    const V r2 = sx2 * sy2;

    const V c2 = r2 - p2 - o0;
    const V z2 = p2 - q2;

    const V p3 = x3 * y3;
    const V q3 = u3 * v3;

    const V sx3 = x[0] + x3;
    const V sy3 = y[0] + y3;

    const V r3 = sx3 * sy3;

    const V c3 = r3 - p3 - o0;
    const V z3 = p3 - q3;

    const V p4 = x4 * y4;
    const V q4 = u4 * v4;

    const V sx4 = x[0] + x4;
    const V sy4 = y[0] + y4;

    const V r4 = sx4 * sy4;

    const V c4 = r4 - p4 - o0;
    const V z4 = p4 - q4;

    const V p5 = x5 * y5;
    const V q5 = u5 * v5;

    const V sx5 = x[0] + x5;
    const V sy5 = y[0] + y5;

    const V r5 = sx5 * sy5;

    const V c5 = r5 - p5 - o0;
    const V z5 = p5 - q5;

    const V p6 = x6 * y6;
    const V q6 = u6 * v6;

    const V sx6 = x[0] + x6;
    const V sy6 = y[0] + y6;

    const V r6 = sx6 * sy6;

    const V c6 = r6 - p6 - o0;
    const V z6 = p6 - q6;

    const V p7 = x7 * y7;
    const V q7 = u7 * v7;

    const V sx7 = x[0] + x7;
    const V sy7 = y[0] + y7;

    const V r7 = sx7 * sy7;

    const V c7 = r7 - p7 - o0;
    const V z7 = p7 - q7;

    const V p8 = x8 * y8;
    const V q8 = u8 * v8;

    const V sx8 = x[0] + x8;
    const V sy8 = y[0] + y8;

    const V r8 = sx8 * sy8;

    const V c8 = r8 - p8 - o0;
    const V z8 = p8 - q8;

    const V p9 = x9 * y9;
    const V q9 = u9 * v9;

    const V sx9 = x[0] + x9;
    const V sy9 = y[0] + y9;

    const V r9 = sx9 * sy9;

    const V c9 = r9 - p9 - o0;
    const V z9 = p9 - q9;
    const V cross0 = -c0 - c2 + c3 + c4 - c6 - c7 + c8 - c9;
    const V cross1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*c1, c2, -0.5f), c3, 0.5f), c4, -0.5f), c5, -0.5f), c6, 0.5f), c8, -0.5f), c9, -0.5f);
    const V cross2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*c0, c1, -0.5f), c3, 0.5f), c5, 0.5f), c6, -0.5f), c7, 0.5f), c8, -0.5f), c9, 0.5f);
    const V cross3 = OT_RATIO(1, 3)*c3 + OT_RATIO(1, 3)*c6 + OT_RATIO(1, 3)*c8 + OT_RATIO(1, 3)*c9;
    const V cross4 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*c0, c3, -0.25f), c6, 0.25f), c7, -0.25f), c8, 0.25f), c9, -0.25f);
    const V cross5 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.25f*c1, c3, 0.25f), c5, -0.25f), c6, 0.25f), c8, -0.25f), c9, -0.25f);
    const V cross6 = OT_RATIO(1, 6)*c0 + OT_RATIO(1, 3)*c2 - OT_RATIO(1, 6)*c3 - OT_RATIO(1, 3)*c4 + OT_RATIO(1, 6)*c6 + OT_RATIO(1, 6)*c7 - OT_RATIO(1, 6)*c8 + OT_RATIO(1, 6)*c9;
    const V cross7 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*c2, c3, -0.125f), c4, -0.125f), c6, 0.125f), c8, -0.125f), c9, 0.125f);
    const V cross8 = OT_RATIO(1, 6)*c1 + OT_RATIO(1, 12)*c2 - OT_RATIO(1, 12)*c3 + OT_RATIO(1, 12)*c4 + OT_RATIO(1, 6)*c5 - OT_RATIO(1, 12)*c6 + OT_RATIO(1, 12)*c8 + OT_RATIO(1, 12)*c9;
    const V cross9 = OT_RATIO(1, 6)*c0 + OT_RATIO(1, 12)*c1 - OT_RATIO(1, 12)*c3 - OT_RATIO(1, 12)*c5 + OT_RATIO(1, 12)*c6 - OT_RATIO(1, 6)*c7 + OT_RATIO(1, 12)*c8 - OT_RATIO(1, 12)*c9;
    const V four0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*z0, z1, 0.125f), z2, 0.125f), z4, 0.125f), z5, 0.125f), z7, 0.125f);
    const V four1 = OT_RATIO(1, 6)*z2 - OT_RATIO(1, 6)*z3 - OT_RATIO(1, 6)*z4 + OT_RATIO(1, 6)*z6 + OT_RATIO(1, 6)*z8 - OT_RATIO(1, 6)*z9;
    const V four2 = OT_RATIO(-1, 6)*z0 + OT_RATIO(1, 6)*z3 + OT_RATIO(1, 6)*z6 + OT_RATIO(1, 6)*z7 - OT_RATIO(1, 6)*z8 - OT_RATIO(1, 6)*z9;
    const V four3 = OT_RATIO(1, 12)*z1 - OT_RATIO(1, 12)*z3 - OT_RATIO(1, 12)*z5 + OT_RATIO(1, 12)*z6 - OT_RATIO(1, 12)*z8 + OT_RATIO(1, 12)*z9;
    const V four4 = OT_RATIO(-1, 48)*z0 - OT_RATIO(1, 48)*z1 - OT_RATIO(1, 48)*z2 - OT_RATIO(1, 24)*z3 - OT_RATIO(1, 48)*z4 - OT_RATIO(1, 48)*z5 - OT_RATIO(1, 24)*z6 - OT_RATIO(1, 48)*z7 - OT_RATIO(1, 24)*z8 - OT_RATIO(1, 24)*z9;
    const V ax2 = x[2] - x[8];
    const V by2 = y[2] + y[8];
    const V au2 = x[2] + x[8];
    const V bv2 = y[2] - y[8];

    const V fg2 = ax2 * by2;
    const V gh2 = au2 * bv2;

    const V diff2 = OT_FMA(0.5f*fg2, gh2, 0.5f);
    out[10] = OT_FMA(OT_FMA(cross8, fg2, 0.5f), gh2, -0.5f);
    const V ax4 = x[4] - x[8];
    const V by4 = y[4] + y[8];
    const V au4 = x[4] + x[8];
    const V bv4 = y[4] - y[8];

    const V fg4 = ax4 * by4;
    const V gh4 = au4 * bv4;

    const V diff4 = OT_FMA(0.5f*fg4, gh4, 0.5f);
    out[12] = OT_FMA(OT_FMA(cross9, fg4, 0.5f), gh4, -0.5f);
    const V diff1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0 + q0 + p1 + q1 + p2 + q2, p3, -2), q3, -2) + p4 + q4 + p5 + q5, p6, -2), q6, -2) + p7 + q7, p8, -2), q8, -2), p9, -2), q9, -2), diff2, -4), diff4, -4);
    const V ma3 = x[1] - x[2];
    const V mb3 = y[1] + y[2];

    const V gg3 = ma3 * mb3;

    out[3] = cross4 + gg3 - diff1 + diff2;
    const V ma5 = x[1] - x[4];
    const V mb5 = y[1] + y[4];

    const V gg5 = ma5 * mb5;

    out[5] = cross5 + gg5 - diff1 + diff4;
    const V ma9 = x[1] - x[8];
    const V mb9 = y[1] + y[8];

    const V gg9 = ma9 * mb9;

    out[9] = cross6 + gg9 - diff1;
    const V ma6 = x[2] - x[4];
    const V mb6 = y[2] + y[4];

    const V gg6 = ma6 * mb6;

    out[6] = cross7 + gg6 - diff2 + diff4;

    const V r15 = x[0] * y[15];
    const V l15 = x[15] * y[0];
    out[1] = cross0;

    const V ca1 = x[0] + x[14];
    const V cb1 = y[0] + y[14];

    const V sc1 = ca1 * cb1;
    const V dg1 = x[14] * y[14];

    out[14] = sc1 - dg1 - o0 + four3;
    const V ta1 = x[1] + x[14];
    const V tb1 = y[14] - y[1];

    const V tc1 = ta1 * tb1;
    out[2] = cross1;

    const V ca2 = x[0] + x[13];
    const V cb2 = y[0] + y[13];

    const V sc2 = ca2 * cb2;
    const V dg2 = x[13] * y[13];

    out[13] = sc2 - dg2 - o0 + four2;
    const V ta2 = x[2] + x[13];
    const V tb2 = y[13] - y[2];

    const V tc2 = ta2 * tb2;
    out[4] = cross2;

    const V ca4 = x[0] + x[11];
    const V cb4 = y[0] + y[11];

    const V sc4 = ca4 * cb4;
    const V dg4 = x[11] * y[11];

    out[11] = sc4 - dg4 - o0 + four1;
    const V ta4 = x[4] + x[11];
    const V tb4 = y[11] - y[4];

    const V tc4 = ta4 * tb4;
    out[8] = cross3;

    const V ca8 = x[0] + x[7];
    const V cb8 = y[0] + y[7];

    const V sc8 = ca8 * cb8;
    const V dg8 = x[7] * y[7];

    out[7] = sc8 - dg8 - o0 + four0;
    const V ta8 = x[8] + x[7];
    const V tb8 = y[7] - y[8];

    const V tc8 = ta8 * tb8;

    out[15] = four4 + r15 + l15 + tc1 - dg1 + diff1 - tc2 + dg2 - diff2 + tc4 - dg4 + diff4 - tc8 + dg8;
    out[0] = o0;
