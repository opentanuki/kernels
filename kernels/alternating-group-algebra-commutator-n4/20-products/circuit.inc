/* Generated from circuit C004032,
 * alternating-group-algebra-commutator-20-products-n4.txt by
 * tools/circuit_body.py: 20 products and 91 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 5 negations.
 * Inputs x, y and output out. */
    const V t0 = x[1] - x[6];
    const V t1 = x[4] - x[7];
    const V t2 = x[2] - x[7];
    const V t3 = x[3] - x[8];
    const V t4 = x[4] - x[9];
    const V t5 = x[6] - x[10];
    const V t6 = x[5] - x[10];
    const V t7 = x[3] - x[11];
    const V t8 = t0 + t2;
    const V t9 = t0 - t6;
    const V t10 = t1 - t7;
    const V t11 = t2 + t4;
    const V t12 = t3 - t5;
    const V t13 = t4 + t6;
    const V t14 = t5 - t7;
    const V t15 = t2 + t12;
    const V t16 = t3 + t10;
    const V t17 = t9 - t11;
    const V t18 = t0 + t16;
    const V t19 = y[1] - y[6];
    const V t20 = y[4] - y[7];
    const V t21 = y[2] - y[7];
    const V t22 = y[3] - y[8];
    const V t23 = y[4] - y[9];
    const V t24 = y[6] - y[10];
    const V t25 = y[5] - y[10];
    const V t26 = y[3] - y[11];
    const V t27 = t19 + t21;
    const V t28 = t19 - t25;
    const V t29 = t20 - t26;
    const V t30 = t21 + t23;
    const V t31 = t22 - t24;
    const V t32 = t23 + t25;
    const V t33 = t24 - t26;
    const V t34 = t21 + t31;
    const V t35 = t22 + t29;
    const V t36 = t28 - t30;
    const V t37 = t19 + t35;
    const V t38 = t17 - t12;
    const V t39 = t38 + t16;
    const V t40 = t31 - t35;
    const V t41 = t40 - t36;

    const V p42 = t17 * t35;
    const V p43 = t16 * t36;
    const V p44 = t12 * t41;
    const V p45 = t39 * t31;
    const V p46 = t38 * t40;

    const V t47 = p42 + p46;
    const V t48 = t47 - p45;
    const V t49 = p43 - p42;
    const V t50 = t47 + p44;
    const V t51 = t14 - t18;
    const V t52 = t51 + t9;
    const V t53 = t37 - t28;
    const V t54 = t53 - t33;

    const V p55 = t14 * t28;
    const V p56 = t9 * t33;
    const V p57 = t18 * t54;
    const V p58 = t52 * t37;
    const V p59 = t51 * t53;

    const V t60 = p55 + p59;
    const V t61 = t60 - p58;
    const V t62 = p56 - p55;
    const V t63 = t60 + p57;
    const V t64 = t10 - t11;
    const V t65 = t64 + t15;
    const V t66 = t30 - t34;
    const V t67 = t66 - t29;

    const V p68 = t10 * t34;
    const V p69 = t15 * t29;
    const V p70 = t11 * t67;
    const V p71 = t65 * t30;
    const V p72 = t64 * t66;

    const V t73 = p68 + p72;
    const V t74 = t73 - p71;
    const V t75 = p69 - p68;
    const V t76 = t73 + p70;
    const V t77 = t7 - t13;
    const V t78 = t77 + t8;
    const V t79 = t32 - t27;
    const V t80 = t79 - t26;

    const V p81 = t7 * t27;
    const V p82 = t8 * t26;
    const V p83 = t13 * t80;
    const V p84 = t78 * t32;
    const V p85 = t77 * t79;

    const V t86 = p81 + p85;
    const V t87 = t86 - p84;
    const V t88 = p82 - p81;
    const V t89 = t86 + p83;
    const V t90 = t50 + t62;
    const V t91 = t49 + t76;
    const V t92 = t75 - t48;
    const V t93 = t74 + t90;
    const V t94 = t63 + t48;
    const V t95 = t87 - t61 - t93;
    const V t96 = t88 - t94;
    const V t97 = t61 - t91;
    const V t98 = t88 + t92;
    const V t99 = t90 + t91;
    const V t100 = t76 + t92 + t89;
    const V t101 = t62 + t94 + t89;
    out[0] = p42 - p42;
    out[3] = t95 + t99;
    out[4] = t97 - t101;
    out[5] = -t98;
    out[6] = t98 + t93;
    out[7] = -t96 - t97;
    out[8] = -t99;
    out[10] = -t100 - t93;
    out[11] = -t95;
    out[1] = t100;
    out[2] = t101;
    out[9] = t96;
