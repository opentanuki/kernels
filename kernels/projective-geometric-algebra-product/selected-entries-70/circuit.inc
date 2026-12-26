/* Generated from circuit C001092,
 * projective-geometric-algebra-product-selected-entries-70.txt by
 * tools/circuit_body.py: 70 products and 152 linear gates, of which 16 are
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

    const V p17 = t0 * t17;
    const V p18 = t4 * t21;

    const V t84 = t17 - t21;

    const V p19 = t34 * t84;
    const V p20 = t1 * t19;
    const V p21 = t5 * t23;

    const V t88 = t19 + t23;

    const V p22 = t52 * t88;

    const V t90 = p17 + p20;
    const V t91 = p18 + p21;
    const V t92 = p19 + p22;
    const V t93 = t90 + t91;
    const V t94 = t92 - t90 + t91;

    const V p23 = t10 * t17;
    const V p24 = t14 * t21;
    const V p25 = t35 * t84;
    const V p26 = t4 * t31;
    const V p27 = t0 * t27;

    const V t100 = t31 - t27;

    const V p28 = t34 * t100;
    const V p29 = t11 * t19;
    const V p30 = t15 * t23;
    const V p31 = t53 * t88;
    const V p32 = t5 * t29;
    const V p33 = t1 * t25;

    const V t107 = t29 + t25;

    const V p34 = t52 * t107;

    const V t109 = p23 - p26 - p29 + p32;
    const V t110 = p24 + p27 - p30 - p33;
    const V t111 = p25 - p28 - p31 - p34;
    const V t112 = t109 - t110;
    const V t113 = t111 - t109 - t110;

    const V p35 = t2 * t16;
    const V p36 = t6 * t20;

    const V t116 = t2 - t6;

    const V p37 = t116 * t40;
    const V p38 = t3 * t18;
    const V p39 = t7 * t22;

    const V t120 = t3 + t7;

    const V p40 = t120 * t58;

    const V t122 = p35 + p38;
    const V t123 = p36 + p39;
    const V t124 = p37 + p40;
    const V t125 = t122 + t123;
    const V t126 = t124 - t122 + t123;

    const V p41 = t8 * t16;
    const V p42 = t12 * t20;

    const V t129 = t8 + t12;

    const V p43 = t129 * t40;
    const V p44 = t6 * t30;
    const V p45 = t2 * t26;
    const V p46 = t116 * t39;
    const V p47 = t9 * t18;
    const V p48 = t13 * t22;

    const V t136 = t9 - t13;

    const V p49 = t136 * t58;
    const V p50 = t7 * t28;
    const V p51 = t3 * t24;
    const V p52 = t120 * t57;

    const V t141 = p41 - p44 - p47 + p50;
    const V t142 = p42 + p45 - p48 - p51;
    const V t143 = p43 + p46 - p49 - p52;
    const V t144 = t141 - t142;
    const V t145 = t143 - t141 - t142;

    const V p53 = t2 * t17;
    const V p54 = t6 * t21;
    const V p55 = t116 * t84;
    const V p56 = t3 * t19;
    const V p57 = t7 * t23;
    const V p58 = t120 * t88;

    const V t152 = p53 - p56;
    const V t153 = p54 - p57;
    const V t154 = p55 - p58;
    const V t155 = t152 - t153;
    const V t156 = t154 - t152 - t153;

    const V p59 = t8 * t17;
    const V p60 = t12 * t21;
    const V p61 = t129 * t84;
    const V p62 = t6 * t31;
    const V p63 = t2 * t27;
    const V p64 = t116 * t100;
    const V p65 = t9 * t19;
    const V p66 = t13 * t23;
    const V p67 = t136 * t88;
    const V p68 = t7 * t29;
    const V p69 = t3 * t25;
    const V p70 = t120 * t107;

    const V t169 = p59 - p62 + p65 - p68;
    const V t170 = p60 + p63 + p66 + p69;
    const V t171 = p61 + p64 + p67 - p70;
    const V t172 = t169 + t170;
    const V t173 = t171 - t169 + t170;
    out[0] = OT_FMA(-0.5f*t155, t78, 0.5f);
    out[1] = OT_FMA(-0.5f*t112, t144, 0.5f);
    out[2] = OT_FMA(-0.5f*t94, t126, -0.5f);
    out[3] = OT_FMA(-0.5f*t173, t81, 0.5f);
    out[4] = OT_FMA(-0.5f*t93, t125, 0.5f);
    out[5] = OT_FMA(-0.5f*t172, t80, -0.5f);
    out[6] = OT_FMA(-0.5f*t79, t156, 0.5f);
    out[7] = OT_FMA(0.5f*t145, t113, 0.5f);
    out[8] = OT_FMA(0.5f*t155, t78, 0.5f);
    out[9] = OT_FMA(0.5f*t112, t144, 0.5f);
    out[10] = OT_FMA(0.5f*t94, t126, -0.5f);
    out[11] = OT_FMA(0.5f*t173, t81, 0.5f);
    out[12] = OT_FMA(0.5f*t93, t125, 0.5f);
    out[13] = OT_FMA(0.5f*t172, t80, -0.5f);
    out[14] = OT_FMA(-0.5f*t79, t156, -0.5f);
    out[15] = OT_FMA(0.5f*t145, t113, -0.5f);
