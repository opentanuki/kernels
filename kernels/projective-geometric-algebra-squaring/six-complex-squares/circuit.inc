/* Generated from circuit C000858,
 * projective-geometric-algebra-squaring-six-complex-squares.txt by
 * tools/circuit_body.py: 32 products and 84 linear gates, of which 32 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V t0 = x[0] + x[6];
    const V t1 = x[14] - x[8];
    const V t2 = t0 + t1;
    const V t3 = t0 - t1;

    const V p1 = t2 * t3;
    const V p2 = t0 * t1;

    const V t6 = x[0] - x[6];
    const V t7 = x[14] + x[8];
    const V t8 = t6 + t7;
    const V t9 = t6 - t7;

    const V p3 = t8 * t9;
    const V p4 = t6 * t7;

    const V t12 = x[14] - x[12];
    const V t13 = x[0] - x[2];
    const V t14 = t12 - t13;
    const V t15 = t12 + t13;

    const V p5 = t14 * t15;
    const V p6 = t12 * t13;

    const V t18 = x[14] + x[12];
    const V t19 = x[0] + x[2];
    const V t20 = t18 - t19;
    const V t21 = t18 + t19;

    const V p7 = t20 * t21;
    const V p8 = t18 * t19;

    const V t24 = x[14] - x[10];
    const V t25 = x[0] + x[4];
    const V t26 = t24 - t25;
    const V t27 = t24 + t25;

    const V p9 = t26 * t27;
    const V p10 = t24 * t25;

    const V t30 = x[14] + x[10];
    const V t31 = x[0] - x[4];
    const V t32 = t30 - t31;
    const V t33 = t30 + t31;

    const V p11 = t32 * t33;
    const V p12 = t30 * t31;

    const V t36 = x[1] - x[7];

    const V p13 = x[6] * t36;

    const V t38 = x[1] + x[11];

    const V p14 = x[10] * t38;

    const V t40 = x[1] - x[13];

    const V p15 = x[12] * t40;

    const V t42 = x[3] - x[7];

    const V p16 = x[4] * t42;

    const V t44 = x[3] + x[11];

    const V p17 = x[8] * t44;

    const V t46 = x[3] + x[15];

    const V p18 = x[12] * t46;

    const V t48 = x[5] + x[7];

    const V p19 = x[2] * t48;

    const V t50 = x[5] + x[13];

    const V p20 = x[8] * t50;

    const V t52 = x[5] + x[15];

    const V p21 = x[10] * t52;

    const V t54 = x[9] + x[11];

    const V p22 = x[2] * t54;

    const V t56 = x[9] + x[13];

    const V p23 = x[4] * t56;

    const V t58 = x[9] + x[15];

    const V p24 = x[6] * t58;

    const V t60 = t6 + x[10] - x[12];

    const V p25 = x[1] * t60;

    const V t62 = t25 - x[8] + x[12];

    const V p26 = x[3] * t62;

    const V t64 = t19 - x[8] - x[10];

    const V p27 = x[5] * t64;

    const V t66 = t0 + x[4] + x[2];

    const V p28 = x[7] * t66;
    const V p29 = x[9] * t66;
    const V p30 = x[11] * t64;
    const V p31 = x[13] * t62;
    const V p32 = x[15] * t60;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*p1, p3, -0.5f), p5, -0.5f), p7, -0.5f), p9, -0.5f), p11, -0.5f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*p13, p14, -2), p15, 2), p25, 2);
    out[2] = OT_FMA(0.5f*p5, p7, -0.5f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(-2*p16, p17, 2), p18, -2), p26, 2);
    out[4] = OT_FMA(-0.5f*p9, p11, 0.5f);
    out[5] = OT_FMA(OT_FMA(OT_FMA(-2*p19, p20, 2), p21, 2), p27, 2);
    out[6] = OT_FMA(0.5f*p1, p3, -0.5f);
    out[7] = OT_FMA(OT_FMA(OT_FMA(2*p13, p16, 2), p19, -2), p28, 2);
    out[8] = p4 - p2;
    out[9] = OT_FMA(OT_FMA(OT_FMA(-2*p22, p23, -2), p24, -2), p29, 2);
    out[10] = p12 - p10;
    out[11] = OT_FMA(OT_FMA(OT_FMA(2*p14, p17, 2), p22, -2), p30, 2);
    out[12] = p8 - p6;
    out[13] = OT_FMA(OT_FMA(OT_FMA(2*p15, p20, 2), p23, -2), p31, 2);
    out[14] = -p2 - p4 + p6 + p8 + p10 + p12;
    out[15] = OT_FMA(OT_FMA(OT_FMA(2*p18, p21, -2), p24, 2), p32, 2);
