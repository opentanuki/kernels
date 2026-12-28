/* Generated from circuit C004089,
 * alternating-group-algebra-group-commutator-18-products-n4-2.txt by
 * tools/circuit_body.py: 18 products and 72 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V t0 = x[1] + x[10];
    const V t1 = x[6] - x[5];
    const V t2 = OT_FMA(0.5f*t0, t1, 0.5f);
    const V t3 = t2 + x[5];
    const V t4 = x[1] - t2;
    const V t5 = t2 - x[10];
    const V t6 = t2 - x[6];
    const V t7 = x[2] + x[9];
    const V t8 = x[7] - x[4];
    const V t9 = OT_FMA(0.5f*t7, t8, 0.5f);
    const V t10 = t9 + x[4];
    const V t11 = x[2] - t9;
    const V t12 = t9 - x[9];
    const V t13 = t9 - x[7];
    const V t14 = x[8] + x[11];
    const V t15 = t3 + t10;
    const V t16 = x[0] + x[3];
    const V t17 = t14 + t15;
    const V t18 = t16 + t17 + t15;
    const V t19 = x[8] - x[3];
    const V t20 = x[11] - x[3];
    const V t21 = y[1] + y[10];
    const V t22 = y[6] - y[5];
    const V t23 = OT_FMA(0.5f*t21, t22, 0.5f);
    const V t24 = t23 + y[5];
    const V t25 = y[1] - t23;
    const V t26 = t23 - y[10];
    const V t27 = t23 - y[6];
    const V t28 = y[2] + y[9];
    const V t29 = y[7] - y[4];
    const V t30 = OT_FMA(0.5f*t28, t29, 0.5f);
    const V t31 = t30 + y[4];
    const V t32 = y[2] - t30;
    const V t33 = t30 - y[9];
    const V t34 = t30 - y[7];
    const V t35 = y[8] + y[11];
    const V t36 = t24 + t31;
    const V t37 = y[0] + y[3];
    const V t38 = OT_FMA(t37 + t35, t36, 2);
    const V t39 = y[8] - y[3];
    const V t40 = y[11] - y[3];

    const V p41 = t17 * t36;
    const V p42 = t15 * t35;

    const V t43 = p41 + p42;

    const V p44 = t18 * t38;
    const V p45 = t4 * t25;
    const V p46 = t5 * t26;
    const V p47 = t6 * t27;
    const V p48 = t11 * t32;
    const V p49 = t12 * t33;
    const V p50 = t13 * t34;

    const V t51 = p45 - p49;
    const V t52 = p46 - p50;
    const V t53 = p47 - p48;
    const V t54 = t6 + t12;
    const V t55 = t27 + t33;

    const V p56 = t54 * t55;

    const V t57 = t4 + t13;
    const V t58 = t25 + t34;

    const V p59 = t57 * t58;

    const V t60 = t5 + t11;
    const V t61 = t26 + t32;

    const V p62 = t60 * t61;
    const V p63 = t19 * t24;
    const V p64 = t20 * t31;
    const V p65 = t3 * t39;
    const V p66 = t10 * t40;

    const V t67 = p63 + p65;
    const V t68 = p64 + p66;

    const V p69 = x[3] * t36;

    const V t70 = OT_FMA(t36, y[3], 2);

    const V p71 = t15 * t70;

    const V t72 = OT_FMA(p71, p69, 2);
    const V t73 = p56 - t72;
    const V t74 = t51 - t68 + t73;
    const V t75 = t53 + t67;
    const V t76 = p59 + t73;
    const V t77 = OT_FMA(t76 + p62, t43, -2);
    const V t78 = OT_FMA(t76, t52, 2) - p62;
    out[0] = p44 + t77;
    out[3] = OT_FMA(2*t74, t75, -2) - t77;
    out[8] = OT_FMA(t78, t74, -2);
    out[11] = OT_FMA(-t78, t75, 2);
    const V t84 = p41 - p41;
    out[1] = t84;
    out[2] = t84;
    out[4] = t84;
    out[5] = t84;
    out[6] = t84;
    out[7] = t84;
    out[9] = t84;
    out[10] = t84;
