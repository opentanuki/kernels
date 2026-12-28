/* Generated from circuit C003978,
 * alternating-group-algebra-conjugation-action-30-products-n4.txt by
 * tools/circuit_body.py: 30 products and 69 linear gates, of which 13 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V t0 = x[8] + x[11];
    const V t1 = x[0] + x[3];
    const V t2 = t1 + t0;
    const V t3 = OT_FMA(-t0, t2, 0.5f);
    const V t4 = x[0] - t3;
    const V t5 = t4 - x[11];
    const V t6 = t4 - x[8];
    const V t7 = x[6] + x[10];
    const V t8 = x[1] + x[5];
    const V t9 = t8 + t7;
    const V t10 = OT_FMA(-t7, t9, 0.5f);
    const V t11 = x[1] - t10;
    const V t12 = t11 - x[10];
    const V t13 = t11 - x[6];
    const V t14 = x[7] + x[9];
    const V t15 = x[2] + x[4];
    const V t16 = t15 + t14;
    const V t17 = OT_FMA(-t14, t16, 0.5f);
    const V t18 = x[2] - t17;
    const V t19 = t18 - x[9];
    const V t20 = t18 - x[7];
    const V t21 = y[1] + y[6];
    const V t22 = y[5] - y[10];
    const V t23 = OT_FMA(0.5f*t21, t22, 0.5f);
    const V t24 = t23 + y[10];
    const V t25 = y[1] - t23;
    const V t26 = t23 - y[6];
    const V t27 = t23 - y[5];
    const V t28 = y[2] + y[4];
    const V t29 = y[9] - y[7];
    const V t30 = OT_FMA(0.5f*t28, t29, 0.5f);
    const V t31 = t30 + y[7];
    const V t32 = y[2] - t30;
    const V t33 = t30 - y[4];
    const V t34 = t30 - y[9];
    const V t35 = t2 + t9;
    const V t36 = t35 + t16;

    out[0] = t36 * y[0];
    const V p38 = t2 * y[3];
    const V p39 = t9 * y[11];
    const V p40 = t16 * y[8];

    out[3] = p38 + p39 + p40;

    const V p42 = t2 * y[8];
    const V p43 = t9 * y[3];
    const V p44 = t16 * y[11];

    out[8] = p42 + p43 + p44;

    const V p46 = t2 * y[11];
    const V p47 = t9 * y[8];
    const V p48 = t16 * y[3];

    out[11] = p46 + p47 + p48;

    const V p50 = t3 * t25;
    const V p51 = t17 * t26;
    const V p52 = t10 * t27;

    const V t53 = p50 + p51 + p52;

    const V p54 = t12 * t25;
    const V p55 = t5 * t26;
    const V p56 = t19 * t27;

    const V t57 = p54 + p55 + p56;

    const V p58 = t20 * t25;
    const V p59 = t13 * t26;
    const V p60 = t6 * t27;

    const V t61 = p58 + p59 + p60;

    const V p62 = t3 * t32;
    const V p63 = t17 * t33;
    const V p64 = t10 * t34;

    const V t65 = p62 + p63 + p64;

    const V p66 = t12 * t32;
    const V p67 = t5 * t33;
    const V p68 = t19 * t34;

    const V t69 = p66 + p67 + p68;

    const V p70 = t20 * t32;
    const V p71 = t13 * t33;
    const V p72 = t6 * t34;

    const V t73 = p70 + p71 + p72;

    const V p74 = t36 * t24;

    const V t75 = OT_FMA(t61, p74, 0.5f);
    const V t76 = t57 - t53;
    const V t77 = t75 + t76;
    out[1] = OT_FMA(t77, t53, 2);
    out[10] = p74 - t77;
    out[5] = OT_FMA(t77, t61, -2);
    out[6] = OT_FMA(t77, t57, -2);

    const V p82 = t36 * t31;

    const V t83 = OT_FMA(t73, p82, 0.5f);
    const V t84 = t69 - t65;
    const V t85 = t83 + t84;
    out[2] = OT_FMA(t85, t65, 2);
    out[7] = p82 - t85;
    out[9] = OT_FMA(t85, t73, -2);
    out[4] = OT_FMA(t85, t69, -2);
