/* Generated from circuit C004023,
 * alternating-group-algebra-multiplication-49-products-n4.txt by
 * tools/circuit_body.py: 49 products and 202 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[0] - x[3];
    const V t1 = x[8] - x[11];
    const V t2 = t1 - t0;
    const V t3 = x[0] + x[11];
    const V t4 = x[1] - x[6];
    const V t5 = x[10] - x[5];
    const V t6 = t5 - t4;
    const V t7 = x[1] + x[5];
    const V t8 = x[2] - x[9];
    const V t9 = x[4] - x[7];
    const V t10 = t9 - t8;
    const V t11 = x[2] + x[7];
    const V t12 = y[3] - y[8];
    const V t13 = y[0] - y[11];
    const V t14 = t12 + t13;
    const V t15 = y[8] + y[11];
    const V t16 = y[5] - y[6];
    const V t17 = y[1] - y[10];
    const V t18 = t16 + t17;
    const V t19 = y[6] + y[10];
    const V t20 = y[4] - y[7];
    const V t21 = y[2] - y[9];
    const V t22 = t20 + t21;
    const V t23 = y[7] + y[9];
    const V t24 = t6 - t10;
    const V t25 = t18 - t22;

    const V p26 = t24 * t25;

    const V t27 = t2 - t10;
    const V t28 = t14 - t22;

    const V p29 = t27 * t28;

    const V t30 = t2 - t6;
    const V t31 = t14 - t18;

    const V p32 = t30 * t31;

    const V t33 = t28 + t18;

    const V p34 = t10 * t33;

    const V t35 = t2 + t6;

    const V p36 = t35 * t22;

    const V t37 = p34 + p36;
    const V t38 = t37 + p29;
    const V t39 = t38 + p26 - p32;
    const V t40 = t37 + p26;
    const V t41 = t7 - t11;
    const V t42 = t19 - t23;

    const V p43 = t41 * t42;

    const V t44 = t3 - t11;
    const V t45 = t15 - t23;

    const V p46 = t44 * t45;

    const V t47 = t3 - t7;
    const V t48 = t15 - t19;

    const V p49 = t47 * t48;

    const V t50 = t45 + t19;

    const V p51 = t11 * t50;

    const V t52 = t3 + t7;

    const V p53 = t52 * t23;

    const V t54 = p51 + p53;
    const V t55 = t54 + p46;
    const V t56 = t55 + p43 - p49;
    const V t57 = t54 + p43;
    const V t58 = x[3] + t13;
    const V t59 = t9 - t18;

    const V p60 = t58 * t59;

    const V t61 = x[3] - y[5];
    const V t62 = t6 + t14;

    const V p63 = t61 * t62;

    const V t64 = t9 + y[3];
    const V t65 = t6 - t17;

    const V p66 = t64 * t65;

    const V t67 = t22 - t59 + t62;

    const V p68 = x[3] * t67;

    const V t69 = p68 + p60 - p63;
    const V t70 = t21 + t58 - t65;

    const V p71 = t9 * t70;

    const V t72 = p71 - p60 + p66;
    const V t73 = y[4] - t61 + t64;

    const V p74 = t6 * t73;

    const V t75 = p74 + p63 - p66;
    const V t76 = x[6] + t13;
    const V t77 = t1 - t18;

    const V p78 = t76 * t77;

    const V t79 = x[6] - y[5];
    const V t80 = t10 + t14;

    const V p81 = t79 * t80;

    const V t82 = t1 + y[3];
    const V t83 = t10 - t17;

    const V p84 = t82 * t83;

    const V t85 = t22 - t77 + t80;

    const V p86 = x[6] * t85;

    const V t87 = p86 + p78 - p81;
    const V t88 = t21 + t76 - t83;

    const V p89 = t1 * t88;

    const V t90 = p89 - p78 + p84;
    const V t91 = y[4] - t79 + t82;

    const V p92 = t10 * t91;

    const V t93 = p92 + p81 - p84;
    const V t94 = x[9] + t13;
    const V t95 = t5 - t18;

    const V p96 = t94 * t95;

    const V t97 = x[9] - y[5];
    const V t98 = t2 + t14;

    const V p99 = t97 * t98;

    const V t100 = t5 + y[3];
    const V t101 = t2 - t17;

    const V p102 = t100 * t101;

    const V t103 = t22 - t95 + t98;

    const V p104 = x[9] * t103;

    const V t105 = p104 + p96 - p99;
    const V t106 = t21 + t94 - t101;

    const V p107 = t5 * t106;

    const V t108 = p107 - p96 + p102;
    const V t109 = y[4] - t97 + t100;

    const V p110 = t2 * t109;

    const V t111 = p110 + p99 - p102;
    const V t112 = x[11] - t12;
    const V t113 = t8 + t18;

    const V p114 = t112 * t113;

    const V t115 = x[11] - y[10];

    const V p116 = t115 * t62;

    const V t117 = t8 + y[11];
    const V t118 = t6 - t16;

    const V p119 = t117 * t118;

    const V t120 = t22 + t113 + t62;

    const V p121 = x[11] * t120;

    const V t122 = p121 - p114 - p116;
    const V t123 = t20 - t112 - t118;

    const V p124 = t8 * t123;

    const V t125 = p124 + p114 + p119;
    const V t126 = y[9] - t115 + t117;

    const V p127 = t6 * t126;

    const V t128 = p127 + p116 - p119;
    const V t129 = x[5] - t12;
    const V t130 = t0 + t18;

    const V p131 = t129 * t130;

    const V t132 = x[5] - y[10];

    const V p133 = t132 * t80;

    const V t134 = t0 + y[11];
    const V t135 = t10 - t16;

    const V p136 = t134 * t135;

    const V t137 = t22 + t130 + t80;

    const V p138 = x[5] * t137;

    const V t139 = p138 - p131 - p133;
    const V t140 = t20 - t129 - t135;

    const V p141 = t0 * t140;

    const V t142 = p141 + p131 + p136;
    const V t143 = y[9] - t132 + t134;

    const V p144 = t10 * t143;

    const V t145 = p144 + p133 - p136;
    const V t146 = x[7] - t12;
    const V t147 = t4 + t18;

    const V p148 = t146 * t147;

    const V t149 = x[7] - y[10];

    const V p150 = t149 * t98;

    const V t151 = t4 + y[11];
    const V t152 = t2 - t16;

    const V p153 = t151 * t152;

    const V t154 = t22 + t147 + t98;

    const V p155 = x[7] * t154;

    const V t156 = p155 - p148 - p150;
    const V t157 = t20 - t146 - t152;

    const V p158 = t4 * t157;

    const V t159 = p158 + p148 + p153;
    const V t160 = y[9] - t149 + t151;

    const V p161 = t2 * t160;

    const V t162 = p161 + p150 - p153;
    const V t163 = y[6] - y[1];

    const V p164 = t14 * t163;

    const V t165 = t14 - y[3];

    const V p166 = t17 * t165;

    const V t167 = t14 + y[11];

    const V p168 = t16 * t167;

    const V t169 = p166 + p168;
    const V t170 = p164 + t169;
    const V t171 = t75 + t55;
    const V t172 = t128 + t55;
    out[0] = t171 - t38 + t108 + t87;
    out[3] = t171 + t139 + t159 + t170;
    out[8] = t172 + t87 + t159 - p164;
    out[11] = t172 + t139 + t108 - t169;
    const V t177 = t72 + t56;
    const V t178 = t125 + t56;
    out[1] = t177 - t39 + t105 + t93;
    out[5] = t177 + t145 + t156 - t169;
    out[6] = t178 + t93 + t156 + t170;
    out[10] = t178 + t145 + t105 - p164;
    const V t183 = t69 + t57;
    const V t184 = t122 + t57;
    out[2] = t183 - t40 + t111 + t90;
    out[4] = t183 + t142 + t162 - p164;
    out[7] = t184 + t90 + t162 - t169;
    out[9] = t184 + t142 + t111 + t170;
