/* Generated from circuit C003828,
 * alternating-group-algebra-multiplication-36-products-n4.txt by
 * tools/circuit_body.py: 36 products and 87 linear gates, of which 18 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[11];
    const V t1 = x[8] - x[3];
    const V t2 = OT_FMA(0.5f*t0, t1, 0.5f);
    const V t3 = t2 + x[3];
    const V t4 = x[0] - t2;
    const V t5 = t2 - x[11];
    const V t6 = t2 - x[8];
    const V t7 = x[1] + x[10];
    const V t8 = x[6] - x[5];
    const V t9 = OT_FMA(0.5f*t7, t8, 0.5f);
    const V t10 = t9 + x[5];
    const V t11 = x[1] - t9;
    const V t12 = t9 - x[10];
    const V t13 = t9 - x[6];
    const V t14 = x[2] + x[9];
    const V t15 = x[7] - x[4];
    const V t16 = OT_FMA(0.5f*t14, t15, 0.5f);
    const V t17 = t16 + x[4];
    const V t18 = x[2] - t16;
    const V t19 = t16 - x[9];
    const V t20 = t16 - x[7];
    const V t21 = y[0] + y[11];
    const V t22 = y[8] - y[3];
    const V t23 = OT_FMA(0.5f*t21, t22, 0.5f);
    const V t24 = t23 + y[3];
    const V t25 = y[0] - t23;
    const V t26 = t23 - y[11];
    const V t27 = t23 - y[8];
    const V t28 = y[1] + y[10];
    const V t29 = y[6] - y[5];
    const V t30 = OT_FMA(0.5f*t28, t29, 0.5f);
    const V t31 = t30 + y[5];
    const V t32 = y[1] - t30;
    const V t33 = t30 - y[10];
    const V t34 = t30 - y[6];
    const V t35 = y[2] + y[9];
    const V t36 = y[7] - y[4];
    const V t37 = OT_FMA(0.5f*t35, t36, 0.5f);
    const V t38 = t37 + y[4];
    const V t39 = y[2] - t37;
    const V t40 = t37 - y[9];
    const V t41 = t37 - y[7];

    const V p42 = t3 * t24;
    const V p43 = t10 * t38;
    const V p44 = t17 * t31;

    const V t45 = p42 + p43 + p44;

    const V p46 = t3 * t31;
    const V p47 = t10 * t24;
    const V p48 = t17 * t38;

    const V t49 = p46 + p47 + p48;

    const V p50 = t3 * t38;
    const V p51 = t10 * t31;
    const V p52 = t17 * t24;

    const V t53 = p50 + p51 + p52;

    const V p54 = t4 * t25;
    const V p55 = t18 * t33;
    const V p56 = t11 * t41;

    const V t57 = p54 + p55 + p56;

    const V p58 = t4 * t39;
    const V p59 = t18 * t26;
    const V p60 = t11 * t34;

    const V t61 = p58 + p59 + p60;

    const V p62 = t4 * t32;
    const V p63 = t18 * t40;
    const V p64 = t11 * t27;

    const V t65 = p62 + p63 + p64;

    const V p66 = t12 * t25;
    const V p67 = t5 * t33;
    const V p68 = t19 * t41;

    const V t69 = p66 + p67 + p68;

    const V p70 = t12 * t39;
    const V p71 = t5 * t26;
    const V p72 = t19 * t34;

    const V t73 = p70 + p71 + p72;

    const V p74 = t12 * t32;
    const V p75 = t5 * t40;
    const V p76 = t19 * t27;

    const V t77 = p74 + p75 + p76;

    const V p78 = t20 * t25;
    const V p79 = t13 * t33;
    const V p80 = t6 * t41;

    const V t81 = p78 + p79 + p80;

    const V p82 = t20 * t39;
    const V p83 = t13 * t26;
    const V p84 = t6 * t34;

    const V t85 = p82 + p83 + p84;

    const V p86 = t20 * t32;
    const V p87 = t13 * t40;
    const V p88 = t6 * t27;

    const V t89 = p86 + p87 + p88;
    const V t90 = t45 + t89;
    const V t91 = t73 - t57;
    const V t92 = t90 + t91;
    out[0] = OT_FMA(t92, t57, 2);
    out[3] = OT_FMA(-t92, t45, 2);
    out[8] = OT_FMA(t92, t89, -2);
    out[11] = OT_FMA(t92, t73, -2);
    const V t97 = t49 + t85;
    const V t98 = t69 - t65;
    const V t99 = t97 + t98;
    out[1] = OT_FMA(t99, t65, 2);
    out[5] = OT_FMA(-t99, t49, 2);
    out[6] = OT_FMA(t99, t85, -2);
    out[10] = OT_FMA(t99, t69, -2);
    const V t104 = t53 + t81;
    const V t105 = t77 - t61;
    const V t106 = t104 + t105;
    out[2] = OT_FMA(t106, t61, 2);
    out[4] = OT_FMA(-t106, t53, 2);
    out[7] = OT_FMA(t106, t81, -2);
    out[9] = OT_FMA(t106, t77, -2);
