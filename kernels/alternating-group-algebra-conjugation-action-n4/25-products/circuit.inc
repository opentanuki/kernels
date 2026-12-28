/* Generated from circuit C004041,
 * alternating-group-algebra-conjugation-action-25-products-n4.txt by
 * tools/circuit_body.py: 25 products and 109 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[0] + x[3] + x[8] + x[11];
    const V t1 = x[1] + x[5] + x[6] + x[10];
    const V t2 = x[2] + x[4] + x[7] + x[9];
    const V t3 = x[0] + x[10] + x[7];
    const V t4 = x[11] + x[6] + x[2];
    const V t5 = x[8] + x[1] + x[9];
    const V t6 = x[11] + x[1] + x[4];
    const V t7 = x[0] + x[5] + x[9];
    const V t8 = x[3] + x[10] + x[2];
    const V t9 = x[8] + x[5] + x[2];
    const V t10 = x[3] + x[1] + x[7];
    const V t11 = x[0] + x[6] + x[4];
    const V t12 = y[10] - y[1];
    const V t13 = y[5] - y[1];
    const V t14 = y[6] - y[1];
    const V t15 = y[7] - y[2];
    const V t16 = y[9] - y[2];
    const V t17 = y[4] - y[2];
    const V t18 = t0 + t1 + t2;

    out[0] = t18 * y[0];

    const V t20 = t1 - t2;
    const V t21 = y[8] - y[11];

    const V p22 = t20 * t21;

    const V t23 = t0 - t2;
    const V t24 = y[3] - y[11];

    const V p25 = t23 * t24;

    const V t26 = t0 - t1;
    const V t27 = y[3] - y[8];

    const V p28 = t26 * t27;

    const V t29 = t24 + y[8];

    const V p30 = t2 * t29;

    const V t31 = t0 + t1;

    const V p32 = t31 * y[11];

    const V t33 = p30 + p32;
    const V t34 = t33 + p25;
    out[8] = t34 + p22 - p28;
    out[11] = t33 + p22;
    const V t37 = t14 - t17;
    const V t38 = t13 - t14;
    const V t39 = t12 + t14;
    const V t40 = t13 - t37;
    const V t41 = t40 - t16;
    const V t42 = t15 + t41;
    const V t43 = t12 - t42;
    const V t44 = t42 - t38;
    const V t45 = t13 + t43;
    const V t46 = t45 - t16;
    const V t47 = t10 + t11;
    const V t48 = t4 + t5;
    const V t49 = t6 - t8;
    const V t50 = t6 + t5;
    const V t51 = t3 - t5;
    const V t52 = t49 - t11;
    const V t53 = t6 + t48;
    const V t54 = t51 - t9;
    const V t55 = t52 - t10;
    const V t56 = t7 + t53;
    const V t57 = t54 - t4;
    const V t58 = t54 - t10;
    const V t59 = t55 - t7;

    const V p60 = t6 * t39;
    const V p61 = t53 * t45;
    const V p62 = t48 * t46;
    const V p63 = t9 * t12;
    const V p64 = t54 * t42;
    const V p65 = t51 * t15;
    const V p66 = t49 * t17;
    const V p67 = t47 * t37;
    const V p68 = t55 * t40;
    const V p69 = t56 * t16;
    const V p70 = t59 * t13;
    const V p71 = t50 * t44;
    const V p72 = t57 * t43;
    const V p73 = t58 * t41;
    const V p74 = t52 * t38;

    const V t75 = p61 - p60;
    const V t76 = p68 - p66;
    const V t77 = p74 - t76;
    const V t78 = t75 - p62;
    const V t79 = t75 + p71 + p72 + p63 + p64;
    const V t80 = t76 + p60 - p70 - p67;
    const V t81 = t77 + p63 + p67;
    const V t82 = t78 + p71 + p65;
    const V t83 = p69 - t78 - p66;
    const V t84 = t77 + p73 + p65 - p64;

    const V p85 = t18 * y[1];

    const V t86 = t79 + p85;
    const V t87 = t80 + p85;
    const V t88 = t81 + p85;
    const V t89 = y[1] + y[10] + y[5] + y[6];

    const V p90 = t18 * t89;

    out[1] = p90 - t86 - t87 - t88;

    const V p92 = t18 * y[2];

    const V t93 = t82 + p92;
    const V t94 = t83 + p92;
    const V t95 = t84 + p92;
    const V t96 = y[2] + y[7] + y[9] + y[4];

    const V p97 = t18 * t96;

    out[2] = p97 - t93 - t94 - t95;
    out[3] = t34;
    out[4] = t95;
    out[5] = t87;
    out[6] = t88;
    out[7] = t93;
    out[9] = t94;
    out[10] = t86;
