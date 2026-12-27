/* Generated from circuit C003323,
 * octonion-multiplication-octonion-chen-24.txt by tools/circuit_body.py: 24
 * products and 296 linear gates, of which 131 are weighted gates OT_FMA(v,
 * u, w), with 89 separate scalings and 11 negations. Inputs x, y and output
 * out. */
    const V u0 = OT_FMA(OT_FMA(x[3] - x[2] + x[4] - x[5], x[6], 2), x[7], 2);
    const V v0 = OT_FMA(OT_FMA(y[0] - y[1], y[4], -2), y[5], -2) - y[6] + y[7];

    const V p0 = u0 * v0;

    const V u1 = OT_FMA(-x[0], x[4], -2) - x[6];
    const V v1 = OT_FMA(y[4] - y[2], y[6], 2);

    const V p1 = u1 * v1;

    const V u2 = x[0] + x[3] - x[4] + x[6];
    const V v2 = OT_FMA(OT_FMA(OT_FMA(y[0], y[2], 2) - y[3], y[4], -2) + 3*y[5], y[6], 4) - y[7];

    const V p2 = u2 * v2;

    const V u3 = OT_FMA(-2*x[0] + 5*x[1] + x[2], x[4], 2) + 5*x[5] - x[7];
    const V v3 = OT_FMA(OT_FMA(OT_FMA(2*y[0] + 3*y[1] + 3*y[2], y[3], 2) - y[4], y[5], -4) - y[6], y[7], 4);

    const V p3 = u3 * v3;

    const V u4 = OT_FMA(-5*x[0] + 20*x[1], x[2], -2) - 7*x[3] - 11*x[4] - 24*x[5] - 15*x[6] - 10*x[7];
    const V v4 = OT_FMA(-5*y[0] + 20*y[2] + 11*y[3], y[4], -2) - 15*y[5] + 10*y[6] - 25*y[7];

    const V p4 = u4 * v4;

    const V u5 = OT_FMA(2*x[0], x[1], 2) - x[2] + x[3] - x[4] + x[5];
    const V v5 = OT_FMA(OT_FMA(y[1] - y[0], y[2], -2), y[3], 2) - y[6] + y[7];

    const V p5 = u5 * v5;

    const V u6 = OT_FMA(x[0], x[3], 2) - x[6];
    const V v6 = OT_FMA(-y[2], y[1], 2) - y[4];

    const V p6 = u6 * v6;

    const V u7 = OT_FMA(-x[1], x[5], 2) + x[7];
    const V v7 = OT_FMA(y[5] - y[3], y[7], 2);

    const V p7 = u7 * v7;

    const V u8 = OT_FMA(OT_FMA(-x[0], x[2], -2) + 5*x[3] + x[4] + 5*x[6], x[7], 2);
    const V v8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[1], -4), y[2], -4) - y[3], y[4], -2) - 3*y[5], y[6], -2) + 3*y[7];

    const V p8 = u8 * v8;

    const V u9 = OT_FMA(-x[1], x[2], 2) - x[7];
    const V v9 = OT_FMA(-y[3], y[0], 2) - y[5];

    const V p9 = u9 * v9;

    const V u10 = OT_FMA(2*x[0], x[1], -2) - x[2] - x[3] - x[4] - x[5];
    const V v10 = OT_FMA(OT_FMA(y[0] + y[1], y[2], 2), y[3], 2) + y[6] + y[7];

    const V p10 = u10 * v10;

    const V u11 = OT_FMA(x[1], x[5], 2) - x[7];
    const V v11 = OT_FMA(y[3] - y[5], y[7], 2);

    const V p11 = u11 * v11;

    const V u12 = OT_FMA(-10*x[0] + 15*x[1] + 11*x[2] - 24*x[3], x[4], -2) + 7*x[5] + 20*x[6] + 5*x[7];
    const V v12 = OT_FMA(-10*y[0] - 25*y[1] + 15*y[2], y[3], 2) + 11*y[4] + 20*y[5] - 5*y[6];

    const V p12 = u12 * v12;

    const V u13 = OT_FMA(2*x[0], x[1], -2) + x[2] + x[3] + x[4] + x[5];
    const V v13 = OT_FMA(OT_FMA(-y[0] - y[1], y[2], 2), y[3], 2) - y[6] - y[7];

    const V p13 = u13 * v13;

    const V u14 = OT_FMA(OT_FMA(-2*x[0] - 3*x[1] + x[2], x[4], -4) - x[5], x[6], -2) + x[7];
    const V v14 = y[1] + y[2] - y[4] - y[6];

    const V p14 = u14 * v14;

    const V u15 = x[1] - x[2] + x[5] + x[7];
    const V v15 = OT_FMA(OT_FMA(OT_FMA(y[1], y[0], 4) + 3*y[2], y[3], -2) + y[4], y[5], -2) - y[6];

    const V p15 = u15 * v15;

    const V u16 = OT_FMA(OT_FMA(x[2] - x[3] - x[4] + x[5], x[6], 2), x[7], 2);
    const V v16 = OT_FMA(OT_FMA(y[1] - y[0], y[4], -2), y[5], -2) + y[6] - y[7];

    const V p16 = u16 * v16;

    const V u17 = OT_FMA(2*x[0], x[1], 2) + x[2] - x[3] + x[4] - x[5];
    const V v17 = OT_FMA(OT_FMA(y[0] - y[1], y[2], -2), y[3], 2) + y[6] - y[7];

    const V p17 = u17 * v17;

    const V u18 = OT_FMA(OT_FMA(x[2] + x[3] - x[4] - x[5], x[6], -2), x[7], 2);
    const V v18 = OT_FMA(OT_FMA(y[0] + y[1], y[4], -2), y[5], 2) - y[6] - y[7];

    const V p18 = u18 * v18;

    const V u19 = OT_FMA(x[1], x[2], 2) + x[7];
    const V v19 = OT_FMA(y[3], y[0], 2) + y[5];

    const V p19 = u19 * v19;

    const V u20 = OT_FMA(-x[0], x[3], 2) + x[6];
    const V v20 = OT_FMA(y[2], y[1], 2) + y[4];

    const V p20 = u20 * v20;

    const V u21 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4) - x[3] + x[4] - 3*x[6], x[7], 2);
    const V v21 = y[0] + y[3] + y[5] - y[7];

    const V p21 = u21 * v21;

    const V u22 = OT_FMA(OT_FMA(-x[2] - x[3] + x[4] + x[5], x[6], -2), x[7], 2);
    const V v22 = OT_FMA(OT_FMA(-y[0] - y[1], y[4], -2), y[5], 2) + y[6] + y[7];

    const V p22 = u22 * v22;

    const V u23 = OT_FMA(x[0], x[4], -2) + x[6];
    const V v23 = OT_FMA(y[2] - y[4], y[6], 2);

    const V p23 = u23 * v23;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*p1, p5, -0.125f), p7, -0.25f), p10, 0.125f), p11, 0.25f), p13, -0.125f), p17, 0.125f), p23, -0.25f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.125f*p0, p6, 0.25f), p9, -0.25f), p16, 0.125f), p18, -0.125f), p19, 0.25f), p20, -0.25f), p22, 0.125f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*p0, p1, -0.25f), p5, -0.125f), p6, 0.25f), p7, 0.25f), p9, 0.25f), p10, 0.125f), p11, 0.25f), p13, 0.125f), p16, 0.125f), p17, -0.125f), p18, -0.125f), p19, 0.25f), p20, 0.25f), p22, -0.125f), p23, -0.25f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_RATIO(1, 24)*p0 - OT_RATIO(1, 6)*p1, p2, 0.125f) + OT_RATIO(1, 80)*p3 + OT_RATIO(1, 400)*p4 + OT_RATIO(1, 12)*p5 - OT_RATIO(1, 3)*p6 - OT_RATIO(1, 3)*p7 - OT_RATIO(1, 80)*p8 + OT_RATIO(1, 6)*p9 + OT_RATIO(1, 24)*p10 - OT_RATIO(1, 12)*p11 + OT_RATIO(1, 400)*p12 + OT_RATIO(1, 6)*p13, p14, -0.125f), p15, 0.125f) + OT_RATIO(1, 6)*p16 + OT_RATIO(1, 12)*p17 + OT_RATIO(1, 12)*p18 + OT_RATIO(1, 6)*p19 - OT_RATIO(1, 12)*p20, p21, -0.125f) + OT_RATIO(1, 12)*p22 - OT_RATIO(1, 6)*p23;
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_RATIO(5, 24)*p0 + OT_RATIO(1, 6)*p1, p2, -0.25f) + OT_RATIO(1, 10)*p3 - OT_RATIO(1, 12)*p5 + OT_RATIO(1, 12)*p6 + OT_RATIO(1, 12)*p7 - OT_RATIO(1, 10)*p8 - OT_RATIO(1, 6)*p9 + OT_RATIO(5, 24)*p10 - OT_RATIO(5, 12)*p11 - OT_RATIO(1, 24)*p13, p14, 0.25f), p15, -0.25f) - OT_RATIO(1, 24)*p16 - OT_RATIO(1, 12)*p17 - OT_RATIO(1, 12)*p18 - OT_RATIO(1, 6)*p19 - OT_RATIO(5, 12)*p20, p21, 0.25f) - OT_RATIO(1, 12)*p22 + OT_RATIO(1, 6)*p23;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*p1, p2, 0.25f), p5, 0.125f), p9, 0.25f), p14, 0.25f), p15, 0.25f), p17, -0.125f), p18, -0.125f), p19, -0.25f), p21, 0.25f), p22, 0.125f), p23, -0.25f);
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*p0, p1, -0.25f), p7, -0.25f), p11, 0.25f), p16, -0.125f), p18, -0.125f), p22, 0.125f), p23, 0.25f);
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*p5, p6, -0.25f), p9, -0.25f), p10, 0.125f), p13, -0.125f), p17, -0.125f), p19, 0.25f), p20, 0.25f);
