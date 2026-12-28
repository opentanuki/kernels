/* Generated from circuit C006229,
 * degenerate-clifford-product-55-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 55 products and 185 linear gates, of which 34 are
 * weighted gates OT_FMA(v, u, w), with 13 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V p0 = x[0] * y[0];

    const V s1 = x[0] - x[1];

    const V p2 = s1 * y[1];

    const V s3 = y[0] + y[1];

    const V p4 = x[1] * s3;

    const V s5 = p2 + p4;
    const V s6 = x[0] - x[2];

    const V p7 = s6 * y[2];

    const V s8 = y[0] + y[2];

    const V p9 = x[2] * s8;

    const V s10 = p7 + p9;
    const V s11 = x[0] - x[4];

    const V p12 = s11 * y[4];

    const V s13 = y[0] + y[4];

    const V p14 = x[4] * s13;

    const V s15 = p12 + p14;
    const V s16 = x[0] - x[8];

    const V p17 = s16 * y[8];

    const V s18 = y[0] + y[8];

    const V p19 = x[8] * s18;

    const V s20 = p17 + p19;
    const V s21 = x[0] - x[14];

    const V p22 = s21 * y[14];

    const V s23 = y[0] + y[14];

    const V p24 = x[14] * s23;

    const V s25 = p22 + p24;
    const V s26 = x[0] - x[13];

    const V p27 = s26 * y[13];

    const V s28 = y[0] + y[13];

    const V p29 = x[13] * s28;

    const V s30 = p27 + p29;
    const V s31 = x[0] - x[11];

    const V p32 = s31 * y[11];

    const V s33 = y[0] + y[11];

    const V p34 = x[11] * s33;

    const V s35 = p32 + p34;
    const V s36 = x[0] - x[7];

    const V p37 = s36 * y[7];

    const V s38 = y[0] + y[7];

    const V p39 = x[7] * s38;

    const V s40 = p37 + p39;
    const V s41 = y[1] - y[2];
    const V s42 = y[1] - y[4];
    const V s43 = y[1] - y[8];
    const V s44 = y[2] - y[4];
    const V s45 = y[2] - y[8];
    const V s46 = y[4] - y[8];
    const V s47 = x[6] - x[10] + x[12];
    const V s48 = y[6] - y[10] + y[12];

    const V p49 = x[1] * s48;
    const V p50 = s47 * y[1];

    const V s51 = OT_FMA(0.5f*p49, p50, 0.5f);
    const V s52 = x[9] - x[5] - x[12];
    const V s53 = y[9] - y[5] - y[12];

    const V p54 = x[2] * s53;
    const V p55 = s52 * y[2];

    const V s56 = OT_FMA(0.5f*p54, p55, 0.5f);
    const V s57 = x[3] - x[9] + x[10];
    const V s58 = y[3] - y[9] + y[10];

    const V p59 = x[4] * s58;
    const V p60 = s57 * y[4];

    const V s61 = OT_FMA(0.5f*p59, p60, 0.5f);
    const V s62 = x[5] - x[3] - x[6];
    const V s63 = y[5] - y[3] - y[6];

    const V p64 = x[8] * s63;
    const V p65 = s62 * y[8];

    const V s66 = OT_FMA(0.5f*p64, p65, 0.5f);
    const V s67 = x[4] - x[8] + x[12];
    const V s68 = s46 + y[12];
    const V s69 = OT_FMA(x[3], s67, 0.5f);
    const V s70 = OT_FMA(y[3], s68, 0.5f);

    const V p71 = s69 * s70;

    const V s72 = s69 + x[0];
    const V s73 = s70 + y[0];

    const V p74 = s72 * s73;

    const V s75 = p74 - p71;
    const V s76 = OT_FMA(x[3], s67, -0.5f);
    const V s77 = OT_FMA(y[3], s68, -0.5f);

    const V p78 = s76 * s77;

    const V s79 = s76 + x[0];
    const V s80 = s77 + y[0];

    const V p81 = s79 * s80;

    const V s82 = p81 - p78;
    const V s83 = OT_FMA(0.5f*p71, p78, -0.5f);
    const V s84 = OT_FMA(0.5f*s75, s82, 0.5f) - p0;
    const V s85 = s75 - s82 - s15 + s20;
    const V s86 = x[8] - x[2] - x[10];
    const V s87 = -s45 - y[10];
    const V s88 = OT_FMA(x[5], s86, 0.5f);
    const V s89 = OT_FMA(y[5], s87, 0.5f);

    const V p90 = s88 * s89;

    const V s91 = s88 + x[0];
    const V s92 = s89 + y[0];

    const V p93 = s91 * s92;

    const V s94 = p93 - p90;
    const V s95 = OT_FMA(x[5], s86, -0.5f);
    const V s96 = OT_FMA(y[5], s87, -0.5f);

    const V p97 = s95 * s96;

    const V s98 = s95 + x[0];
    const V s99 = s96 + y[0];

    const V p100 = s98 * s99;

    const V s101 = p100 - p97;
    const V s102 = OT_FMA(0.5f*p90, p97, -0.5f);
    const V s103 = OT_FMA(0.5f*s94, s101, 0.5f) - p0;
    const V s104 = s101 - s94 - s10 + s20;
    const V s105 = x[2] - x[4] + x[6];
    const V s106 = s44 + y[6];

    const V p107 = x[9] * s106;
    const V p108 = s105 * y[9];

    const V s109 = OT_FMA(0.5f*p107, p108, 0.5f);
    const V s110 = x[1] - x[8] + x[9];
    const V s111 = s43 + y[9];
    const V s112 = OT_FMA(x[6], s110, 0.5f);
    const V s113 = OT_FMA(y[6], s111, 0.5f);

    const V p114 = s112 * s113;

    const V s115 = s112 + x[0];
    const V s116 = s113 + y[0];

    const V p117 = s115 * s116;

    const V s118 = p117 - p114;
    const V s119 = OT_FMA(x[6], s110, -0.5f);
    const V s120 = OT_FMA(y[6], s111, -0.5f);

    const V p121 = s119 * s120;

    const V s122 = s119 + x[0];
    const V s123 = s120 + y[0];

    const V p124 = s122 * s123;

    const V s125 = p124 - p121;
    const V s126 = OT_FMA(0.5f*p114, p121, -0.5f);
    const V s127 = OT_FMA(0.5f*s118, s125, 0.5f) - p0;
    const V s128 = s118 - s125 - s5 + s20;
    const V s129 = x[4] - x[1] - x[5];
    const V s130 = -s42 - y[5];

    const V p131 = x[10] * s130;
    const V p132 = s129 * y[10];

    const V s133 = OT_FMA(0.5f*p131, p132, 0.5f);
    const V s134 = x[1] - x[2] + x[3];
    const V s135 = s41 + y[3];

    const V p136 = x[12] * s135;
    const V p137 = s134 * y[12];

    const V s138 = OT_FMA(0.5f*p136, p137, 0.5f);
    const V s139 = s138 - s83;
    const V s140 = s139 - s56;
    const V s141 = s133 - s102;
    const V s142 = s141 - s61;
    const V s143 = s126 - s109;
    const V s144 = s143 - s66;
    const V s145 = s51 - s140 - s142 - s144;
    const V s146 = x[2] - s1;

    const V p147 = s146 * s41;

    const V s148 = p7 - p2;
    out[3] = s84 - p147 + s148;
    const V s150 = x[4] - s1;

    const V p151 = s150 * s42;

    const V s152 = p12 - p2;
    out[5] = s103 - p151 + s152;
    const V s154 = x[8] - s1;

    const V p155 = s154 * s43;

    const V s156 = p17 - p2;
    out[9] = s128 - p155 + s156;
    const V s158 = x[4] - s6;

    const V p159 = s158 * s44;

    const V s160 = p12 - p7;
    out[6] = s127 - p159 + s160;
    const V s162 = x[8] - s6;

    const V p163 = s162 * s45;

    const V s164 = p17 - p7;
    out[10] = s104 - p163 + s164;
    const V s166 = x[8] - s11;

    const V p167 = s166 * s46;

    const V s168 = p17 - p12;
    out[12] = s85 - p167 + s168;

    const V p170 = x[0] * y[15];
    const V p171 = x[15] * y[0];

    const V s172 = x[14] - s1;
    const V s173 = y[1] - y[14];

    const V p174 = s172 * s173;

    const V s175 = x[13] - s6;
    const V s176 = y[2] - y[13];

    const V p177 = s175 * s176;

    const V s178 = x[11] - s11;
    const V s179 = y[4] - y[11];

    const V p180 = s178 * s179;

    const V s181 = x[7] - s16;
    const V s182 = y[8] - y[7];

    const V p183 = s181 * s182;

    out[15] = OT_FMA(OT_FMA(OT_FMA(p170 + p171 + s148 + s168 - p174 + p22 + p177 - p27 - p180 + p32 + p183 - p37 - s145, s83, 2), s102, 2), s109, 2);
    out[7] = OT_FMA(s40 + s145, s144, 2);
    out[11] = OT_FMA(s35 - s145, s142, -2);
    out[13] = OT_FMA(s30 + s145, s140, 2);
    out[14] = OT_FMA(OT_FMA(OT_FMA(s25 + s145, s56, -2), s61, -2), s66, -2);
    out[0] = p0;
    out[1] = s5;
    out[2] = s10;
    out[4] = s15;
    out[8] = s20;
