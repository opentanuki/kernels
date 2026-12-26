/* Generated from circuit C001060,
 * projective-geometric-algebra-product-selected-entries-68.txt by
 * tools/circuit_body.py: 68 products and 160 linear gates, of which 16 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[8];
    const V t1 = x[12] - x[4];
    const V t2 = x[12] + x[4];
    const V t3 = x[0] - x[8];
    const V t4 = x[14] + x[6];
    const V t5 = x[2] - x[10];
    const V t6 = x[2] + x[10];
    const V t7 = x[14] - x[6];
    const V t8 = x[1] + x[9];
    const V t9 = x[13] - x[5];
    const V t10 = x[13] + x[5];
    const V t11 = x[1] - x[9];
    const V t12 = x[15] + x[7];
    const V t13 = x[3] - x[11];
    const V t14 = x[3] + x[11];
    const V t15 = x[15] - x[7];
    const V t16 = y[0] + y[8];
    const V t17 = y[12] - y[4];
    const V t18 = y[12] + y[4];
    const V t19 = y[0] - y[8];
    const V t20 = y[14] + y[6];
    const V t21 = y[2] - y[10];
    const V t22 = y[2] + y[10];
    const V t23 = y[14] - y[6];
    const V t24 = y[1] + y[9];
    const V t25 = y[13] - y[5];
    const V t26 = y[13] + y[5];
    const V t27 = y[1] - y[9];
    const V t28 = y[15] + y[7];
    const V t29 = y[3] - y[11];
    const V t30 = y[3] + y[11];
    const V t31 = y[15] - y[7];
    const V t32 = t10 - t4;
    const V t33 = t0 - t4;
    const V t34 = t0 + t4;
    const V t35 = t10 - t14;
    const V t36 = t32 + t14 - t0;
    const V t37 = t26 + t16;
    const V t38 = t37 - t30 - t20;
    const V t39 = t26 + t30;
    const V t40 = t16 + t20;
    const V t41 = t16 - t20;

    const V p1 = t0 * t38;
    const V p2 = t4 * t39;
    const V p3 = t33 * t30;
    const V p4 = t34 * t37;
    const V p5 = t32 * t40;
    const V p6 = t14 * t41;
    const V p7 = t35 * t20;
    const V p8 = t36 * t16;

    const V t50 = t11 - t5;
    const V t51 = t1 + t5;
    const V t52 = t1 - t5;
    const V t53 = t11 + t15;
    const V t54 = t50 - t15 + t1;
    const V t55 = t24 - t18;
    const V t56 = t55 + t28 - t22;
    const V t57 = t24 - t28;
    const V t58 = t18 - t22;
    const V t59 = t18 + t22;

    const V p9 = t1 * t56;
    const V p10 = t5 * t57;
    const V p11 = t51 * t28;
    const V p12 = t52 * t55;
    const V p13 = t50 * t58;
    const V p14 = t15 * t59;
    const V p15 = t53 * t22;
    const V p16 = t54 * t18;

    const V t68 = p1 + p9;
    const V t69 = p2 - p10;
    const V t70 = p3 - p11;
    const V t71 = p4 + p12;
    const V t72 = p5 + p13;
    const V t73 = p6 - p14;
    const V t74 = p7 - p15;
    const V t75 = p8 + p16;
    const V t76 = t69 - t71;
    const V t77 = t73 - t75;
    const V t78 = t72 - t74 + t77;
    const V t79 = t70 + t68 + t76;
    const V t80 = t76 + t77;
    const V t81 = t69 + t70 + t73 - t74;
    const V t82 = t27 - t17;
    const V t83 = t82 + t31 - t21;
    const V t84 = t27 - t31;
    const V t85 = t17 - t21;
    const V t86 = t17 + t21;

    const V p17 = t0 * t83;
    const V p18 = t4 * t84;
    const V p19 = t33 * t31;
    const V p20 = t34 * t82;
    const V p21 = t32 * t85;
    const V p22 = t14 * t86;
    const V p23 = t35 * t21;
    const V p24 = t36 * t17;

    const V t95 = t25 + t19;
    const V t96 = t95 - t29 - t23;
    const V t97 = t25 + t29;
    const V t98 = t19 + t23;
    const V t99 = t19 - t23;

    const V p25 = t1 * t96;
    const V p26 = t5 * t97;
    const V p27 = t51 * t29;
    const V p28 = t52 * t95;
    const V p29 = t50 * t98;
    const V p30 = t15 * t99;
    const V p31 = t53 * t23;
    const V p32 = t54 * t19;

    const V t108 = p17 - p25;
    const V t109 = p18 + p26;
    const V t110 = p19 + p27;
    const V t111 = p20 - p28;
    const V t112 = p21 - p29;
    const V t113 = p22 + p30;
    const V t114 = p23 + p31;
    const V t115 = p24 - p32;
    const V t116 = t109 - t111;
    const V t117 = t113 - t115;
    const V t118 = t112 + t114 + t117;
    const V t119 = t110 - t108 - t116;
    const V t120 = t116 - t117;
    const V t121 = t109 - t110 - t113 - t114;

    const V p33 = t2 * t16;
    const V p34 = t6 * t20;

    const V t124 = t2 - t6;

    const V p35 = t124 * t40;
    const V p36 = t3 * t18;
    const V p37 = t7 * t22;

    const V t128 = t3 + t7;

    const V p38 = t128 * t58;

    const V t130 = p33 + p36;
    const V t131 = p34 + p37;
    const V t132 = p35 + p38;
    const V t133 = t130 + t131;
    const V t134 = t132 - t130 + t131;

    const V p39 = t8 * t16;
    const V p40 = t12 * t20;

    const V t137 = t8 + t12;

    const V p41 = t137 * t40;
    const V p42 = t6 * t30;
    const V p43 = t2 * t26;
    const V p44 = t124 * t39;
    const V p45 = t9 * t18;
    const V p46 = t13 * t22;

    const V t144 = t9 - t13;

    const V p47 = t144 * t58;
    const V p48 = t7 * t28;
    const V p49 = t3 * t24;
    const V p50 = t128 * t57;

    const V t149 = p39 - p42 - p45 + p48;
    const V t150 = p40 + p43 - p46 - p49;
    const V t151 = p41 + p44 - p47 - p50;
    const V t152 = t149 - t150;
    const V t153 = t151 - t149 - t150;

    const V p51 = t2 * t17;
    const V p52 = t6 * t21;
    const V p53 = t124 * t85;
    const V p54 = t3 * t19;
    const V p55 = t7 * t23;
    const V p56 = t128 * t98;

    const V t160 = p51 - p54;
    const V t161 = p52 - p55;
    const V t162 = p53 - p56;
    const V t163 = t160 - t161;
    const V t164 = t162 - t160 - t161;

    const V p57 = t8 * t17;
    const V p58 = t12 * t21;
    const V p59 = t137 * t85;
    const V p60 = t6 * t31;
    const V p61 = t2 * t27;
    const V p62 = t124 * t84;
    const V p63 = t9 * t19;
    const V p64 = t13 * t23;
    const V p65 = t144 * t98;
    const V p66 = t7 * t29;
    const V p67 = t3 * t25;
    const V p68 = t128 * t97;

    const V t177 = p57 - p60 + p63 - p66;
    const V t178 = p58 + p61 + p64 + p67;
    const V t179 = p59 - p62 + p65 - p68;
    const V t180 = t177 + t178;
    const V t181 = t179 - t177 + t178;
    out[0] = OT_FMA(-0.5f*t163, t78, 0.5f);
    out[1] = OT_FMA(-0.5f*t120, t152, 0.5f);
    out[2] = OT_FMA(0.5f*t119, t134, -0.5f);
    out[3] = OT_FMA(-0.5f*t181, t81, 0.5f);
    out[4] = OT_FMA(-0.5f*t118, t133, 0.5f);
    out[5] = OT_FMA(-0.5f*t180, t80, -0.5f);
    out[6] = OT_FMA(-0.5f*t79, t164, 0.5f);
    out[7] = OT_FMA(0.5f*t153, t121, 0.5f);
    out[8] = OT_FMA(0.5f*t163, t78, 0.5f);
    out[9] = OT_FMA(0.5f*t120, t152, 0.5f);
    out[10] = OT_FMA(-0.5f*t119, t134, -0.5f);
    out[11] = OT_FMA(0.5f*t181, t81, 0.5f);
    out[12] = OT_FMA(0.5f*t118, t133, 0.5f);
    out[13] = OT_FMA(0.5f*t180, t80, -0.5f);
    out[14] = OT_FMA(-0.5f*t79, t164, -0.5f);
    out[15] = OT_FMA(0.5f*t153, t121, -0.5f);
