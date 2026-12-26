/* Generated from circuit C000941,
 * projective-geometric-algebra-product-twelve-split-quaternions.txt by
 * tools/circuit_body.py: 96 products and 148 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 6 negations.
 * Inputs x, y and output out. */
    const V t0 = x[6] - x[4];
    const V t1 = x[2] - x[4];
    const V t2 = x[0] + x[6];
    const V t3 = x[0] - x[2];
    const V t4 = t3 + t0;
    const V t5 = t3 - t0;
    const V t6 = x[8] - x[10];
    const V t7 = x[12] + x[10];
    const V t8 = x[14] - x[8];
    const V t9 = x[14] - x[12];
    const V t10 = t9 - t6;
    const V t11 = t9 + t6;
    const V t12 = x[1] + x[3];
    const V t13 = x[5] + x[3];
    const V t14 = x[7] - x[1];
    const V t15 = x[7] + x[5];
    const V t16 = t15 - t12;
    const V t17 = t15 + t12;
    const V t18 = x[15] + x[13];
    const V t19 = x[11] - x[13];
    const V t20 = x[9] + x[15];
    const V t21 = x[9] + x[11];
    const V t22 = t21 + t18;
    const V t23 = t21 - t18;
    const V t24 = y[0] - y[4];
    const V t25 = y[2] + y[4];
    const V t26 = y[0] - y[6];
    const V t27 = y[6] - y[2];
    const V t28 = t24 + t27;
    const V t29 = t24 - t27;
    const V t30 = y[14] + y[10];
    const V t31 = y[12] - y[10];
    const V t32 = y[14] + y[8];
    const V t33 = y[8] + y[12];
    const V t34 = t30 - t33;
    const V t35 = t30 + t33;
    const V t36 = y[7] - y[3];
    const V t37 = y[5] - y[3];
    const V t38 = y[7] + y[1];
    const V t39 = y[1] - y[5];
    const V t40 = t36 - t39;
    const V t41 = t36 + t39;
    const V t42 = y[9] + y[13];
    const V t43 = y[11] + y[13];
    const V t44 = y[9] - y[15];
    const V t45 = y[15] + y[11];
    const V t46 = t42 + t45;
    const V t47 = t42 - t45;

    const V p1 = x[6] * t26;
    const V p2 = x[8] * t32;
    const V p3 = x[6] * t32;
    const V p4 = x[8] * t26;

    const V t52 = p1 + p2;
    const V t53 = p3 - p4;

    const V p5 = x[2] * t25;
    const V p6 = x[12] * t31;
    const V p7 = x[2] * t31;
    const V p8 = x[12] * t25;

    const V t58 = p5 - p6;
    const V t59 = p7 + p8;

    const V p9 = t4 * y[2];
    const V p10 = t10 * y[12];
    const V p11 = t4 * y[12];
    const V p12 = t10 * y[2];

    const V t64 = p9 - p10;
    const V t65 = p11 + p12;

    const V p13 = t2 * t27;
    const V p14 = t8 * t33;
    const V p15 = t2 * t33;
    const V p16 = t8 * t27;

    const V t70 = p13 + p14;
    const V t71 = p15 - p16;

    const V p17 = t5 * y[0];
    const V p18 = t11 * y[14];
    const V p19 = t5 * y[14];
    const V p20 = t11 * y[0];

    const V t76 = p17 - p18;
    const V t77 = p19 + p20;

    const V p21 = t1 * t24;
    const V p22 = t7 * t30;
    const V p23 = t1 * t30;
    const V p24 = t7 * t24;

    const V t82 = p21 - p22;
    const V t83 = p23 + p24;

    const V p25 = t3 * t28;
    const V p26 = t9 * t34;
    const V p27 = t3 * t34;
    const V p28 = t9 * t28;

    const V t88 = p25 - p26;
    const V t89 = p27 + p28;

    const V p29 = t0 * t29;
    const V p30 = t6 * t35;
    const V p31 = t0 * t35;
    const V p32 = t6 * t29;

    const V t94 = p29 + p30;
    const V t95 = p31 - p32;
    const V t96 = t52 + t58;
    const V t97 = t96 + t82;
    const V t98 = t96 + t70;
    const V t99 = t97 + t76;
    const V t100 = t98 + t64;
    const V t101 = t97 + t64 - t94;
    const V t102 = t88 - t98 - t76;
    const V t103 = t53 + t59;
    const V t104 = t103 + t83;
    const V t105 = t103 - t71;
    const V t106 = t104 + t77;
    const V t107 = t105 + t65;
    const V t108 = t104 + t65 - t95;
    const V t109 = t89 - t105 - t77;

    const V p33 = x[1] * t26;
    const V p34 = x[15] * t32;
    const V p35 = x[1] * t32;
    const V p36 = x[15] * t26;
    const V p37 = x[6] * t38;
    const V p38 = x[8] * t44;
    const V p39 = x[6] * t44;
    const V p40 = x[8] * t38;

    const V t118 = p33 - p34 - p37 - p38;
    const V t119 = p35 + p36 + p39 - p40;

    const V p41 = x[5] * t25;
    const V p42 = x[11] * t31;
    const V p43 = x[5] * t31;
    const V p44 = x[11] * t25;
    const V p45 = x[2] * t37;
    const V p46 = x[12] * t43;
    const V p47 = x[2] * t43;
    const V p48 = x[12] * t37;

    const V t128 = p41 + p42 + p45 - p46;
    const V t129 = p43 - p44 - p47 - p48;

    const V p49 = t16 * y[2];
    const V p50 = t22 * y[12];
    const V p51 = t16 * y[12];
    const V p52 = t22 * y[2];
    const V p53 = t4 * y[5];
    const V p54 = t10 * y[11];
    const V p55 = t4 * y[11];
    const V p56 = t10 * y[5];

    const V t138 = p49 + p50 - p53 + p54;
    const V t139 = p51 - p52 + p55 + p56;

    const V p57 = t14 * t27;
    const V p58 = t20 * t33;
    const V p59 = t14 * t33;
    const V p60 = t20 * t27;
    const V p61 = t2 * t39;
    const V p62 = t8 * t45;
    const V p63 = t2 * t45;
    const V p64 = t8 * t39;

    const V t148 = p57 - p58 - p61 - p62;
    const V t149 = p59 + p60 + p63 - p64;

    const V p65 = t17 * y[0];
    const V p66 = t23 * y[14];
    const V p67 = t17 * y[14];
    const V p68 = t23 * y[0];
    const V p69 = t5 * y[7];
    const V p70 = t11 * y[9];
    const V p71 = t5 * y[9];
    const V p72 = t11 * y[7];

    const V t158 = p65 + p66 + p69 - p70;
    const V t159 = p67 - p68 - p71 - p72;

    const V p73 = t13 * t24;
    const V p74 = t19 * t30;
    const V p75 = t13 * t30;
    const V p76 = t19 * t24;
    const V p77 = t1 * t36;
    const V p78 = t7 * t42;
    const V p79 = t1 * t42;
    const V p80 = t7 * t36;

    const V t168 = p73 + p74 - p77 + p78;
    const V t169 = p75 - p76 + p79 + p80;

    const V p81 = t15 * t28;
    const V p82 = t21 * t34;
    const V p83 = t15 * t34;
    const V p84 = t21 * t28;
    const V p85 = t3 * t40;
    const V p86 = t9 * t46;
    const V p87 = t3 * t46;
    const V p88 = t9 * t40;

    const V t178 = p81 + p82 + p85 - p86;
    const V t179 = p83 - p84 - p87 - p88;

    const V p89 = t12 * t29;
    const V p90 = t18 * t35;
    const V p91 = t12 * t35;
    const V p92 = t18 * t29;
    const V p93 = t0 * t41;
    const V p94 = t6 * t47;
    const V p95 = t0 * t47;
    const V p96 = t6 * t41;

    const V t188 = p89 - p90 - p93 - p94;
    const V t189 = p91 + p92 + p95 - p96;
    const V t190 = t118 + t128;
    const V t191 = t190 + t168;
    const V t192 = t190 - t148;
    const V t193 = t191 - t158;
    const V t194 = t192 - t138;
    const V t195 = t191 - t138 - t188;
    const V t196 = t178 + t192 - t158;
    const V t197 = t119 + t129;
    const V t198 = t197 + t169;
    const V t199 = t197 + t149;
    const V t200 = t198 - t159;
    const V t201 = t199 - t139;
    const V t202 = t198 - t139 - t189;
    const V t203 = t179 + t199 - t159;
    out[0] = t99;
    out[1] = t194;
    out[2] = t101;
    out[3] = -t196;
    out[4] = -t102;
    out[5] = t195;
    out[6] = t100;
    out[7] = -t193;
    out[8] = -t107;
    out[9] = t200;
    out[10] = t109;
    out[11] = -t202;
    out[12] = t108;
    out[13] = -t203;
    out[14] = t106;
    out[15] = t201;
