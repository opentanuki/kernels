/* Generated from circuit C001024,
 * projective-geometric-algebra-squaring-polarization-34.txt by
 * tools/circuit_body.py: 34 products and 82 linear gates, of which 33 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V t0 = x[0] + x[14];
    const V t1 = x[0] - x[14];

    const V p1 = t0 * t1;
    const V p2 = x[0] * x[14];

    const V t4 = x[6] - x[8];
    const V t5 = x[6] + x[8];

    const V p3 = t4 * t5;
    const V p4 = x[6] * x[8];

    const V t8 = x[0] - x[6];
    const V t9 = x[14] + x[8];
    const V t10 = t8 + t9;
    const V t11 = t8 - t9;

    const V p5 = t10 * t11;
    const V p6 = t8 * t9;

    const V t14 = x[2] + x[12];
    const V t15 = x[2] - x[12];

    const V p7 = t14 * t15;
    const V p8 = x[2] * x[12];

    const V t18 = x[0] + x[2];
    const V t19 = x[14] + x[12];
    const V t20 = t18 + t19;
    const V t21 = t18 - t19;

    const V p9 = t20 * t21;
    const V p10 = t18 * t19;

    const V t24 = x[4] - x[10];
    const V t25 = x[4] + x[10];

    const V p11 = t24 * t25;
    const V p12 = x[4] * x[10];

    const V t28 = x[0] + x[4];
    const V t29 = x[14] - x[10];
    const V t30 = t28 + t29;
    const V t31 = t28 - t29;

    const V p13 = t30 * t31;
    const V p14 = t28 * t29;

    const V t34 = x[1] - x[7];

    const V p15 = x[6] * t34;

    const V t36 = x[1] + x[11];

    const V p16 = x[10] * t36;

    const V t38 = x[1] - x[13];

    const V p17 = x[12] * t38;

    const V t40 = x[3] - x[7];

    const V p18 = x[4] * t40;

    const V t42 = x[3] + x[11];

    const V p19 = x[8] * t42;

    const V t44 = x[3] + x[15];

    const V p20 = x[12] * t44;

    const V t46 = x[5] + x[7];

    const V p21 = x[2] * t46;

    const V t48 = x[5] + x[13];

    const V p22 = x[8] * t48;

    const V t50 = x[5] + x[15];

    const V p23 = x[10] * t50;

    const V t52 = x[9] + x[11];

    const V p24 = x[2] * t52;

    const V t54 = x[9] + x[13];

    const V p25 = x[4] * t54;

    const V t56 = x[9] + x[15];

    const V p26 = x[6] * t56;

    const V t58 = t8 + x[10] - x[12];

    const V p27 = x[1] * t58;

    const V t60 = t28 - x[8] + x[12];

    const V p28 = x[3] * t60;

    const V t62 = t18 - x[8] - x[10];

    const V p29 = x[5] * t62;

    const V t64 = t18 + x[6] + x[4];

    const V p30 = x[7] * t64;
    const V p31 = x[9] * t64;
    const V p32 = x[11] * t62;
    const V p33 = x[13] * t60;
    const V p34 = x[15] * t58;

    out[0] = p1 - p3 + p7 + p11;
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*p15, p16, -2), p17, 2), p27, 2);
    out[2] = p9 - p7 - p1;
    out[3] = OT_FMA(OT_FMA(OT_FMA(-2*p18, p19, 2), p20, -2), p28, 2);
    out[4] = p13 - p11 - p1;
    out[5] = OT_FMA(OT_FMA(OT_FMA(-2*p21, p22, 2), p23, 2), p29, 2);
    out[6] = p3 - p5 + p1;
    out[7] = OT_FMA(OT_FMA(OT_FMA(2*p15, p18, 2), p21, -2), p30, 2);
    out[8] = OT_FMA(OT_FMA(2*p6, p4, 2), p2, -2);
    out[9] = OT_FMA(OT_FMA(OT_FMA(-2*p24, p25, -2), p26, -2), p31, 2);
    out[10] = OT_FMA(OT_FMA(-2*p14, p12, -2), p2, 2);
    out[11] = OT_FMA(OT_FMA(OT_FMA(2*p16, p19, 2), p24, -2), p32, 2);
    out[12] = OT_FMA(OT_FMA(2*p10, p8, -2), p2, -2);
    out[13] = OT_FMA(OT_FMA(OT_FMA(2*p17, p22, 2), p25, -2), p33, 2);
    out[14] = OT_FMA(OT_FMA(OT_FMA(2*p2, p4, 2), p8, 2), p12, -2);
    out[15] = OT_FMA(OT_FMA(OT_FMA(2*p20, p23, -2), p26, 2), p34, 2);
