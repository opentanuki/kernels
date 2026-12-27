/* Generated from circuit C003386,
 * cayley-dickson-multiplication-lemley-fastcd-8.txt by
 * tools/circuit_body.py: 58 products and 62 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t9 = x[2] + x[6];
    const V t10 = y[2] + y[6];

    const V t11 = x[2] * y[3];
    const V t12 = y[2] * x[3];

    const V t13 = t11 - t12;

    const V t14 = x[3] * y[1];
    const V t15 = y[3] * x[1];

    const V t16 = t14 - t15;

    const V t17 = y[2] * x[1];
    const V t18 = x[2] * y[1];

    const V t19 = t17 - t18;

    const V t20 = x[6] * y[7];
    const V t21 = y[6] * x[7];

    const V t22 = t20 - t21;

    const V t23 = x[7] * y[5];
    const V t24 = y[7] * x[5];

    const V t25 = t23 - t24;

    const V t26 = y[6] * x[5];
    const V t27 = x[6] * y[5];

    const V t28 = t26 - t27;
    const V t29 = x[1] + x[5];
    const V t30 = y[1] + y[5];
    const V t31 = x[3] + x[7];
    const V t32 = y[3] + y[7];

    const V t33 = t9 * t32;
    const V t34 = t10 * t31;

    const V t35 = t33 - t34;

    const V t36 = t31 * t30;
    const V t37 = t32 * t29;

    const V t38 = t36 - t37;

    const V t39 = t10 * t29;
    const V t40 = t9 * t30;

    const V t41 = t39 - t40;
    const V t42 = t13 - t22;
    const V t43 = t35 - t13;
    const V t44 = t43 - t22;
    const V t45 = t19 - t28;
    const V t46 = t41 - t19;
    const V t47 = t46 - t28;
    const V t48 = t16 - t25;
    const V t49 = t38 - t16;
    const V t50 = t49 - t25;

    const V t51 = x[5] * y[1];
    const V t52 = y[5] * x[1];

    const V t53 = t51 - t52;

    const V t54 = x[4] * y[5];

    const V t55 = t42 + t54;

    const V t56 = y[4] * x[1];
    const V t57 = x[4] * y[1];

    const V t58 = t56 - t57;

    const V t59 = y[4] * x[5];

    const V t60 = t55 - t59;
    const V t61 = t58 - t44;

    const V t62 = x[6] * y[2];
    const V t63 = y[6] * x[2];

    const V t64 = t62 - t63;

    const V t65 = x[4] * y[6];

    const V t66 = t48 + t65;

    const V t67 = y[4] * x[2];
    const V t68 = x[4] * y[2];

    const V t69 = t67 - t68;

    const V t70 = y[4] * x[6];

    const V t71 = t66 - t70;
    const V t72 = t69 - t50;

    const V t73 = x[7] * y[3];
    const V t74 = y[7] * x[3];

    const V t75 = t73 - t74;

    const V t76 = x[4] * y[7];

    const V t77 = t45 + t76;

    const V t78 = y[4] * x[3];
    const V t79 = x[4] * y[3];

    const V t80 = t78 - t79;

    const V t81 = y[4] * x[7];

    const V t82 = t77 - t81;
    const V t83 = t80 - t47;
    const V t84 = t53 + t64;
    const V t85 = t84 + t75;

    const V t86 = x[1] * y[1];
    const V t87 = x[2] * y[2];
    const V t88 = x[3] * y[3];
    const V t89 = x[4] * y[4];
    const V t90 = x[5] * y[5];
    const V t91 = x[6] * y[6];
    const V t92 = x[7] * y[7];

    const V t93 = t86 + t87;
    const V t94 = t93 + t88;
    const V t95 = t94 + t89;
    const V t96 = t95 + t90;
    const V t97 = t96 + t91;
    const V t98 = t97 + t92;

    const V t99 = x[0] * y[0];

    const V t100 = t99 - t98;

    const V t101 = x[0] * y[1];
    const V t102 = y[0] * x[1];

    const V t103 = t101 + t102;
    const V t104 = t60 + t103;

    const V t105 = x[0] * y[2];
    const V t106 = y[0] * x[2];

    const V t107 = t105 + t106;
    const V t108 = t71 + t107;

    const V t109 = x[0] * y[3];
    const V t110 = y[0] * x[3];

    const V t111 = t109 + t110;
    const V t112 = t82 + t111;

    const V t113 = x[0] * y[4];
    const V t114 = y[0] * x[4];

    const V t115 = t113 + t114;
    const V t116 = t85 + t115;

    const V t117 = x[0] * y[5];
    const V t118 = y[0] * x[5];

    const V t119 = t117 + t118;
    const V t120 = t61 + t119;

    const V t121 = x[0] * y[6];
    const V t122 = y[0] * x[6];

    const V t123 = t121 + t122;
    const V t124 = t72 + t123;

    const V t125 = x[0] * y[7];
    const V t126 = y[0] * x[7];

    const V t127 = t125 + t126;
    const V t128 = t83 + t127;
    out[0] = t100;
    out[1] = t104;
    out[2] = t108;
    out[3] = t112;
    out[4] = t116;
    out[5] = t120;
    out[6] = t124;
    out[7] = t128;
