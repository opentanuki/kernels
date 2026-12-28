/* Generated from circuit C003863,
 * alternating-group-algebra-commutator-25-products-n4.txt by
 * tools/circuit_body.py: 25 products and 99 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V t0 = x[3] - x[11];
    const V t1 = x[8] - x[11];
    const V t2 = x[5] - x[1];
    const V t3 = x[10] - x[1];
    const V t4 = x[7] - x[2];
    const V t5 = x[9] - x[2];
    const V t6 = x[6] - x[5];
    const V t7 = x[7] - x[4];
    const V t8 = x[4] - x[9];
    const V t9 = x[10] - x[6];
    const V t10 = t6 - t7;
    const V t11 = t3 - t5;
    const V t12 = t9 + t8;
    const V t13 = t12 + t7;
    const V t14 = t0 + t5;
    const V t15 = t0 + t10;
    const V t16 = t1 + t3;
    const V t17 = t1 + t10;
    const V t18 = y[3] - y[11];
    const V t19 = y[8] - y[11];
    const V t20 = y[5] - y[1];
    const V t21 = y[10] - y[1];
    const V t22 = y[7] - y[2];
    const V t23 = y[9] - y[2];
    const V t24 = y[6] - y[5];
    const V t25 = y[7] - y[4];
    const V t26 = y[4] - y[9];
    const V t27 = y[10] - y[6];
    const V t28 = t24 - t25;
    const V t29 = t21 - t23;
    const V t30 = t27 + t26;
    const V t31 = t30 + t25;
    const V t32 = t18 + t23;
    const V t33 = t18 + t28;
    const V t34 = t19 + t21;
    const V t35 = t19 + t28;
    const V t36 = t14 - t6;
    const V t37 = t36 + t4;
    const V t38 = t24 - t22;
    const V t39 = t38 - t32;

    const V p40 = t14 * t22;
    const V p41 = t4 * t32;
    const V p42 = t6 * t39;
    const V p43 = t37 * t24;
    const V p44 = t36 * t38;

    const V t45 = p40 + p44;
    const V t46 = t45 - p43;
    const V t47 = p41 - p40;
    const V t48 = t45 + p42;
    const V t49 = t15 - t3;
    const V t50 = t49 + t8;
    const V t51 = t21 - t26;
    const V t52 = t51 - t33;

    const V p53 = t15 * t26;
    const V p54 = t8 * t33;
    const V p55 = t3 * t52;
    const V p56 = t50 * t21;
    const V p57 = t49 * t51;

    const V t58 = p53 + p57;
    const V t59 = t58 - p56;
    const V t60 = p54 - p53;
    const V t61 = t58 + p55;
    const V t62 = t16 - t2;
    const V t63 = t62 + t7;
    const V t64 = t20 - t25;
    const V t65 = t64 - t34;

    const V p66 = t16 * t25;
    const V p67 = t7 * t34;
    const V p68 = t2 * t65;
    const V p69 = t63 * t20;
    const V p70 = t62 * t64;

    const V t71 = p66 + p70;
    const V t72 = t71 - p69;
    const V t73 = p67 - p66;
    const V t74 = t71 + p68;
    const V t75 = t17 - t9;
    const V t76 = t75 + t5;
    const V t77 = t27 - t23;
    const V t78 = t77 - t35;

    const V p79 = t17 * t23;
    const V p80 = t5 * t35;
    const V p81 = t9 * t78;
    const V p82 = t76 * t27;
    const V p83 = t75 * t77;

    const V t84 = p79 + p83;
    const V t85 = t84 - p82;
    const V t86 = p80 - p79;
    const V t87 = t84 + p81;
    const V t88 = t10 - t13;
    const V t89 = t88 + t11;
    const V t90 = t31 - t29;
    const V t91 = t90 - t28;

    const V p92 = t10 * t29;
    const V p93 = t11 * t28;
    const V p94 = t13 * t91;
    const V p95 = t89 * t31;
    const V p96 = t88 * t90;

    const V t97 = p92 + p96;
    const V t98 = t97 - p95;
    const V t99 = p93 - p92;
    const V t100 = t97 + p94;
    const V t101 = t98 + t85 + t59;
    const V t102 = t86 + t99;
    const V t103 = t61 + t99;
    const V t104 = t74 + t99 - t101;
    const V t105 = t47 + t101;
    const V t106 = t87 + t46 - t100;
    const V t107 = t60 + t72 + t100;
    const V t108 = t85 + t72;
    const V t109 = t59 + t46;
    out[0] = p40 - p40;
    out[1] = -t106 - t48;
    out[2] = -t107 - t73;
    out[4] = t105 - t102;
    out[5] = t106 - t103;
    out[6] = t103 - t104;
    out[7] = t102 + t107;
    out[9] = t73 - t105;
    out[10] = t104 + t48;
    out[11] = -t108 - t109;
    out[3] = t109;
    out[8] = t108;
