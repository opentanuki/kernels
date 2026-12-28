/* Generated from circuit C003988,
 * alternating-group-algebra-conjugation-action-23-products-n4.txt by
 * tools/circuit_body.py: 23 products and 99 linear gates, of which 16 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 7 negations.
 * Inputs x, y and output out. */
    const V t0 = x[8] + x[11];
    const V t1 = x[0] + x[3];
    const V t2 = t1 + t0;
    const V t4 = OT_FMA(-x[3], t2, 0.5f);
    const V t5 = t4 - x[11];
    const V t6 = t4 - x[8];
    const V t7 = x[6] + x[10];
    const V t8 = x[1] + x[5];
    const V t9 = t8 + t7;
    const V t11 = OT_FMA(-x[5], t9, 0.5f);
    const V t12 = t11 - x[10];
    const V t13 = t11 - x[6];
    const V t14 = x[7] + x[9];
    const V t15 = x[2] + x[4];
    const V t16 = t15 + t14;
    const V t17 = OT_FMA(-t14, t16, 0.5f);
    const V t18 = x[2] - t17;
    const V t19 = t18 - x[9];
    const V t20 = t18 - x[7];
    const V t21 = y[5] - y[6];
    const V t22 = y[1] - y[5];
    const V t23 = y[1] - y[10];
    const V t24 = OT_FMA(0.5f*t21, t23, 0.5f);
    const V t25 = y[1] - t24;
    const V t26 = t25 - y[6];
    const V t27 = y[5] + t25;
    const V t28 = y[2] + y[4];
    const V t29 = y[9] - y[7];
    const V t30 = OT_FMA(0.5f*t28, t29, 0.5f);
    const V t31 = t30 + y[7];
    const V t32 = y[2] - t30;
    const V t33 = t30 - y[4];
    const V t34 = t30 - y[9];
    const V t35 = t9 + t16;
    const V t36 = t35 + t2;
    const V t37 = t16 - t2;
    const V t38 = y[11] - y[3];

    const V p39 = t37 * t38;

    const V t40 = t9 - t2;
    const V t41 = y[8] - y[3];

    const V p42 = t40 * t41;

    const V t43 = t9 - t16;
    const V t44 = y[8] - y[11];

    const V p45 = t43 * t44;

    const V t46 = t41 + y[11];

    const V p47 = t2 * t46;
    const V p48 = t35 * y[3];

    const V t49 = p47 + p48;
    const V t50 = t49 + p42;
    out[3] = t50 + p39 - p45;
    out[8] = t49 + p39;

    out[0] = t36 * y[0];

    const V t54 = t21 + t34;
    const V t55 = t24 - t54;
    const V t56 = x[1] - x[10];
    const V t57 = t56 + t17;
    const V t58 = t57 - t12;
    const V t59 = t7 - t0;
    const V t60 = OT_FMA(t59, t40, -0.5f);
    const V t61 = t54 - t33;
    const V t62 = t32 + t61;
    const V t63 = t26 - t62;
    const V t64 = t62 - t21;
    const V t65 = t24 + t63;
    const V t66 = t65 - t33;
    const V t67 = t13 + t6;
    const V t68 = t12 - t19;
    const V t69 = t68 - t6;
    const V t70 = t60 - t20;
    const V t71 = t69 - t13;
    const V t72 = t5 + t57;
    const V t73 = t70 - t17;
    const V t74 = t70 - t13;
    const V t75 = t71 - t5;

    const V p76 = t12 * t22;
    const V p77 = t57 * t65;
    const V p78 = t58 * t66;
    const V p79 = t20 * t26;
    const V p80 = t70 * t62;
    const V p81 = t60 * t32;
    const V p82 = t68 * t34;
    const V p83 = t67 * t55;
    const V p84 = t71 * t54;
    const V p85 = t72 * t33;
    const V p86 = t75 * t24;
    const V p87 = t56 * t64;
    const V p88 = t73 * t63;
    const V p89 = t74 * t61;
    const V p90 = t69 * t21;

    const V t101 = p77 - p76 + p87;
    const V t102 = p84 - p82 - p90;
    const V t103 = p88 + p80 + t101;
    const V t104 = p76 - p86 + p90;
    const V t105 = p85 - p82 + p87;
    const V t106 = p89 - p80 - t102;
    const V t107 = p83 - t102;

    const V p108 = t36 * t27;

    const V t109 = OT_FMA(t103, p108, 0.5f);
    const V t110 = t104 - t109;
    const V t111 = OT_FMA(-t110, t107, 2);
    out[1] = OT_FMA(t109, p79, 2) + t104;
    out[10] = -t110;
    out[5] = OT_FMA(p108, p79, -2) - t111;
    out[6] = OT_FMA(t111, t103, -2);
    const V t116 = t101 - p78;

    const V p117 = t36 * t31;

    const V t118 = OT_FMA(t106, p117, 0.5f);
    const V t119 = t105 - t118;
    const V t120 = OT_FMA(-t119, t116, 2);
    out[2] = OT_FMA(t118, p81, 2) + t105;
    out[4] = -t119;
    out[9] = OT_FMA(p117, p81, -2) - t120;
    out[7] = OT_FMA(t120, t106, -2);
    out[11] = t50;
