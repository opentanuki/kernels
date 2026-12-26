/* Generated from circuit C001047,
 * projective-geometric-algebra-product-opposite-column-averages.txt by
 * tools/circuit_body.py: 72 products and 132 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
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

    const V p1 = t0 * t16;
    const V p2 = t4 * t20;

    const V t34 = t0 + t4;
    const V t35 = t16 + t20;

    const V p3 = t34 * t35;
    const V p4 = t1 * t18;
    const V p5 = t5 * t22;

    const V t39 = t1 - t5;
    const V t40 = t18 - t22;

    const V p6 = t39 * t40;

    const V t42 = p1 - p4;
    const V t43 = p2 - p5;
    const V t44 = p3 - p6;

    const V p7 = t0 * t21;
    const V p8 = t4 * t17;

    const V t47 = t17 + t21;

    const V p9 = t34 * t47;
    const V p10 = t1 * t23;
    const V p11 = t5 * t19;

    const V t51 = t19 - t23;

    const V p12 = t39 * t51;

    const V t53 = p7 - p10;
    const V t54 = p8 - p11;
    const V t55 = p9 + p12;

    const V p13 = t2 * t16;
    const V p14 = t6 * t20;

    const V t58 = t2 - t6;

    const V p15 = t58 * t35;
    const V p16 = t3 * t18;
    const V p17 = t7 * t22;

    const V t62 = t3 + t7;

    const V p18 = t62 * t40;

    const V t64 = p13 + p16;
    const V t65 = p14 + p17;
    const V t66 = p15 + p18;

    const V p19 = t2 * t21;
    const V p20 = t6 * t17;
    const V p21 = t58 * t47;
    const V p22 = t3 * t23;
    const V p23 = t7 * t19;
    const V p24 = t62 * t51;

    const V t73 = p19 + p22;
    const V t74 = p20 + p23;
    const V t75 = p21 - p24;
    const V t76 = t42 + t43 + t74 - t73;
    const V t77 = t76 + t75;
    const V t78 = 0.5f*t77;
    const V t79 = t76 - t44;
    const V t80 = -0.5f*t79;
    const V t81 = t64 - t65 - t53 - t54;
    const V t82 = t81 + t55;
    const V t83 = 0.5f*t82;
    const V t84 = t81 - t66;
    const V t85 = 0.5f*t84;

    const V p25 = t10 * t16;
    const V p26 = t14 * t20;

    const V t88 = t10 - t14;

    const V p27 = t88 * t35;
    const V p28 = t11 * t18;
    const V p29 = t15 * t22;

    const V t92 = t11 + t15;

    const V p30 = t92 * t40;
    const V p31 = t4 * t30;
    const V p32 = t0 * t26;

    const V t96 = t30 + t26;

    const V p33 = t34 * t96;
    const V p34 = t5 * t28;
    const V p35 = t1 * t24;

    const V t100 = t28 - t24;

    const V p36 = t39 * t100;

    const V t102 = p25 + p28 - p31 - p34;
    const V t103 = p26 + p29 + p32 + p35;
    const V t104 = p27 + p30 + p36 - p33;

    const V p37 = t10 * t21;
    const V p38 = t14 * t17;
    const V p39 = t88 * t47;
    const V p40 = t11 * t23;
    const V p41 = t15 * t19;
    const V p42 = t92 * t51;
    const V p43 = t4 * t27;
    const V p44 = t0 * t31;

    const V t113 = t31 + t27;

    const V p45 = t34 * t113;
    const V p46 = t5 * t25;
    const V p47 = t1 * t29;

    const V t117 = t29 - t25;

    const V p48 = t39 * t117;

    const V t119 = p37 + p40 - p43 - p46;
    const V t120 = p38 + p41 + p44 + p47;
    const V t121 = p39 - p42 - p45 - p48;

    const V p49 = t8 * t16;
    const V p50 = t12 * t20;

    const V t124 = t8 + t12;

    const V p51 = t124 * t35;
    const V p52 = t9 * t18;
    const V p53 = t13 * t22;

    const V t128 = t9 - t13;

    const V p54 = t128 * t40;
    const V p55 = t6 * t30;
    const V p56 = t2 * t26;
    const V p57 = t58 * t96;
    const V p58 = t7 * t28;
    const V p59 = t3 * t24;
    const V p60 = t62 * t100;

    const V t136 = p49 + p58 - p52 - p55;
    const V t137 = p50 + p56 - p53 - p59;
    const V t138 = p51 + p57 + p60 - p54;

    const V p61 = t8 * t21;
    const V p62 = t12 * t17;
    const V p63 = t124 * t47;
    const V p64 = t9 * t23;
    const V p65 = t13 * t19;
    const V p66 = t128 * t51;
    const V p67 = t6 * t27;
    const V p68 = t2 * t31;
    const V p69 = t58 * t113;
    const V p70 = t7 * t25;
    const V p71 = t3 * t29;
    const V p72 = t62 * t117;

    const V t151 = p61 + p70 - p64 - p67;
    const V t152 = p62 + p68 - p65 - p71;
    const V t153 = p63 + p66 + p69 - p72;
    const V t154 = t136 + t137 + t120 - t119;
    const V t155 = t154 + t121;
    const V t156 = 0.5f*t155;
    const V t157 = t154 - t138;
    const V t158 = -0.5f*t157;
    const V t159 = t102 - t103 - t151 - t152;
    const V t160 = t159 + t153;
    const V t161 = 0.5f*t160;
    const V t162 = t159 - t104;
    const V t163 = 0.5f*t162;
    out[0] = t42 - t78;
    out[1] = t136 - t156;
    out[2] = t85 + t53;
    out[3] = t163 + t151;
    out[4] = t64 - t83;
    out[5] = t102 - t161;
    out[6] = t80 - t73;
    out[7] = t158 - t119;
    out[8] = t78 - t43;
    out[9] = t156 - t137;
    out[10] = t54 + t85;
    out[11] = t152 + t163;
    out[12] = t65 + t83;
    out[13] = t103 + t161;
    out[14] = t74 + t80;
    out[15] = t120 + t158;
