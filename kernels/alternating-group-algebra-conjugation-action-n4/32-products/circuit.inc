/* Generated from circuit C003937,
 * alternating-group-algebra-conjugation-action-32-products-n4.txt by
 * tools/circuit_body.py: 32 products and 71 linear gates, of which 0 are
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
    const V p20 = t0 * y[3];
    const V p21 = t1 * y[11];
    const V p22 = t2 * y[8];

    out[3] = p20 + p21 + p22;

    const V p24 = t0 * y[8];
    const V p25 = t1 * y[3];
    const V p26 = t2 * y[11];

    out[8] = p24 + p25 + p26;

    const V p28 = t0 * y[11];
    const V p29 = t1 * y[8];
    const V p30 = t2 * y[3];

    out[11] = p28 + p29 + p30;

    const V p32 = t3 * t12;
    const V p33 = t4 * t13;
    const V p34 = t5 * t14;

    const V t35 = p32 + p33 + p34;

    const V p36 = t6 * t12;
    const V p37 = t7 * t13;
    const V p38 = t8 * t14;

    const V t39 = p36 + p37 + p38;

    const V p40 = t9 * t12;
    const V p41 = t10 * t13;
    const V p42 = t11 * t14;

    const V t43 = p40 + p41 + p42;

    const V p44 = t3 * t15;
    const V p45 = t4 * t16;
    const V p46 = t5 * t17;

    const V t47 = p44 + p45 + p46;

    const V p48 = t6 * t15;
    const V p49 = t7 * t16;
    const V p50 = t8 * t17;

    const V t51 = p48 + p49 + p50;

    const V p52 = t9 * t15;
    const V p53 = t10 * t16;
    const V p54 = t11 * t17;

    const V t55 = p52 + p53 + p54;

    const V p56 = t18 * y[1];

    const V t57 = t35 + p56;
    const V t58 = t39 + p56;
    const V t59 = t43 + p56;
    const V t60 = y[1] + y[10] + y[5] + y[6];

    const V p61 = t18 * t60;

    out[1] = p61 - t57 - t58 - t59;

    const V p63 = t18 * y[2];

    const V t64 = t47 + p63;
    const V t65 = t51 + p63;
    const V t66 = t55 + p63;
    const V t67 = y[2] + y[7] + y[9] + y[4];

    const V p68 = t18 * t67;

    out[2] = p68 - t64 - t65 - t66;
    out[4] = t66;
    out[5] = t58;
    out[6] = t59;
    out[7] = t64;
    out[9] = t65;
    out[10] = t57;
