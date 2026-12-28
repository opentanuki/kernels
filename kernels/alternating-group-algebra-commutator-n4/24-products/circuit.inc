/* Generated from circuit C003948,
 * alternating-group-algebra-commutator-24-products-n4.txt by
 * tools/circuit_body.py: 24 products and 71 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V t0 = x[2] - x[4];
    const V t1 = x[5] - x[6];
    const V t2 = x[4] - x[7];
    const V t3 = x[3] - x[8];
    const V t4 = x[7] - x[9];
    const V t5 = x[6] - x[10];
    const V t6 = x[1] - x[10];
    const V t7 = x[3] - x[11];
    const V t8 = t0 + t4;
    const V t9 = t0 + t6;
    const V t10 = t1 + t4;
    const V t11 = t1 - t6;
    const V t12 = t2 - t3;
    const V t13 = t2 - t7;
    const V t14 = t5 - t7;
    const V t15 = t3 + t14;
    const V t16 = t6 - t12;
    const V t17 = t8 + t11;
    const V t18 = t0 + t15;
    const V t19 = y[2] - y[4];
    const V t20 = y[5] - y[6];
    const V t21 = y[4] - y[7];
    const V t22 = y[3] - y[8];
    const V t23 = y[7] - y[9];
    const V t24 = y[6] - y[10];
    const V t25 = y[1] - y[10];
    const V t26 = y[3] - y[11];
    const V t27 = t19 + t23;
    const V t28 = t19 + t25;
    const V t29 = t20 + t23;
    const V t30 = t20 - t25;
    const V t31 = t21 - t22;
    const V t32 = t21 - t26;
    const V t33 = t24 - t26;
    const V t34 = t22 + t33;
    const V t35 = t25 - t31;
    const V t36 = t27 + t30;
    const V t37 = t19 + t34;

    const V p38 = t12 * t34;
    const V p39 = t15 * t31;

    const V t40 = p38 - p39;

    const V p41 = t15 * t36;
    const V p42 = t17 * t34;

    const V t43 = p41 - p42;

    const V p44 = t17 * t31;
    const V p45 = t12 * t36;

    const V t46 = p44 - p45;

    const V p47 = t16 * t33;
    const V p48 = t14 * t35;

    const V t49 = p47 - p48;

    const V p50 = t14 * t30;
    const V p51 = t11 * t33;

    const V t52 = p50 - p51;

    const V p53 = t11 * t35;
    const V p54 = t16 * t30;

    const V t55 = p53 - p54;

    const V p56 = t18 * t32;
    const V p57 = t13 * t37;

    const V t58 = p56 - p57;

    const V p59 = t13 * t27;
    const V p60 = t8 * t32;

    const V t61 = p59 - p60;

    const V p62 = t8 * t37;
    const V p63 = t18 * t27;

    const V t64 = p62 - p63;

    const V p65 = t10 * t28;
    const V p66 = t9 * t29;

    const V t67 = p65 - p66;

    const V p68 = t9 * t26;
    const V p69 = t7 * t28;

    const V t70 = p68 - p69;

    const V p71 = t7 * t29;
    const V p72 = t10 * t26;

    const V t73 = p71 - p72;
    const V t74 = t46 + t61;
    const V t75 = t55 + t74;
    const V t76 = t43 - t52;
    const V t77 = t49 + t40;
    const V t78 = t58 + t40;
    const V t79 = t67 - t75 - t64;
    const V t80 = t52 - t77 + t73;
    const V t81 = t70 + t78;
    const V t82 = t74 - t76;
    const V t83 = t64 + t76;
    const V t84 = t77 + t70;
    const V t85 = t61 + t73 + t78;
    out[0] = p38 - p38;
    out[3] = t79 + t82;
    out[4] = t75 - t84;
    out[5] = -t81;
    out[6] = t83 - t85;
    out[7] = -t80 - t75;
    out[8] = -t82;
    out[10] = t81 - t83;
    out[11] = -t79;
    out[1] = t85;
    out[2] = t80;
    out[9] = t84;
