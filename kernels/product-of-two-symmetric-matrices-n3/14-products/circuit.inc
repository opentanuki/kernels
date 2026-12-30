/* Generated from circuit C011912,
 * product-of-two-symmetric-matrices-14-products-n3.txt by
 * tools/circuit_body.py: 14 products and 97 linear gates, of which 41 are
 * weighted gates OT_FMA(v, u, w), with 36 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V l1 = OT_FMA(OT_FMA(x[0], x[1], -0.5f), x[2], -0.5f);
    const V r1 = y[0] - OT_RATIO(1, 3)*y[1] + OT_RATIO(1, 3)*y[2];

    const V p1 = l1 * r1;

    const V l2 = OT_FMA(x[0], x[1], 4) + x[2];
    const V r2 = y[0] + y[1] + y[2];

    const V p2 = OT_RATIO(1, 6)*(l2 * r2);

    const V l3 = OT_FMA(x[0] + x[1], x[2], -2);
    const V r3 = y[0] - y[1] + 3*y[2];

    const V p3 = OT_RATIO(-1, 6)*(l3 * r3);

    const V l4 = OT_FMA(OT_FMA(x[1], x[3], -0.5f), x[4], -0.5f);
    const V r4 = y[1] - OT_RATIO(1, 3)*y[3] + OT_RATIO(1, 3)*y[4];

    const V p4 = l4 * r4;

    const V l5 = OT_FMA(x[1], x[3], 4) + x[4];
    const V r5 = y[1] + y[3] + y[4];

    const V p5 = OT_RATIO(1, 6)*(l5 * r5);

    const V l6 = OT_FMA(x[1] + x[3], x[4], -2);
    const V r6 = y[1] - y[3] + 3*y[4];

    const V p6 = OT_RATIO(-1, 6)*(l6 * r6);

    const V l7 = OT_FMA(OT_FMA(x[2], x[4], -0.5f), x[5], -0.5f);
    const V r7 = y[2] - OT_RATIO(1, 3)*y[4] + OT_RATIO(1, 3)*y[5];

    const V p7 = l7 * r7;

    const V l8 = OT_FMA(x[2], x[4], 4) + x[5];
    const V r8 = y[2] + y[4] + y[5];

    const V p8 = OT_RATIO(1, 6)*(l8 * r8);

    const V l9 = OT_FMA(x[2] + x[4], x[5], -2);
    const V r9 = y[2] - y[4] + 3*y[5];

    const V p9 = OT_RATIO(-1, 6)*(l9 * r9);

    const V r10 = OT_FMA(OT_FMA(y[0], y[2], 4) - y[3], y[4], 2) + 3*y[5];

    const V p10 = -9*(x[4] * r10);

    const V l11 = x[1] - OT_RATIO(1, 3)*x[4];
    const V r11 = OT_FMA(OT_FMA(y[0] + 0.75f*y[1] + y[2], y[3], -0.25f), y[4], -0.25f);

    const V p11 = -24*(l11 * r11);

    const V l12 = x[1] - x[4];
    const V r12 = OT_FMA(y[0], y[1], -2) + 3*y[2] + y[3] - 3*y[4];

    const V p12 = 2*(l12 * r12);

    const V l13 = x[2] + x[4];
    const V r13 = y[0] + y[1] - y[4] - y[5];

    const V p13 = -2*(l13 * r13);

    const V l14 = x[2] - x[4];
    const V r14 = OT_FMA(y[0] - y[1] + 3.5f*y[2], y[4], -0.5f) + 1.5f*y[5];

    const V p14 = 4*(l14 * r14);

    out[0] = p1 + p2 + p3;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*p1, p2, 4) + p3 + OT_RATIO(1, 18)*p10, p11, 0.125f), p12, 0.125f) + 0.375f*p13, p14, -0.125f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p2, p1, -0.5f), p3, -2) - OT_RATIO(1, 54)*p10 + OT_RATIO(1, 24)*p11, p12, -0.125f), p13, 0.125f), p14, 0.125f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(-2*p4, p5, 0.25f) + p6, p11, -0.0625f), p12, -0.25f);
    out[4] = p4 + p5 + p6;
    out[5] = OT_FMA(OT_FMA(OT_FMA(p4, p5, 0.25f), p6, -2) - OT_RATIO(1, 27)*p10 + OT_RATIO(1, 48)*p11, p12, 0.25f);
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p8, p7, -2), p9, -0.5f), p13, -0.25f), p14, 0.125f);
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p7, p8, 4), p9, -0.5f) + OT_RATIO(1, 9)*p10, p13, -0.25f), p14, -0.125f);
    out[8] = p7 + p8 + p9;
