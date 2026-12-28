/* Generated from circuit C003922,
 * alternating-group-algebra-squaring-35-products-n4.txt by
 * tools/circuit_body.py: 35 products and 71 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V t0 = x[0] + x[3];
    const V t3 = x[8] + x[11];
    const V t6 = x[0] - x[3];
    const V t7 = x[0] - x[8];
    const V t8 = x[0] - x[11];
    const V t10 = t0 + t3;
    const V t13 = x[1] + x[5];
    const V t16 = x[6] + x[10];
    const V t17 = x[10] + x[5];
    const V t18 = x[5] + x[6];
    const V t19 = x[1] - x[5];
    const V t20 = x[1] - x[6];
    const V t21 = x[1] - x[10];
    const V t22 = t13 - t16;
    const V t23 = t13 + t16;
    const V t24 = OT_FMA(t23, t17, -2);
    const V t25 = OT_FMA(t23, t18, -2);
    const V t26 = x[2] + x[4];
    const V t29 = x[7] + x[9];
    const V t30 = x[9] + x[4];
    const V t31 = x[4] + x[7];
    const V t32 = x[2] - x[4];
    const V t33 = x[2] - x[7];
    const V t34 = x[2] - x[9];
    const V t35 = t26 - t29;
    const V t36 = t26 + t29;
    const V t37 = OT_FMA(t36, t30, -2);
    const V t38 = OT_FMA(t36, t31, -2);

    const V p39 = t0 * t3;

    const V t40 = x[3] - x[11];

    const V p41 = t7 * t40;

    const V t42 = x[8] - x[11];

    const V p43 = t6 * t42;

    const V t44 = p39 - p43;

    const V p45 = t22 * t31;
    const V p46 = t16 * t36;

    const V t47 = p45 + p46;

    const V p48 = t24 * t29;
    const V p49 = t17 * t36;

    const V t50 = p48 + p49;

    const V p51 = t25 * t30;
    const V p52 = t18 * t36;

    const V t53 = p51 + p52;
    const V t54 = OT_FMA(t44, p41, 2) + t53;
    const V t55 = p39 + p43 + t47;
    const V t56 = t44 + t50;

    const V p57 = t10 * t10;
    const V p58 = t23 * t36;

    out[0] = OT_FMA(p57, p58, 2) - t54 - t55 - t56;

    const V p60 = t32 * t26;
    const V p61 = t30 * t31;
    const V p62 = x[0] * t23;

    const V t63 = OT_FMA(p60 + p61, p62, 2);

    const V p64 = t7 * t22;
    const V p65 = t8 * t24;
    const V p66 = t6 * t25;
    const V p67 = t7 * t16;
    const V p68 = t8 * t17;
    const V p69 = t6 * t18;

    const V t70 = t63 - p67 - p68 - p69;
    const V t71 = t70 - p64 - p65 - p66;

    const V p72 = t34 * t38;

    out[5] = t71 + p64 - p72;

    const V p74 = t32 * t35;

    out[6] = t71 + p65 - p74;

    const V p76 = t33 * t37;

    out[10] = t71 + p66 - p76;

    const V p78 = t19 * t13;
    const V p79 = t17 * t18;
    const V p80 = x[0] * t36;

    const V t81 = OT_FMA(p78 + p79, p80, 2);

    const V p82 = t8 * t35;
    const V p83 = t6 * t37;
    const V p84 = t7 * t38;
    const V p85 = t8 * t29;
    const V p86 = t6 * t30;
    const V p87 = t7 * t31;

    const V t88 = t81 - p85 - p86 - p87;
    const V t89 = t88 - p82 - p83 - p84;

    const V p90 = t20 * t24;

    out[4] = t89 + p82 - p90;

    const V p92 = t21 * t25;

    out[7] = t89 + p83 - p92;

    const V p94 = t19 * t22;

    out[9] = t89 + p84 - p94;
    out[1] = t70;
    out[2] = t88;
    out[3] = t54;
    out[8] = t55;
    out[11] = t56;
