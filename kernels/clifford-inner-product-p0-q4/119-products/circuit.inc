/* Generated from circuit C006435,
 * clifford-inner-product-119-products-p0-q4.txt by tools/circuit_body.py:
 * 119 products and 156 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 5 negations. Inputs x, y and output
 * out. */
    const V u0 = x[0] + x[15];
    const V u1 = y[0] + y[15];

    const V p1 = u0 * u1;
    const V p2 = x[0] * y[0];
    const V p3 = x[15] * y[15];

    const V u2 = y[1] + y[14];

    const V p4 = u0 * u2;
    const V p5 = x[0] * y[1];
    const V p6 = x[15] * y[14];
    const V p7 = u0 * y[13];

    const V u3 = y[2] + y[13];

    const V p8 = x[0] * u3;
    const V p9 = x[15] * u3;
    const V p10 = u0 * y[12];

    const V u4 = y[3] + y[12];

    const V p11 = x[0] * u4;
    const V p12 = x[15] * u4;

    const V u5 = y[4] + y[11];

    const V p13 = u0 * u5;
    const V p14 = x[0] * y[4];
    const V p15 = x[15] * y[11];

    const V u6 = y[5] + y[10];

    const V p16 = u0 * u6;
    const V p17 = x[0] * y[5];
    const V p18 = x[15] * y[10];
    const V p19 = u0 * y[9];

    const V u7 = y[6] + y[9];

    const V p20 = x[0] * u7;
    const V p21 = x[15] * u7;
    const V p22 = u0 * y[8];

    const V u8 = y[7] + y[8];

    const V p23 = x[0] * u8;
    const V p24 = x[15] * u8;
    const V p25 = x[14] * u1;

    const V u9 = x[1] + x[14];

    const V p26 = u9 * y[0];
    const V p27 = u9 * y[15];

    const V u10 = x[2] + x[13];

    const V p28 = u10 * u1;
    const V p29 = x[2] * y[0];
    const V p30 = x[13] * y[15];
    const V p31 = x[12] * u1;

    const V u11 = x[3] + x[12];

    const V p32 = u11 * y[0];
    const V p33 = u11 * y[15];
    const V p34 = x[11] * u1;

    const V u12 = x[4] + x[11];

    const V p35 = u12 * y[0];
    const V p36 = u12 * y[15];

    const V u13 = x[5] + x[10];

    const V p37 = u13 * u1;
    const V p38 = x[5] * y[0];
    const V p39 = x[10] * y[15];
    const V p40 = x[9] * u1;

    const V u14 = x[6] + x[9];

    const V p41 = u14 * y[0];
    const V p42 = u14 * y[15];

    const V u15 = x[7] + x[8];

    const V p43 = u15 * u1;
    const V p44 = x[7] * y[0];
    const V p45 = x[8] * y[15];

    const V u16 = x[2] + x[3];
    const V u17 = y[2] - y[3];

    const V p46 = u16 * u17;

    const V u18 = x[4] + x[5];
    const V u19 = y[4] - y[5];

    const V p47 = u18 * u19;

    const V u20 = x[6] - x[7];
    const V u21 = y[6] - y[7];

    const V p48 = u20 * u21;

    const V u22 = x[8] + x[9];
    const V u23 = y[8] - y[9];

    const V p49 = u22 * u23;

    const V u24 = x[10] - x[11];
    const V u25 = y[10] - y[11];

    const V p50 = u24 * u25;

    const V u26 = x[12] - x[13];
    const V u27 = y[12] - y[13];

    const V p51 = u26 * u27;

    const V u28 = x[1] - x[3];
    const V u29 = y[1] + y[3];

    const V p52 = u28 * u29;

    const V u30 = x[4] + x[6];
    const V u31 = y[4] - y[6];

    const V p53 = u30 * u31;

    const V u32 = x[5] + x[7];
    const V u33 = y[5] + y[7];

    const V p54 = u32 * u33;

    const V u34 = x[8] + x[10];
    const V u35 = y[8] - y[10];

    const V p55 = u34 * u35;

    const V u36 = x[9] + x[11];
    const V u37 = y[9] + y[11];

    const V p56 = u36 * u37;

    const V u38 = x[12] - x[14];
    const V u39 = y[12] - y[14];

    const V p57 = u38 * u39;
    const V p58 = x[1] * y[1];
    const V p59 = x[2] * y[2];
    const V p60 = x[3] * y[3];
    const V p61 = x[4] * y[4];
    const V p62 = x[5] * y[5];
    const V p63 = x[6] * y[6];
    const V p64 = x[7] * y[7];
    const V p65 = x[8] * y[8];
    const V p66 = x[9] * y[9];
    const V p67 = x[10] * y[10];
    const V p68 = x[11] * y[11];
    const V p69 = x[12] * y[12];
    const V p70 = x[13] * y[13];
    const V p71 = x[14] * y[14];
    const V p72 = x[4] * y[7];
    const V p73 = x[7] * y[4];
    const V p74 = x[8] * y[11];
    const V p75 = x[11] * y[8];
    const V p76 = x[1] * y[5];
    const V p77 = x[2] * y[6];
    const V p78 = x[3] * y[7];
    const V p79 = x[5] * y[1];
    const V p80 = x[6] * y[2];
    const V p81 = x[7] * y[3];
    const V p82 = x[8] * y[12];
    const V p83 = x[9] * y[13];
    const V p84 = x[10] * y[14];
    const V p85 = x[12] * y[8];
    const V p86 = x[13] * y[9];
    const V p87 = x[14] * y[10];
    const V p88 = x[2] * y[7];
    const V p89 = x[7] * y[2];
    const V p90 = x[8] * y[13];
    const V p91 = x[13] * y[8];
    const V p92 = x[1] * y[7];
    const V p93 = x[7] * y[1];
    const V p94 = x[8] * y[14];
    const V p95 = x[14] * y[8];
    const V p96 = x[1] * y[9];
    const V p97 = x[2] * y[10];
    const V p98 = x[3] * y[11];
    const V p99 = x[4] * y[12];
    const V p100 = x[5] * y[13];
    const V p101 = x[6] * y[14];
    const V p102 = x[9] * y[1];
    const V p103 = x[10] * y[2];
    const V p104 = x[11] * y[3];
    const V p105 = x[12] * y[4];
    const V p106 = x[13] * y[5];
    const V p107 = x[14] * y[6];
    const V p108 = x[2] * y[11];
    const V p109 = x[4] * y[13];
    const V p110 = x[11] * y[2];
    const V p111 = x[13] * y[4];
    const V p112 = x[1] * y[11];
    const V p113 = x[4] * y[14];
    const V p114 = x[11] * y[1];
    const V p115 = x[14] * y[4];
    const V p116 = x[1] * y[13];
    const V p117 = x[2] * y[14];
    const V p118 = x[13] * y[1];
    const V p119 = x[14] * y[2];

    const V w159 = p112 + p114;
    const V w160 = p108 + p109;
    const V w161 = p110 + p111;
    const V w162 = w160 + w161;
    const V w163 = p92 + p93;
    const V w164 = p94 + p95;
    const V w165 = w163 + w164;
    const V w166 = p90 + p91;
    const V w167 = p76 + p77;
    const V w168 = p81 + p85;
    const V w169 = p78 + w168;
    const V w170 = w167 + w169;
    const V w171 = p72 + p73;
    const V w172 = p74 + p75;
    const V w173 = w171 + w172;
    const V w174 = p64 + p68;
    const V w175 = p65 - w174;
    const V w176 = p61 + w175;
    const V w177 = p62 + p63;
    const V w178 = p60 + w177;
    const V w179 = p67 + p69;
    const V w180 = p66 + w179;
    const V w181 = w178 + w180;
    const V w182 = p59 - p70;
    const V w183 = p58 - p71;
    const V w184 = p53 + p55;
    const V w185 = p52 + w184;
    const V w186 = p47 + p49;
    const V w187 = p46 + w186;
    const V w188 = p44 + p45;
    const V w189 = p43 + p102;
    const V w190 = p103 + p105;
    const V w191 = w189 + w190;
    const V w192 = p29 + p30;
    const V w193 = p24 + p96;
    const V w194 = p98 + p99;
    const V w195 = p97 + w194;
    const V w196 = w193 + w195;
    const V w197 = p101 + p104;
    const V w198 = p100 + w197;
    const V w199 = p107 - w191;
    const V w200 = p106 + w199;
    const V w201 = w198 + w200;
    const V w202 = w196 + w201;
    const V w203 = p22 - w188;
    const V w204 = p42 - w162;
    const V w205 = p21 + w204;
    const V w206 = p19 + p40;
    const V w207 = p17 + p18;
    const V w208 = p38 + p39;
    const V w209 = w207 + w208;
    const V w210 = p15 - p34;
    const V w211 = p14 + w210;
    const V w212 = p33 + p116;
    const V w213 = p12 + w212;
    const V w214 = p118 + p119;
    const V w215 = p117 + w214;
    const V w216 = w213 + w215;
    const V w217 = p10 + p31;
    const V w218 = p9 - p28;
    const V w219 = p7 - w192;
    const V w220 = p6 - p25;
    const V w221 = p5 + w220;
    const V w222 = p2 + p3;
    const V w223 = w176 + w182;
    const V w224 = w181 + w183;
    const V w225 = w222 - w223;
    const V w226 = w224 - w225;
    out[0] = -w226;
    const V w228 = p26 + p48;
    const V w229 = p50 + p51;
    const V w230 = w228 + w229;
    const V w231 = w181 + w187;
    const V w232 = w221 + w223;
    const V w233 = w231 - w232;
    out[1] = w230 - w233;
    const V w235 = p8 + p54;
    const V w236 = p56 + p57;
    const V w237 = w235 + w236;
    const V w238 = w176 - w181;
    const V w239 = w185 + w219;
    const V w240 = w183 - w239;
    const V w241 = w238 + w240;
    out[2] = w237 + w241;
    const V w243 = p11 + p32;
    const V w244 = w173 + w217;
    out[3] = w243 - w244;
    const V w246 = p35 + p79;
    const V w247 = p82 + p83;
    const V w248 = p80 + w247;
    const V w249 = w246 + w248;
    const V w250 = p84 + p86;
    const V w251 = w170 - w211;
    const V w252 = p87 - w251;
    const V w253 = w250 + w252;
    out[4] = w249 + w253;
    const V w255 = p88 + p89;
    const V w256 = w166 - w209;
    out[5] = w255 - w256;
    const V w258 = p20 + p41;
    const V w259 = w165 + w206;
    out[6] = w258 - w259;
    out[7] = p23 - w203;
    const V w262 = w202 - w203;
    out[8] = -w262;
    const V w264 = w205 - w206;
    out[9] = -w264;
    const V w266 = p37 + p113;
    const V w267 = p16 + w266;
    const V w268 = w159 + w209;
    const V w269 = p115 - w268;
    out[10] = w267 + w269;
    const V w271 = p36 + w211;
    out[11] = p13 - w271;
    const V w273 = w216 - w217;
    out[12] = -w273;
    const V w275 = w218 - w219;
    out[13] = -w275;
    const V w277 = p27 + w221;
    out[14] = p4 - w277;
    out[15] = p1 - w222;
