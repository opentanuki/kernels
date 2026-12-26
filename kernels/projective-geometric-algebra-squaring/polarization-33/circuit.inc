/* Generated from circuit C001016,
 * projective-geometric-algebra-squaring-polarization-33.txt by
 * tools/circuit_body.py: 33 products and 87 linear gates, of which 24 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V t0 = x[0] + x[14];
    const V t1 = x[0] - x[14];

    const V p1 = t0 * t1;

    const V t3 = x[6] - x[8];
    const V t4 = x[6] + x[8];

    const V p2 = t3 * t4;

    const V t6 = x[0] + x[6];
    const V t7 = x[14] - x[8];
    const V t8 = t6 + t7;
    const V t9 = t6 - t7;

    const V p3 = t8 * t9;
    const V p4 = t6 * t7;

    const V t12 = x[0] - x[6];
    const V t13 = x[14] + x[8];

    const V p5 = t12 * t13;

    const V t15 = x[2] + x[12];
    const V t16 = x[2] - x[12];

    const V p6 = t15 * t16;

    const V t18 = x[0] + x[2];
    const V t19 = x[14] + x[12];
    const V t20 = t18 + t19;
    const V t21 = t18 - t19;

    const V p7 = t20 * t21;
    const V p8 = t18 * t19;

    const V t24 = x[0] - x[2];
    const V t25 = x[14] - x[12];

    const V p9 = t24 * t25;

    const V t27 = x[4] - x[10];
    const V t28 = x[4] + x[10];

    const V p10 = t27 * t28;

    const V t30 = x[0] - x[4];
    const V t31 = x[14] + x[10];
    const V t32 = t30 + t31;
    const V t33 = t30 - t31;

    const V p11 = t32 * t33;
    const V p12 = t30 * t31;

    const V t36 = x[0] + x[4];
    const V t37 = x[14] - x[10];

    const V p13 = t36 * t37;

    const V t39 = x[1] - x[7];

    const V p14 = x[6] * t39;

    const V t41 = x[1] + x[11];

    const V p15 = x[10] * t41;

    const V t43 = x[1] - x[13];

    const V p16 = x[12] * t43;

    const V t45 = x[3] - x[7];

    const V p17 = x[4] * t45;

    const V t47 = x[3] + x[11];

    const V p18 = x[8] * t47;

    const V t49 = x[3] + x[15];

    const V p19 = x[12] * t49;

    const V t51 = x[5] + x[7];

    const V p20 = x[2] * t51;

    const V t53 = x[5] + x[13];

    const V p21 = x[8] * t53;

    const V t55 = x[5] + x[15];

    const V p22 = x[10] * t55;

    const V t57 = x[9] + x[11];

    const V p23 = x[2] * t57;

    const V t59 = x[9] + x[13];

    const V p24 = x[4] * t59;

    const V t61 = x[9] + x[15];

    const V p25 = x[6] * t61;

    const V t63 = t12 + x[10] - x[12];

    const V p26 = x[1] * t63;

    const V t65 = t36 - x[8] + x[12];

    const V p27 = x[3] * t65;

    const V t67 = t18 - x[8] - x[10];

    const V p28 = x[5] * t67;

    const V t69 = t6 + x[4] + x[2];

    const V p29 = x[7] * t69;
    const V p30 = x[9] * t69;
    const V p31 = x[11] * t67;
    const V p32 = x[13] * t65;
    const V p33 = x[15] * t63;

    out[0] = p1 - p2 + p6 + p10;
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*p14, p15, -2), p16, 2), p26, 2);
    out[2] = p7 - p6 - p1;
    out[3] = OT_FMA(OT_FMA(OT_FMA(-2*p17, p18, 2), p19, -2), p27, 2);
    out[4] = p10 - p11 + p1;
    out[5] = OT_FMA(OT_FMA(OT_FMA(-2*p20, p21, 2), p22, 2), p28, 2);
    out[6] = p3 - p2 - p1;
    out[7] = OT_FMA(OT_FMA(OT_FMA(2*p14, p17, 2), p20, -2), p29, 2);
    out[8] = p5 - p4;
    out[9] = OT_FMA(OT_FMA(OT_FMA(-2*p23, p24, -2), p25, -2), p30, 2);
    out[10] = p12 - p13;
    out[11] = OT_FMA(OT_FMA(OT_FMA(2*p15, p18, 2), p23, -2), p31, 2);
    out[12] = p8 - p9;
    out[13] = OT_FMA(OT_FMA(OT_FMA(2*p16, p21, 2), p24, -2), p32, 2);
    out[14] = -p4 - p5 + p8 + p9 + p12 + p13;
    out[15] = OT_FMA(OT_FMA(OT_FMA(2*p19, p22, -2), p25, 2), p33, 2);
