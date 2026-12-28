/* Generated from circuit C004078,
 * alternating-group-algebra-multiplication-26-products-n4.txt by
 * tools/circuit_body.py: 26 products and 139 linear gates, of which 15 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 6 negations.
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

    const V p59 = t39 * t33;
    const V p60 = t32 * t41;
    const V p61 = t40 * t34;

    const V t62 = t4 - t33;
    const V t63 = t18 - t39;

    const V p64 = t62 * t63;

    const V t65 = p64 - p59;
    const V t66 = t4 - t41;
    const V t67 = t11 - t32;

    const V p68 = t66 * t67;

    const V t69 = p68 - p60;
    const V t70 = t18 - t34;
    const V t71 = t11 - t40;

    const V p72 = t70 * t71;

    const V t73 = p72 - p61;
    const V t74 = t25 + t63 + t67;

    const V p75 = t4 * t74;

    const V t76 = p75 - t65 - t69;
    const V t77 = t26 + t62 + t71;

    const V p78 = t18 * t77;

    const V t79 = p78 - t65 - t73;
    const V t80 = t27 + t66 + t70;

    const V p81 = t11 * t80;

    const V t82 = p81 - t69 - t73;
    const V t83 = t12 - t33;
    const V t84 = t5 - t39;

    const V p85 = t83 * t84;

    const V t86 = p85 - p59;
    const V t87 = t12 - t41;
    const V t88 = t19 - t32;

    const V p89 = t87 * t88;

    const V t90 = p89 - p60;
    const V t91 = t5 - t34;
    const V t92 = t19 - t40;

    const V p93 = t91 * t92;

    const V t94 = p93 - p61;
    const V t95 = t25 + t84 + t88;

    const V p96 = t12 * t95;

    const V t97 = p96 - t86 - t90;
    const V t98 = t26 + t83 + t92;

    const V p99 = t5 * t98;

    const V t100 = p99 - t86 - t94;
    const V t101 = t27 + t87 + t91;

    const V p102 = t19 * t101;

    const V t103 = p102 - t90 - t94;
    const V t104 = t20 - t33;
    const V t105 = t13 - t39;

    const V p106 = t104 * t105;

    const V t107 = p106 - p59;
    const V t108 = t20 - t41;
    const V t109 = t6 - t32;

    const V p110 = t108 * t109;

    const V t111 = p110 - p60;
    const V t112 = t13 - t34;
    const V t113 = t6 - t40;

    const V p114 = t112 * t113;

    const V t115 = p114 - p61;
    const V t116 = t25 + t105 + t109;

    const V p117 = t20 * t116;

    const V t118 = p117 - t107 - t111;
    const V t119 = t26 + t104 + t113;

    const V p120 = t13 * t119;

    const V t121 = p120 - t107 - t115;
    const V t122 = t27 + t108 + t112;

    const V p123 = t6 * t122;

    const V t124 = p123 - t111 - t115;
    const V t125 = t56 + t76;
    const V t126 = t100 + t124;
    const V t127 = t125 + t126;
    out[3] = t125 - t126;
    const V t129 = OT_FMA(t127, t56, -2);
    out[8] = OT_FMA(-t129, t100, 2);
    out[11] = OT_FMA(-t129, t124, 2);
    const V t132 = t57 + t82;
    const V t133 = t97 + t121;
    const V t134 = t132 + t133;
    out[5] = t132 - t133;
    const V t136 = OT_FMA(t134, t57, -2);
    out[6] = OT_FMA(-t136, t97, 2);
    out[10] = OT_FMA(-t136, t121, 2);
    const V t139 = t58 + t79;
    const V t140 = t103 + t118;
    const V t141 = t139 + t140;
    out[4] = t139 - t140;
    const V t143 = OT_FMA(t141, t58, -2);
    out[7] = OT_FMA(-t143, t103, 2);
    out[9] = OT_FMA(-t143, t118, 2);
    out[0] = t127;
    out[1] = t134;
    out[2] = t141;
