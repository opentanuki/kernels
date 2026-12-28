/* Generated from circuit C003876,
 * alternating-group-algebra-group-commutator-18-products-n4.txt by
 * tools/circuit_body.py: 18 products and 80 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[10] + x[6];
    const V t1 = x[5] + x[10];
    const V t2 = x[6] + x[5];
    const V t3 = x[9] + x[7];
    const V t4 = x[4] + x[9];
    const V t5 = x[7] + x[4];
    const V t6 = x[1] + x[5] + t0;
    const V t7 = x[2] + x[4] + t3;
    const V t8 = t6 + t7;
    const V t9 = x[0] + x[3] + x[8] + x[11] + t8;
    const V t10 = x[11] + x[5] + x[7];
    const V t11 = x[3] + x[6] + x[9];
    const V t12 = x[8] + x[10] + x[4];
    const V t13 = t2 + t4;
    const V t14 = t0 + t5;
    const V t15 = t1 + t3;
    const V t16 = y[10] + y[6];
    const V t17 = y[5] + y[10];
    const V t18 = y[6] + y[5];
    const V t19 = y[9] + y[7];
    const V t20 = y[4] + y[9];
    const V t21 = y[7] + y[4];
    const V t22 = y[1] + y[5] + t16;
    const V t23 = y[2] + y[4] + t19;
    const V t24 = t22 + t23;
    const V t25 = y[0] + y[3] + y[8] + y[11] + t24;
    const V t26 = y[11] + y[5] + y[7];
    const V t27 = y[3] + y[6] + y[9];
    const V t28 = y[8] + y[10] + y[4];
    const V t29 = t18 + t20;
    const V t30 = t16 + t21;
    const V t31 = t17 + t19;

    const V p32 = t9 * t25;
    const V p33 = t0 * t16;
    const V p34 = t1 * t17;
    const V p35 = t2 * t18;
    const V p36 = t3 * t19;
    const V p37 = t4 * t20;
    const V p38 = t5 * t21;
    const V p39 = t13 * t29;
    const V p40 = t14 * t30;
    const V p41 = t15 * t31;

    const V t42 = p33 - p37;
    const V t43 = p34 - p38;
    const V t44 = p35 - p36;
    const V t48 = p39 + p40 + p41;
    const V t49 = t11 - t10;
    const V t50 = t12 - t10;

    const V p51 = t49 * t22;
    const V p52 = t50 * t23;
    const V p53 = t10 * t24;

    const V t54 = t49 + t50;

    const V p55 = t54 * t24;

    const V t56 = t27 - t26;
    const V t57 = t28 - t26;

    const V p58 = t6 * t56;
    const V p59 = t7 * t57;
    const V p60 = t8 * t26;

    const V t61 = t56 + t57;

    const V p62 = t8 * t61;

    const V t63 = p53 + p60 - t48;
    const V t64 = OT_FMA(OT_FMA(p52 + p59, t42, 2), t44, -2);
    const V t65 = OT_FMA(OT_FMA(p51 + p58, t43, 2), t42, -2);
    const V t66 = p55 + p62 - t64 - t65;
    const V t67 = OT_FMA(t63 + t64, p39, 2);
    const V t68 = OT_FMA(t63 + t65, p40, 2);
    const V t69 = OT_FMA(t63 + t66, p41, 2);
    out[0] = p32 - t67 - t68 - t69;
    const V t72 = p32 - p32;
    out[1] = t72;
    out[2] = t72;
    out[3] = t67;
    out[4] = t72;
    out[5] = t72;
    out[6] = t72;
    out[7] = t72;
    out[8] = t68;
    out[9] = t72;
    out[10] = t72;
    out[11] = t69;
