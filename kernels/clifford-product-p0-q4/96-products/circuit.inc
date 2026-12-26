/* Generated from circuit C001885, clifford-product-96-products-p0-q4.txt by
 * tools/circuit_body.py: 96 products and 160 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 5 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] + x[15];
    const V s1 = x[3] - x[12];
    const V s2 = x[10] + x[5];
    const V s3 = x[6] - x[9];
    const V s4 = x[14] + x[1];
    const V s5 = x[2] - x[13];
    const V s6 = x[4] + x[11];
    const V s7 = x[7] - x[8];
    const V s8 = x[1] - x[14];
    const V s9 = x[13] + x[2];
    const V s10 = x[11] - x[4];
    const V s11 = x[7] + x[8];
    const V s12 = x[0] - x[15];
    const V s13 = x[12] + x[3];
    const V s14 = x[10] - x[5];
    const V s15 = x[6] + x[9];
    const V s16 = y[0] + y[15];
    const V s17 = y[3] - y[12];
    const V s18 = y[10] + y[5];
    const V s19 = y[6] - y[9];
    const V s20 = y[14] + y[1];
    const V s21 = y[2] - y[13];
    const V s22 = y[4] + y[11];
    const V s23 = y[7] - y[8];
    const V s24 = y[1] - y[14];
    const V s25 = y[13] + y[2];
    const V s26 = y[11] - y[4];
    const V s27 = y[7] + y[8];
    const V s28 = y[0] - y[15];
    const V s29 = y[12] + y[3];
    const V s30 = y[10] - y[5];
    const V s31 = y[6] + y[9];
    const V s32 = s3 - s2;
    const V s33 = s1 + s0;
    const V s34 = s19 - s18;
    const V s35 = s17 + s16;
    const V s36 = s6 - s7;
    const V s37 = s5 + s4;
    const V s38 = s22 - s23;
    const V s39 = s21 + s20;
    const V s40 = s11 - s10;
    const V s41 = s8 - s9;
    const V s42 = s27 - s26;
    const V s43 = s24 - s25;
    const V s44 = s15 - s14;
    const V s45 = s12 - s13;
    const V s46 = s31 - s30;
    const V s47 = s28 - s29;

    const V p48 = s3 * s18;
    const V p49 = s7 * s26;

    const V s50 = p48 - p49;

    const V p51 = s3 * s22;
    const V p52 = s7 * s30;

    const V s53 = p51 + p52;

    const V p54 = s11 * s18;
    const V p55 = s15 * s26;

    const V s56 = p54 + p55;

    const V p57 = s11 * s22;
    const V p58 = s15 * s30;

    const V s59 = p58 - p57;

    const V p60 = s3 * s17;
    const V p61 = s7 * s25;

    const V s62 = p60 + p61;

    const V p63 = s3 * s21;
    const V p64 = s7 * s29;

    const V s65 = p63 - p64;

    const V p66 = s11 * s17;
    const V p67 = s15 * s25;

    const V s68 = p66 - p67;

    const V p69 = s11 * s21;
    const V p70 = s15 * s29;

    const V s71 = p70 + p69;

    const V p72 = s2 * s19;
    const V p73 = s6 * s27;

    const V s74 = p72 - p73;

    const V p75 = s2 * s23;
    const V p76 = s6 * s31;

    const V s77 = p75 + p76;

    const V p78 = s10 * s19;
    const V p79 = s14 * s27;

    const V s80 = p78 + p79;

    const V p81 = s10 * s23;
    const V p82 = s14 * s31;

    const V s83 = p82 - p81;

    const V p84 = s2 * s16;
    const V p85 = s6 * s24;

    const V s86 = p84 - p85;

    const V p87 = s2 * s20;
    const V p88 = s6 * s28;

    const V s89 = p87 + p88;

    const V p90 = s10 * s16;
    const V p91 = s14 * s24;

    const V s92 = p90 + p91;

    const V p93 = s10 * s20;
    const V p94 = s14 * s28;

    const V s95 = p94 - p93;

    const V p96 = s32 * s34;
    const V p97 = s36 * s42;

    const V s98 = p96 + p97;

    const V p99 = s32 * s38;
    const V p100 = s36 * s46;

    const V s101 = p99 + p100;

    const V p102 = s40 * s34;
    const V p103 = s44 * s42;

    const V s104 = p102 + p103;

    const V p105 = s40 * s38;
    const V p106 = s44 * s46;

    const V s107 = p105 + p106;

    const V p108 = s32 * s35;
    const V p109 = s36 * s43;

    const V s110 = p108 + p109;

    const V p111 = s32 * s39;
    const V p112 = s36 * s47;

    const V s113 = p112 - p111;

    const V p114 = s40 * s35;
    const V p115 = s44 * s43;

    const V s116 = p114 + p115;

    const V p117 = s40 * s39;
    const V p118 = s44 * s47;

    const V s119 = p118 - p117;

    const V p120 = s1 * s18;
    const V p121 = s5 * s26;

    const V s122 = p120 - p121;

    const V p123 = s1 * s22;
    const V p124 = s5 * s30;

    const V s125 = p123 + p124;

    const V p126 = s9 * s18;
    const V p127 = s13 * s26;

    const V s128 = p126 + p127;

    const V p129 = s9 * s22;
    const V p130 = s13 * s30;

    const V s131 = p129 - p130;

    const V p132 = s1 * s17;
    const V p133 = s5 * s25;

    const V s134 = p132 + p133;

    const V p135 = s1 * s21;
    const V p136 = s5 * s29;

    const V s137 = p135 - p136;

    const V p138 = s9 * s17;
    const V p139 = s13 * s25;

    const V s140 = p139 - p138;

    const V p141 = s9 * s21;
    const V p142 = s13 * s29;

    const V s143 = p142 + p141;

    const V p144 = s0 * s19;
    const V p145 = s4 * s27;

    const V s146 = p144 - p145;

    const V p147 = s0 * s23;
    const V p148 = s4 * s31;

    const V s149 = p147 + p148;

    const V p150 = s8 * s19;
    const V p151 = s12 * s27;

    const V s152 = p150 + p151;

    const V p153 = s8 * s23;
    const V p154 = s12 * s31;

    const V s155 = p154 - p153;

    const V p156 = s0 * s16;
    const V p157 = s4 * s24;

    const V s158 = p156 - p157;

    const V p159 = s0 * s20;
    const V p160 = s4 * s28;

    const V s161 = p159 + p160;

    const V p162 = s8 * s16;
    const V p163 = s12 * s24;

    const V s164 = p162 + p163;

    const V p165 = s8 * s20;
    const V p166 = s12 * s28;

    const V s167 = p166 - p165;

    const V p168 = s33 * s34;
    const V p169 = s37 * s42;

    const V s170 = p168 - p169;

    const V p171 = s33 * s38;
    const V p172 = s37 * s46;

    const V s173 = p171 - p172;

    const V p174 = s41 * s34;
    const V p175 = s45 * s42;

    const V s176 = p174 + p175;

    const V p177 = s41 * s38;
    const V p178 = s45 * s46;

    const V s179 = p177 + p178;

    const V p180 = s33 * s35;
    const V p181 = s37 * s43;

    const V s182 = p180 - p181;

    const V p183 = s33 * s39;
    const V p184 = s37 * s47;

    const V s185 = p183 + p184;

    const V p186 = s41 * s35;
    const V p187 = s45 * s43;

    const V s188 = p186 + p187;

    const V p189 = s41 * s39;
    const V p190 = s45 * s47;

    const V s191 = p190 - p189;
    const V s192 = s50 + s134;
    const V s193 = s74 - s158;
    const V s194 = s86 + s146;
    const V s195 = s122 - s62;
    const V s196 = s110 + s195;
    const V s197 = s196 + s194;
    const V s198 = s170 + s195;
    const V s199 = s194 - s198;
    const V s200 = s182 + s193;
    const V s201 = s200 - s192;
    const V s202 = s98 + s193;
    const V s203 = s202 + s192;
    const V s204 = s53 + s137;
    const V s205 = s161 - s77;
    const V s206 = s89 + s149;
    const V s207 = s65 - s125;
    const V s208 = s113 + s207;
    const V s209 = s208 - s206;
    const V s210 = s173 + s207;
    const V s211 = s206 + s210;
    const V s212 = s205 - s185;
    const V s213 = s212 + s204;
    const V s214 = s101 + s205;
    const V s215 = s204 - s214;
    const V s216 = s56 + s140;
    const V s217 = s80 - s164;
    const V s218 = s92 + s152;
    const V s219 = s128 + s68;
    const V s220 = s116 - s219;
    const V s221 = s220 + s218;
    const V s222 = s176 - s219;
    const V s223 = s218 - s222;
    const V s224 = s188 + s217;
    const V s225 = s224 - s216;
    const V s226 = s104 + s217;
    const V s227 = s226 + s216;
    const V s228 = s59 + s143;
    const V s229 = s83 - s167;
    const V s230 = s95 + s155;
    const V s231 = s131 + s71;
    const V s232 = s119 + s231;
    const V s233 = s232 + s230;
    const V s234 = s179 + s231;
    const V s235 = s230 - s234;
    const V s236 = s191 + s229;
    const V s237 = s236 - s228;
    const V s238 = s107 + s229;
    const V s239 = s238 + s228;
    const V s240 = OT_FMA(0.5f*s203, s239, 0.5f);
    const V s241 = OT_FMA(0.5f*s227, s215, 0.5f);
    out[15] = s240 - s203;
    const V s243 = s241 - s227;
    const V s244 = OT_FMA(-0.5f*s201, s237, -0.5f);
    const V s245 = OT_FMA(-0.5f*s225, s213, 0.5f);
    out[3] = s201 + s244;
    const V s247 = s225 + s245;
    const V s248 = OT_FMA(0.5f*s199, s235, 0.5f);
    const V s249 = OT_FMA(0.5f*s223, s211, 0.5f);
    out[5] = s199 - s248;
    const V s251 = s223 - s249;
    const V s252 = OT_FMA(0.5f*s197, s233, 0.5f);
    const V s253 = OT_FMA(0.5f*s221, s209, -0.5f);
    out[9] = s252 - s197;
    out[8] = s221 - s253;
    out[0] = -s240;
    out[1] = -s241;
    out[14] = -s243;
    out[2] = -s247;
    out[4] = -s251;
    out[6] = s252;
    out[7] = s253;
    out[10] = s248;
    out[11] = s249;
    out[12] = s244;
    out[13] = s245;
