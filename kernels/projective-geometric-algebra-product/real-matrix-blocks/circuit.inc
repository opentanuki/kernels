/* Generated from circuit C000895,
 * projective-geometric-algebra-product-real-matrix-blocks.txt by
 * tools/circuit_body.py: 96 products and 128 linear gates, of which 16 are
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

    const V p1 = t0 * t16;
    const V p2 = t1 * t18;
    const V p3 = t0 * t17;
    const V p4 = t1 * t19;
    const V p5 = t2 * t16;
    const V p6 = t3 * t18;
    const V p7 = t2 * t17;
    const V p8 = t3 * t19;

    const V t40 = p1 - p2;
    const V t41 = p3 + p4;
    const V t42 = p5 + p6;
    const V t43 = p7 - p8;

    const V p9 = t4 * t20;
    const V p10 = t5 * t22;
    const V p11 = t4 * t21;
    const V p12 = t5 * t23;
    const V p13 = t6 * t20;
    const V p14 = t7 * t22;
    const V p15 = t6 * t21;
    const V p16 = t7 * t23;

    const V t52 = p9 - p10;
    const V t53 = p11 + p12;
    const V t54 = p13 + p14;
    const V t55 = p15 - p16;

    const V p17 = t4 * t16;
    const V p18 = t5 * t18;
    const V p19 = t4 * t17;
    const V p20 = t5 * t19;
    const V p21 = t6 * t16;
    const V p22 = t7 * t18;
    const V p23 = t6 * t17;
    const V p24 = t7 * t19;

    const V t64 = p17 + p18;
    const V t65 = p19 - p20;
    const V t66 = p21 - p22;
    const V t67 = p23 + p24;

    const V p25 = t0 * t20;
    const V p26 = t1 * t22;
    const V p27 = t0 * t21;
    const V p28 = t1 * t23;
    const V p29 = t2 * t20;
    const V p30 = t3 * t22;
    const V p31 = t2 * t21;
    const V p32 = t3 * t23;

    const V t76 = p25 + p26;
    const V t77 = p27 - p28;
    const V t78 = p29 - p30;
    const V t79 = p31 + p32;
    const V t80 = t40 - t52;
    const V t81 = t41 + t53;
    const V t82 = t42 + t54;
    const V t83 = t43 - t55;
    const V t84 = t64 + t76;
    const V t85 = t65 - t77;
    const V t86 = t66 - t78;
    const V t87 = t67 + t79;

    const V p33 = t10 * t16;
    const V p34 = t11 * t18;
    const V p35 = t10 * t17;
    const V p36 = t11 * t19;
    const V p37 = t8 * t16;
    const V p38 = t9 * t18;
    const V p39 = t8 * t17;
    const V p40 = t9 * t19;
    const V p41 = t4 * t30;
    const V p42 = t5 * t28;
    const V p43 = t4 * t31;
    const V p44 = t5 * t29;
    const V p45 = t6 * t30;
    const V p46 = t7 * t28;
    const V p47 = t6 * t31;
    const V p48 = t7 * t29;

    const V t104 = p33 + p34 - p41 - p42;
    const V t105 = p35 - p36 - p43 + p44;
    const V t106 = p37 - p38 - p45 + p46;
    const V t107 = p39 + p40 - p47 - p48;

    const V p49 = t14 * t20;
    const V p50 = t15 * t22;
    const V p51 = t14 * t21;
    const V p52 = t15 * t23;
    const V p53 = t12 * t20;
    const V p54 = t13 * t22;
    const V p55 = t12 * t21;
    const V p56 = t13 * t23;
    const V p57 = t0 * t26;
    const V p58 = t1 * t24;
    const V p59 = t0 * t27;
    const V p60 = t1 * t25;
    const V p61 = t2 * t26;
    const V p62 = t3 * t24;
    const V p63 = t2 * t27;
    const V p64 = t3 * t25;

    const V t124 = p49 + p50 + p57 + p58;
    const V t125 = p51 - p52 + p59 - p60;
    const V t126 = p53 - p54 + p61 - p62;
    const V t127 = p55 + p56 + p63 + p64;

    const V p65 = t14 * t16;
    const V p66 = t15 * t18;
    const V p67 = t14 * t17;
    const V p68 = t15 * t19;
    const V p69 = t12 * t16;
    const V p70 = t13 * t18;
    const V p71 = t12 * t17;
    const V p72 = t13 * t19;
    const V p73 = t0 * t30;
    const V p74 = t1 * t28;
    const V p75 = t0 * t31;
    const V p76 = t1 * t29;
    const V p77 = t2 * t30;
    const V p78 = t3 * t28;
    const V p79 = t2 * t31;
    const V p80 = t3 * t29;

    const V t144 = p65 - p66 + p73 - p74;
    const V t145 = p67 + p68 + p75 + p76;
    const V t146 = p69 + p70 + p77 + p78;
    const V t147 = p71 - p72 + p79 - p80;

    const V p81 = t10 * t20;
    const V p82 = t11 * t22;
    const V p83 = t10 * t21;
    const V p84 = t11 * t23;
    const V p85 = t8 * t20;
    const V p86 = t9 * t22;
    const V p87 = t8 * t21;
    const V p88 = t9 * t23;
    const V p89 = t4 * t26;
    const V p90 = t5 * t24;
    const V p91 = t4 * t27;
    const V p92 = t5 * t25;
    const V p93 = t6 * t26;
    const V p94 = t7 * t24;
    const V p95 = t6 * t27;
    const V p96 = t7 * t25;

    const V t164 = p81 - p82 - p89 + p90;
    const V t165 = p83 + p84 - p91 - p92;
    const V t166 = p85 + p86 - p93 - p94;
    const V t167 = p87 - p88 - p95 + p96;
    const V t168 = t104 + t124;
    const V t169 = t105 - t125;
    const V t170 = t106 - t126;
    const V t171 = t107 + t127;
    const V t172 = t144 - t164;
    const V t173 = t145 + t165;
    const V t174 = t146 + t166;
    const V t175 = t147 - t167;
    out[0] = OT_FMA(-0.5f*t83, t80, 0.5f);
    out[1] = OT_FMA(-0.5f*t169, t170, 0.5f);
    out[2] = OT_FMA(-0.5f*t85, t86, 0.5f);
    out[3] = OT_FMA(-0.5f*t175, t172, 0.5f);
    out[4] = OT_FMA(-0.5f*t81, t82, 0.5f);
    out[5] = OT_FMA(-0.5f*t171, t168, 0.5f);
    out[6] = OT_FMA(0.5f*t84, t87, -0.5f);
    out[7] = OT_FMA(0.5f*t174, t173, -0.5f);
    out[8] = OT_FMA(0.5f*t83, t80, 0.5f);
    out[9] = OT_FMA(0.5f*t169, t170, 0.5f);
    out[10] = OT_FMA(0.5f*t85, t86, 0.5f);
    out[11] = OT_FMA(0.5f*t175, t172, 0.5f);
    out[12] = OT_FMA(0.5f*t81, t82, 0.5f);
    out[13] = OT_FMA(0.5f*t171, t168, 0.5f);
    out[14] = OT_FMA(0.5f*t84, t87, 0.5f);
    out[15] = OT_FMA(0.5f*t174, t173, 0.5f);
