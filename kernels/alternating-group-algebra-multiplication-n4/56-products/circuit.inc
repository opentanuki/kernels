/* Generated from circuit C004005,
 * alternating-group-algebra-multiplication-56-products-n4.txt by
 * tools/circuit_body.py: 56 products and 186 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 15 negations.
 * Inputs x, y and output out. */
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
    const V t58 = -t6 - t9;
    const V t59 = -x[6] - x[3];
    const V t60 = t59 + t35;
    const V t61 = t59 + t6;
    const V t62 = t10 + t61;
    const V t63 = t35 + t9;
    const V t64 = t5 + t63;
    const V t65 = t64 - x[9];
    const V t66 = t58 + t65;
    const V t67 = t65 - x[3];
    const V t68 = t67 - t9;
    const V t69 = t68 - t5;
    const V t70 = t68 - t1;
    const V t71 = -y[5] - t22;
    const V t72 = t14 + t71;
    const V t73 = t18 + t72;
    const V t74 = y[4] - t17;
    const V t75 = t72 + t74;
    const V t76 = t73 + y[3];
    const V t77 = t74 + t76;
    const V t78 = t77 - t21;
    const V t79 = t33 - t13;
    const V t80 = t76 + y[4];
    const V t81 = t79 + t21;
    const V t82 = t79 - t18;

    const V p83 = t61 * t73;
    const V p84 = t63 * t77;
    const V p85 = x[9] * t14;
    const V p86 = t1 * t21;
    const V p87 = x[6] * t14;
    const V p88 = t69 * t82;
    const V p89 = t5 * t81;
    const V p90 = t67 * t13;
    const V p91 = t9 * t78;
    const V p92 = t60 * t72;
    const V p93 = t70 * t13;
    const V p94 = t66 * t33;
    const V p95 = t62 * y[5];
    const V p96 = t58 * t80;
    const V p97 = t10 * y[4];
    const V p98 = t1 * t17;
    const V p99 = t64 * t17;
    const V p100 = t59 * t71;
    const V p101 = t68 * t79;
    const V p102 = t35 * t75;
    const V p103 = x[6] * t18;
    const V p104 = t10 * y[3];
    const V p105 = t2 * t76;

    const V t106 = p101 - p94;
    const V t107 = -p103 - p83;
    const V t108 = t106 + t107;
    const V t109 = t108 + p92;
    const V t110 = t109 - p88;
    const V t111 = p105 - p84;
    const V t112 = t111 - p96;
    const V t113 = t108 - p87;
    const V t114 = t113 + p100;
    const V t115 = t112 + p102;
    const V t116 = t109 - t115;
    const V t117 = t114 - t116;
    const V t118 = -p91 - p96;
    const V t119 = t118 - t106;
    const V t120 = t116 + t119;
    const V t121 = t114 + p90;
    const V t122 = -p97 - p98;
    const V t123 = t122 - p87;
    const V t124 = -p103 - p104;
    const V t125 = t124 - p86;
    const V t126 = p93 - p95;
    const V t127 = t113 + t126;
    const V t128 = -p99 - p85;
    const V t129 = t112 + t128;
    const V t130 = p105 - p94;
    const V t131 = t130 + p89;
    const V t132 = t110 - t131;
    const V t133 = t110 - p85;
    const V t134 = -y[9] - y[10];
    const V t135 = t134 + t25;
    const V t136 = t134 - t22;
    const V t137 = t136 - t14;
    const V t138 = t79 - t20;
    const V t139 = y[11] + t138;
    const V t140 = t139 - t82;
    const V t141 = t139 - y[10];
    const V t142 = t141 - t12;
    const V t143 = t142 + t20;
    const V t144 = t142 - t16;
    const V t145 = t6 - x[11];
    const V t146 = t10 + t145;
    const V t147 = t2 + t146;
    const V t148 = -t0 - x[5];
    const V t149 = t146 + t148;
    const V t150 = -x[11] - t147;
    const V t151 = t147 - x[7];
    const V t152 = t148 + t151;
    const V t153 = t152 - t4;
    const V t154 = t151 - x[5];
    const V t155 = t63 + t4;

    const V p156 = t147 * t136;
    const V p157 = t152 * t79;
    const V p158 = t10 * y[11];
    const V p159 = t4 * t16;
    const V p160 = t10 * y[9];
    const V p161 = t58 * t143;
    const V p162 = t155 * t20;
    const V p163 = t8 * t141;
    const V p164 = t153 * t12;
    const V p165 = t146 * t135;
    const V p166 = t8 * t144;
    const V p167 = t150 * t140;
    const V p168 = x[11] * t137;
    const V p169 = t154 * t82;
    const V p170 = x[5] * t14;
    const V p171 = t0 * t16;
    const V p172 = t0 * t138;
    const V p173 = t145 * t134;
    const V p174 = t63 * t142;
    const V p175 = t149 * t25;
    const V p176 = t2 * y[9];
    const V p177 = x[7] * t14;
    const V p178 = t151 * t18;

    const V t179 = p167 + p174;
    const V t180 = -p176 - p156;
    const V t181 = t179 + t180;
    const V t182 = t181 + p165;
    const V t183 = t182 + p161;
    const V t184 = p178 - p157;
    const V t185 = t184 + p169;
    const V t186 = t181 - p160;
    const V t187 = t186 + p173;
    const V t188 = t185 + p175;
    const V t189 = t182 - t188;
    const V t190 = t187 - t189;
    const V t191 = p169 - p164;
    const V t192 = t191 - t179;
    const V t193 = t189 + t192;
    const V t194 = t187 - p163;
    const V t195 = -p170 - p171;
    const V t196 = t195 - p160;
    const V t197 = -p176 - p177;
    const V t198 = t197 - p159;
    const V t199 = -p168 - p166;
    const V t200 = t186 + t199;
    const V t201 = p158 - p172;
    const V t202 = t185 + t201;
    const V t203 = p167 + p178;
    const V t204 = t203 - p162;
    const V t205 = t183 - t204;
    const V t206 = t183 + p158;
    const V t207 = t117 + t55;
    const V t208 = t200 + t55;
    out[0] = t207 - t38 - t132 - t127;
    out[3] = t207 + t190 + t205;
    out[8] = t208 - t127 + t205;
    out[11] = t208 + t190 - t132;
    const V t213 = t120 + t56;
    const V t214 = t56 - t206;
    out[1] = t213 - t39 - t133 - t123;
    out[5] = t213 - t196 + t193;
    out[6] = t214 - t123 + t193;
    out[10] = t214 - t196 - t133;
    const V t219 = t121 + t57;
    const V t220 = t57 - t194;
    out[2] = t219 - t40 - t129 - t125;
    out[4] = t219 + t202 - t198;
    out[7] = t220 - t125 - t198;
    out[9] = t220 + t202 - t129;
