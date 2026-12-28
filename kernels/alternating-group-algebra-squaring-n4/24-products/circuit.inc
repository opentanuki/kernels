/* Generated from circuit C003961,
 * alternating-group-algebra-squaring-24-products-n4.txt by
 * tools/circuit_body.py: 24 products and 55 linear gates, of which 18 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x and output out. */
    const V t0 = x[6] + x[10];
    const V t1 = x[1] + x[5];
    const V t2 = t1 + t0;
    const V t3 = OT_FMA(-t0, t2, 0.5f);
    const V t4 = x[1] - t3;
    const V t5 = t4 - x[10];
    const V t6 = t4 - x[6];
    const V t7 = x[7] + x[9];
    const V t8 = x[2] + x[4];
    const V t9 = t8 + t7;
    const V t10 = OT_FMA(-t7, t9, 0.5f);
    const V t11 = x[2] - t10;
    const V t12 = t11 - x[9];
    const V t13 = t11 - x[7];
    const V t14 = x[0] + x[3];
    const V t15 = x[8] + x[11];
    const V t16 = t14 + t15;
    const V t17 = x[0] - x[3];
    const V t18 = x[0] - x[8];
    const V t19 = x[0] - x[11];

    const V p20 = t14 * t15;

    const V t21 = x[3] - x[11];

    const V p22 = t18 * t21;

    const V t23 = x[8] - x[11];

    const V p24 = t17 * t23;
    const V p25 = t12 * t6;
    const V p26 = t13 * t3;
    const V p27 = t10 * t5;
    const V p28 = t2 * t9;

    const V t29 = OT_FMA(p20, p28, 0.5f);
    const V t30 = t29 - p24;
    const V t31 = OT_FMA(OT_FMA(t30, p22, 2), p25, -2);
    const V t32 = OT_FMA(t29 + p24, p26, -2);
    const V t33 = OT_FMA(t30, p27, -2);

    const V p34 = t16 * t16;

    out[0] = OT_FMA(p34, p28, 2) - t31 - t32 - t33;

    const V p36 = t9 * t9;
    const V p37 = t16 * t2;

    const V t38 = OT_FMA(p37, p36, 0.5f);

    const V p39 = t18 * t3;
    const V p40 = t10 * t12;

    const V t41 = p39 + p40;

    const V p42 = t19 * t5;
    const V p43 = t12 * t13;

    const V t44 = p42 + p43;

    const V p45 = t17 * t6;
    const V p46 = t13 * t10;

    const V t47 = p45 + p46;
    const V t48 = OT_FMA(t47, t38, 0.5f);
    const V t49 = t44 - t41;
    const V t50 = t48 + t49;
    out[1] = OT_FMA(t50, t41, 2);
    out[5] = t38 - t50;
    out[6] = OT_FMA(t50, t47, -2);
    out[10] = OT_FMA(t50, t44, -2);

    const V p55 = t2 * t2;
    const V p56 = t16 * t9;

    const V t57 = OT_FMA(p56, p55, 0.5f);

    const V p58 = t19 * t10;
    const V p59 = t3 * t6;

    const V t60 = p58 + p59;

    const V p61 = t17 * t12;
    const V p62 = t5 * t3;

    const V t63 = p61 + p62;

    const V p64 = t18 * t13;
    const V p65 = t6 * t5;

    const V t66 = p64 + p65;
    const V t67 = OT_FMA(t66, t57, 0.5f);
    const V t68 = t63 - t60;
    const V t69 = t67 + t68;
    out[2] = OT_FMA(t69, t60, 2);
    out[4] = t57 - t69;
    out[7] = OT_FMA(t69, t66, -2);
    out[9] = OT_FMA(t69, t63, -2);
    out[3] = t31;
    out[8] = t32;
    out[11] = t33;
