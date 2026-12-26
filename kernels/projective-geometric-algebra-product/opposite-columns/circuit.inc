/* Generated from circuit C001031,
 * projective-geometric-algebra-product-opposite-columns.txt by
 * tools/circuit_body.py: 72 products and 132 linear gates, of which 20 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 2 negations.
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
    const V t76 = OT_FMA(OT_FMA(OT_FMA(0.5f*t42, t43, 0.5f), t73, -0.5f), t74, 0.5f);
    const V t77 = OT_FMA(t76, t75, 0.5f);
    const V t78 = OT_FMA(t76, t44, -0.5f);
    const V t79 = OT_FMA(OT_FMA(OT_FMA(0.5f*t64, t65, -0.5f), t53, -0.5f), t54, -0.5f);
    const V t80 = OT_FMA(t79, t55, 0.5f);
    const V t81 = OT_FMA(t79, t66, -0.5f);

    const V p25 = t10 * t16;
    const V p26 = t14 * t20;

    const V t84 = t10 - t14;

    const V p27 = t84 * t35;
    const V p28 = t11 * t18;
    const V p29 = t15 * t22;

    const V t88 = t11 + t15;

    const V p30 = t88 * t40;
    const V p31 = t4 * t30;
    const V p32 = t0 * t26;

    const V t92 = t30 + t26;

    const V p33 = t34 * t92;
    const V p34 = t5 * t28;
    const V p35 = t1 * t24;

    const V t96 = t28 - t24;

    const V p36 = t39 * t96;

    const V t98 = p25 + p28 - p31 - p34;
    const V t99 = p26 + p29 + p32 + p35;
    const V t100 = p27 + p30 - p33 + p36;

    const V p37 = t10 * t21;
    const V p38 = t14 * t17;
    const V p39 = t84 * t47;
    const V p40 = t11 * t23;
    const V p41 = t15 * t19;
    const V p42 = t88 * t51;
    const V p43 = t4 * t27;
    const V p44 = t0 * t31;

    const V t109 = t31 + t27;

    const V p45 = t34 * t109;
    const V p46 = t5 * t25;
    const V p47 = t1 * t29;

    const V t113 = t29 - t25;

    const V p48 = t39 * t113;

    const V t115 = p37 + p40 - p43 - p46;
    const V t116 = p38 + p41 + p44 + p47;
    const V t117 = p39 - p42 - p45 - p48;

    const V p49 = t8 * t16;
    const V p50 = t12 * t20;

    const V t120 = t8 + t12;

    const V p51 = t120 * t35;
    const V p52 = t9 * t18;
    const V p53 = t13 * t22;

    const V t124 = t9 - t13;

    const V p54 = t124 * t40;
    const V p55 = t6 * t30;
    const V p56 = t2 * t26;
    const V p57 = t58 * t92;
    const V p58 = t7 * t28;
    const V p59 = t3 * t24;
    const V p60 = t62 * t96;

    const V t132 = p49 - p52 - p55 + p58;
    const V t133 = p50 - p53 + p56 - p59;
    const V t134 = p51 - p54 + p57 + p60;

    const V p61 = t8 * t21;
    const V p62 = t12 * t17;
    const V p63 = t120 * t47;
    const V p64 = t9 * t23;
    const V p65 = t13 * t19;
    const V p66 = t124 * t51;
    const V p67 = t6 * t27;
    const V p68 = t2 * t31;
    const V p69 = t58 * t109;
    const V p70 = t7 * t25;
    const V p71 = t3 * t29;
    const V p72 = t62 * t113;

    const V t147 = p61 - p64 - p67 + p70;
    const V t148 = p62 - p65 + p68 - p71;
    const V t149 = p63 + p66 + p69 - p72;
    const V t150 = OT_FMA(OT_FMA(OT_FMA(0.5f*t132, t133, 0.5f), t115, -0.5f), t116, 0.5f);
    const V t151 = OT_FMA(t150, t117, 0.5f);
    const V t152 = OT_FMA(t150, t134, -0.5f);
    const V t153 = OT_FMA(OT_FMA(OT_FMA(0.5f*t98, t99, -0.5f), t147, -0.5f), t148, -0.5f);
    const V t154 = OT_FMA(t153, t149, 0.5f);
    const V t155 = OT_FMA(t153, t100, -0.5f);
    out[0] = t42 - t77;
    out[1] = t132 - t151;
    out[2] = t81 + t53;
    out[3] = t155 + t147;
    out[4] = t64 - t80;
    out[5] = t98 - t154;
    out[6] = -t78 - t73;
    out[7] = -t152 - t115;
    out[8] = t77 - t43;
    out[9] = t151 - t133;
    out[10] = t54 + t81;
    out[11] = t148 + t155;
    out[12] = t65 + t80;
    out[13] = t99 + t154;
    out[14] = t74 - t78;
    out[15] = t116 - t152;
