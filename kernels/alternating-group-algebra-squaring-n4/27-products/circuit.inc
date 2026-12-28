/* Generated from circuit C004053,
 * alternating-group-algebra-squaring-27-products-n4.txt by
 * tools/circuit_body.py: 27 products and 97 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 6 negations.
 * Inputs x and output out. */
    const V t0 = x[0] + x[3];
    const V t3 = x[8] + x[11];
    const V t6 = x[0] - x[3];
    const V t7 = x[0] - x[8];
    const V t8 = x[0] - x[11];
    const V t9 = t0 - t3;
    const V t15 = x[1] + x[10];
    const V t16 = x[6] + x[10];
    const V t17 = x[10] + x[5];
    const V t18 = x[5] + x[6];
    const V t19 = x[1] - x[5];
    const V t20 = x[1] - x[6];
    const V t21 = x[1] - x[10];
    const V t22 = t15 - t18;
    const V t23 = OT_FMA(-t22, t20, 2);
    const V t24 = OT_FMA(-t22, t19, 2);
    const V t27 = x[2] + x[7];
    const V t29 = x[7] + x[9];
    const V t30 = x[9] + x[4];
    const V t31 = x[4] + x[7];
    const V t32 = x[2] - x[4];
    const V t33 = x[2] - x[7];
    const V t34 = x[2] - x[9];
    const V t35 = t27 - t30;
    const V t36 = OT_FMA(-t35, t34, 2);
    const V t37 = OT_FMA(-t35, t32, 2);
    const V t38 = t27 + t30;

    const V p39 = t0 * t3;

    const V t40 = t0 - t15;
    const V t41 = t3 - t18;

    const V p42 = t40 * t41;

    const V t43 = t0 - t27;
    const V t44 = t3 - t30;

    const V p45 = t43 * t44;

    const V t46 = t15 + t27;
    const V t47 = t18 + t30;
    const V t48 = t0 - t46;
    const V t49 = t3 - t47;

    const V p50 = t48 * t49;
    const V p51 = t46 * t47;
    const V p52 = t9 * t22;
    const V p53 = t35 * t35;

    const V t54 = t40 + t41;
    const V t55 = t43 + t44;
    const V t56 = OT_FMA(-t55, t54, 2);

    const V p57 = t55 * t56;

    const V t58 = OT_FMA(p50, p39, 2) - p42 - p45;
    const V t59 = p51 - p50 + p52;
    const V t60 = t59 + p45;
    const V t61 = t59 + p42;
    const V t62 = OT_FMA(-p52, t60, 2);
    const V t63 = OT_FMA(p53, t62, 2);
    const V t64 = x[3] - x[11];

    const V p65 = t7 * t64;

    const V t66 = x[8] - x[11];

    const V p67 = t6 * t66;
    const V p68 = t23 * t31;
    const V p69 = t16 * t38;

    const V t70 = p68 + p69;

    const V p71 = t24 * t29;
    const V p72 = t17 * t38;

    const V t73 = p71 + p72;
    const V t74 = OT_FMA(t58 - p67, p65, 2);
    const V t75 = p39 + p67 + t70;
    const V t76 = p39 - p67 + t73;
    out[0] = t63 + p57 - t74 - t75 - t76;
    const V t78 = t32 - t8;
    const V t79 = t78 - t20;

    const V p80 = t7 * t79;

    const V t81 = t34 - t19;

    const V p82 = t81 * t8;

    const V t83 = p80 + p82;
    const V t84 = t34 - t7;

    const V p85 = t84 * t78;

    const V t86 = t60 + t83 + p85;
    const V t87 = t19 - t7;
    const V t88 = t20 - t8;

    const V p89 = t87 * t88;

    const V t90 = t61 + t83 + p89;
    const V t91 = t21 - t6;

    const V p92 = t91 * t22;

    const V t93 = t33 - t6;

    const V p94 = t93 * t35;

    const V t95 = t22 - t35;

    const V p96 = t6 * t95;
    const V p97 = t87 * t23;
    const V p98 = t84 * t37;

    const V t99 = t23 - t37;

    const V p100 = t7 * t99;
    const V p101 = t88 * t24;
    const V p102 = t78 * t36;

    const V t103 = t24 - t36;

    const V p104 = t8 * t103;

    const V t105 = t90 + p96 + p100 + p104;
    const V t106 = t86 + p100 - p98;
    const V t107 = t86 + p104 - p102;
    const V t108 = t86 + p96 - p94;
    out[4] = t105 - p104 - p101;
    out[7] = t105 - p96 - p92;
    out[9] = t105 - p100 - p97;
    const V t112 = t63 - t106 - t107 - t108;
    out[2] = t112 + t90 - t86;
    out[1] = t112;
    out[3] = t74;
    out[5] = t106;
    out[6] = t107;
    out[8] = t75;
    out[10] = t108;
    out[11] = t76;
