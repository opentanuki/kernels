/* Generated from circuit C004064,
 * alternating-group-algebra-multiplication-28-products-n4.txt by
 * tools/circuit_body.py: 28 products and 131 linear gates, of which 18 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[11];
    const V t1 = x[8] - x[3];
    const V t2 = OT_FMA(0.5f*t0, t1, 0.5f);
    const V t3 = t2 + x[3];
    const V t4 = x[0] - t2;
    const V t5 = t2 - x[11];
    const V t6 = t2 - x[8];
    const V t7 = x[1] + x[10];
    const V t8 = x[6] - x[5];
    const V t9 = OT_FMA(0.5f*t7, t8, 0.5f);
    const V t10 = t9 + x[5];
    const V t11 = x[1] - t9;
    const V t12 = t9 - x[10];
    const V t13 = t9 - x[6];
    const V t14 = x[2] + x[9];
    const V t15 = x[7] - x[4];
    const V t16 = OT_FMA(0.5f*t14, t15, 0.5f);
    const V t17 = t16 + x[4];
    const V t18 = x[2] - t16;
    const V t19 = t16 - x[9];
    const V t20 = t16 - x[7];
    const V t21 = y[0] + y[11];
    const V t22 = y[8] - y[3];
    const V t23 = OT_FMA(0.5f*t21, t22, 0.5f);
    const V t24 = t23 + y[3];
    const V t25 = y[0] - t23;
    const V t26 = t23 - y[11];
    const V t27 = t23 - y[8];
    const V t28 = y[1] + y[10];
    const V t29 = y[6] - y[5];
    const V t30 = OT_FMA(0.5f*t28, t29, 0.5f);
    const V t31 = t30 + y[5];
    const V t32 = y[1] - t30;
    const V t33 = t30 - y[10];
    const V t34 = t30 - y[6];
    const V t35 = y[2] + y[9];
    const V t36 = y[7] - y[4];
    const V t37 = OT_FMA(0.5f*t35, t36, 0.5f);
    const V t38 = t37 + y[4];
    const V t39 = y[2] - t37;
    const V t40 = t37 - y[9];
    const V t41 = t37 - y[7];
    const V t42 = t10 - t17;
    const V t43 = t31 - t38;

    const V p44 = t42 * t43;

    const V t45 = t3 - t17;
    const V t46 = t24 - t38;

    const V p47 = t45 * t46;

    const V t48 = t3 - t10;
    const V t49 = t24 - t31;

    const V p50 = t48 * t49;

    const V t51 = t46 + t31;

    const V p52 = t17 * t51;

    const V t53 = t3 + t10;

    const V p54 = t53 * t38;

    const V t55 = p52 + p54;
    const V t56 = t55 + p47;
    const V t57 = t56 + p44 - p50;
    const V t58 = t55 + p44;
    const V t59 = t18 + t11;
    const V t60 = t12 - t4;
    const V t61 = t13 - t18;
    const V t62 = t60 + t61;
    const V t63 = t60 - t18;
    const V t64 = t5 + t63;
    const V t65 = t61 - t11;
    const V t66 = t6 + t65;
    const V t67 = t20 + t66;
    const V t68 = t59 + t67;
    const V t69 = t67 - t4;
    const V t70 = t11 + t69;
    const V t71 = t70 - t6;
    const V t72 = t70 - t19;
    const V t73 = t40 - t32;
    const V t74 = t25 + t73;
    const V t75 = t39 + t74;
    const V t76 = t41 - t33;
    const V t77 = t74 + t76;
    const V t78 = t40 - t75;
    const V t79 = t75 - t26;
    const V t80 = t76 + t79;
    const V t81 = t34 + t80;
    const V t82 = t27 - t78;
    const V t83 = t79 - t33;
    const V t84 = t82 - t34;
    const V t85 = t82 - t39;

    const V p86 = t63 * t75;
    const V p87 = t65 * t80;
    const V p88 = t20 * t25;
    const V p89 = t19 * t34;
    const V p90 = t12 * t25;
    const V p91 = t71 * t85;
    const V p92 = t6 * t84;
    const V p93 = t69 * t27;
    const V p94 = t11 * t81;
    const V p95 = t62 * t74;
    const V p96 = t72 * t27;
    const V p97 = t68 * t78;
    const V p98 = t64 * t40;
    const V p99 = t59 * t83;
    const V p100 = t5 * t33;
    const V p101 = t19 * t41;
    const V p102 = t66 * t41;
    const V p103 = t60 * t73;
    const V p104 = t70 * t82;
    const V p105 = t61 * t77;
    const V p106 = t12 * t39;
    const V p107 = t5 * t26;
    const V p108 = t13 * t79;

    const V t109 = p97 + p104;
    const V t110 = p106 - p86;
    const V t111 = t109 + t110;
    const V t112 = t111 + p95;
    const V t113 = t112 - p91;
    const V t114 = p108 - p87;
    const V t115 = t114 - p99;
    const V t116 = t111 + p90;
    const V t117 = t116 + p103;
    const V t118 = t115 + p105;
    const V t119 = t112 - t118;
    const V t120 = t117 - t119;
    const V t121 = p94 - p99;
    const V t122 = t121 - t109;
    const V t123 = t119 + t122;
    const V t124 = t117 - p93;
    const V t125 = p100 + p101;
    const V t126 = t125 + p90;
    const V t127 = p106 + p107;
    const V t128 = t127 + p89;
    const V t129 = p98 - p96;
    const V t130 = t116 + t129;
    const V t131 = p102 + p88;
    const V t132 = t115 + t131;
    const V t133 = p97 + p108;
    const V t134 = t133 + p92;
    const V t135 = t113 - t134;
    const V t136 = t113 + p88;
    const V t137 = t56 + t136;
    const V t138 = t128 - t120;
    const V t139 = t137 + t138;
    out[0] = OT_FMA(t139, t120, 2);
    out[3] = OT_FMA(-t139, t56, 2);
    out[8] = OT_FMA(t139, t136, -2);
    out[11] = OT_FMA(t139, t128, -2);
    const V t144 = t57 + t135;
    const V t145 = t126 - t124;
    const V t146 = t144 + t145;
    out[1] = OT_FMA(t146, t124, 2);
    out[5] = OT_FMA(-t146, t57, 2);
    out[6] = OT_FMA(t146, t135, -2);
    out[10] = OT_FMA(t146, t126, -2);
    const V t151 = t58 + t132;
    const V t152 = t130 - t123;
    const V t153 = t151 + t152;
    out[2] = OT_FMA(t153, t123, 2);
    out[4] = OT_FMA(-t153, t58, 2);
    out[7] = OT_FMA(t153, t132, -2);
    out[9] = OT_FMA(t153, t130, -2);
