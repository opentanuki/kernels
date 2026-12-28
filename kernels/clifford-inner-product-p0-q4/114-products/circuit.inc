/* Generated from circuit C006514,
 * clifford-inner-product-114-products-p0-q4.txt by tools/circuit_body.py:
 * 114 products and 165 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V u0 = x[0] + x[14];
    const V u1 = y[0] + y[14];

    const V p1 = u0 * u1;
    const V p2 = x[0] * y[0];
    const V p3 = x[14] * y[14];
    const V p4 = u0 * y[12];

    const V u2 = y[2] + y[12];

    const V p5 = x[0] * u2;
    const V p6 = x[14] * u2;

    const V u3 = y[4] + y[10];

    const V p7 = u0 * u3;
    const V p8 = x[0] * y[4];
    const V p9 = x[14] * y[10];
    const V p10 = u0 * y[8];

    const V u4 = y[6] + y[8];

    const V p11 = x[0] * u4;
    const V p12 = x[14] * u4;

    const V u5 = x[1] - x[15];
    const V u6 = y[1] + y[15];

    const V p13 = u5 * u6;
    const V p14 = x[1] * y[1];
    const V p15 = x[15] * y[15];
    const V p16 = u5 * y[13];

    const V u7 = y[3] + y[13];

    const V p17 = x[1] * u7;
    const V p18 = x[15] * u7;

    const V u8 = y[5] + y[11];

    const V p19 = u5 * u8;
    const V p20 = x[1] * y[5];
    const V p21 = x[15] * y[11];
    const V p22 = u5 * y[9];

    const V u9 = y[7] + y[9];

    const V p23 = x[1] * u9;
    const V p24 = x[15] * u9;
    const V p25 = x[12] * u1;

    const V u10 = x[2] + x[12];

    const V p26 = u10 * y[0];
    const V p27 = u10 * y[14];
    const V p28 = x[13] * u6;

    const V u11 = x[3] - x[13];

    const V p29 = u11 * y[1];
    const V p30 = u11 * y[15];

    const V u12 = x[4] + x[10];

    const V p31 = u12 * u1;
    const V p32 = x[4] * y[0];
    const V p33 = x[10] * y[14];

    const V u13 = x[5] - x[11];

    const V p34 = u13 * u6;
    const V p35 = x[5] * y[1];
    const V p36 = x[11] * y[15];
    const V p37 = x[8] * u1;

    const V u14 = x[6] + x[8];

    const V p38 = u14 * y[0];
    const V p39 = u14 * y[14];
    const V p40 = x[9] * u6;

    const V u15 = x[7] - x[9];

    const V p41 = u15 * y[1];
    const V p42 = u15 * y[15];

    const V u16 = x[2] + x[3];
    const V u17 = y[2] - y[3];

    const V p43 = u16 * u17;

    const V u18 = x[4] + x[5];
    const V u19 = y[4] - y[5];

    const V p44 = u18 * u19;

    const V u20 = x[6] - x[7];
    const V u21 = y[6] - y[7];

    const V p45 = u20 * u21;

    const V u22 = x[8] + x[9];
    const V u23 = y[8] - y[9];

    const V p46 = u22 * u23;

    const V u24 = x[10] - x[11];
    const V u25 = y[10] - y[11];

    const V p47 = u24 * u25;

    const V u26 = x[12] - x[13];
    const V u27 = y[12] - y[13];

    const V p48 = u26 * u27;

    const V u28 = x[4] + x[6];
    const V u29 = y[4] - y[6];

    const V p49 = u28 * u29;

    const V u30 = x[5] + x[7];
    const V u31 = y[5] + y[7];

    const V p50 = u30 * u31;

    const V u32 = x[8] + x[10];
    const V u33 = y[8] - y[10];

    const V p51 = u32 * u33;

    const V u34 = x[9] + x[11];
    const V u35 = y[9] + y[11];

    const V p52 = u34 * u35;

    const V u36 = x[2] - x[6];
    const V u37 = y[2] + y[6];

    const V p53 = u36 * u37;

    const V u38 = x[3] - x[7];
    const V u39 = y[3] - y[7];

    const V p54 = u38 * u39;

    const V u40 = x[8] + x[12];
    const V u41 = y[8] - y[12];

    const V p55 = u40 * u41;

    const V u42 = x[9] + x[13];
    const V u43 = y[9] + y[13];

    const V p56 = u42 * u43;

    const V u44 = x[2] - x[10];
    const V u45 = y[2] + y[10];

    const V p57 = u44 * u45;

    const V u46 = x[3] - x[11];
    const V u47 = y[3] - y[11];

    const V p58 = u46 * u47;

    const V u48 = x[4] - x[12];
    const V u49 = y[4] + y[12];

    const V p59 = u48 * u49;

    const V u50 = x[5] - x[13];
    const V u51 = y[5] - y[13];

    const V p60 = u50 * u51;
    const V p61 = x[2] * y[2];
    const V p62 = x[3] * y[3];
    const V p63 = x[4] * y[4];
    const V p64 = x[5] * y[5];
    const V p65 = x[6] * y[6];
    const V p66 = x[7] * y[7];
    const V p67 = x[8] * y[8];
    const V p68 = x[9] * y[9];
    const V p69 = x[10] * y[10];
    const V p70 = x[11] * y[11];
    const V p71 = x[12] * y[12];
    const V p72 = x[13] * y[13];
    const V p73 = x[0] * y[1];
    const V p74 = x[1] * y[0];
    const V p75 = x[14] * y[15];
    const V p76 = x[15] * y[14];
    const V p77 = x[0] * y[3];
    const V p78 = x[3] * y[0];
    const V p79 = x[4] * y[7];
    const V p80 = x[7] * y[4];
    const V p81 = x[8] * y[11];
    const V p82 = x[11] * y[8];
    const V p83 = x[12] * y[15];
    const V p84 = x[15] * y[12];
    const V p85 = x[0] * y[5];
    const V p86 = x[2] * y[7];
    const V p87 = x[5] * y[0];
    const V p88 = x[7] * y[2];
    const V p89 = x[8] * y[13];
    const V p90 = x[10] * y[15];
    const V p91 = x[13] * y[8];
    const V p92 = x[15] * y[10];
    const V p93 = x[0] * y[7];
    const V p94 = x[7] * y[0];
    const V p95 = x[8] * y[15];
    const V p96 = x[15] * y[8];
    const V p97 = x[0] * y[9];
    const V p98 = x[2] * y[11];
    const V p99 = x[4] * y[13];
    const V p100 = x[6] * y[15];
    const V p101 = x[9] * y[0];
    const V p102 = x[11] * y[2];
    const V p103 = x[13] * y[4];
    const V p104 = x[15] * y[6];
    const V p105 = x[0] * y[11];
    const V p106 = x[4] * y[15];
    const V p107 = x[11] * y[0];
    const V p108 = x[15] * y[4];
    const V p109 = x[0] * y[13];
    const V p110 = x[2] * y[15];
    const V p111 = x[13] * y[0];
    const V p112 = x[15] * y[2];
    const V p113 = x[0] * y[15];
    const V p114 = x[15] * y[0];

    const V w166 = p100 + p104;
    const V w167 = p89 + p91;
    const V w168 = p80 + p81;
    const V w169 = p79 + w168;
    const V w170 = p83 + p84;
    const V w171 = p82 + w170;
    const V w172 = w169 + w171;
    const V w173 = p66 - p67;
    const V w174 = p65 + p68;
    const V w175 = p64 + p69;
    const V w176 = p63 - p70;
    const V w177 = p62 + p71;
    const V w178 = p61 - p72;
    const V w179 = p54 + p56;
    const V w180 = p55 - w179;
    const V w181 = p53 + w180;
    const V w182 = p47 + p48;
    const V w183 = p45 + w182;
    const V w184 = p74 + p76;
    const V w185 = p73 + w184;
    const V w186 = w183 + w185;
    const V w187 = p43 + p44;
    const V w188 = p75 - w186;
    const V w189 = p46 + w188;
    const V w190 = w187 + w189;
    const V w191 = p58 + p60;
    const V w192 = p42 + w191;
    const V w193 = p23 + p41;
    const V w194 = p20 + p36;
    const V w195 = p49 + p51;
    const V w196 = p17 + w195;
    const V w197 = p16 + p28;
    const V w198 = p24 + p39;
    const V w199 = p12 + w198;
    const V w200 = p59 - w192;
    const V w201 = p57 + w200;
    const V w202 = w199 + w201;
    const V w203 = p10 + p37;
    const V w204 = p40 - p22;
    const V w205 = w203 + w204;
    const V w206 = p9 + p21;
    const V w207 = p8 + w206;
    const V w208 = p32 + p33;
    const V w209 = p35 - w194;
    const V w210 = w208 + w209;
    const V w211 = w207 + w210;
    const V w212 = p6 + p18;
    const V w213 = p27 + p30;
    const V w214 = w212 + w213;
    const V w215 = p25 - w197;
    const V w216 = p4 + w215;
    const V w217 = p2 + p3;
    const V w218 = p15 - p14;
    const V w219 = w217 + w218;
    const V w220 = w173 + w174;
    const V w221 = w175 - w176;
    const V w222 = w175 + w177;
    const V w223 = w176 + w178;
    const V w224 = w178 - w220;
    const V w225 = w177 - w224;
    const V w226 = w173 - w174;
    const V w227 = w222 + w223;
    const V w228 = w219 - w227;
    out[0] = w226 + w228;
    const V w230 = w221 + w225;
    const V w231 = w190 + w230;
    out[1] = -w231;
    const V w233 = p5 + p26;
    const V w234 = p29 + p50;
    const V w235 = w233 + w234;
    const V w236 = p52 - w196;
    const V w237 = w220 + w221;
    const V w238 = w216 + w237;
    const V w239 = w236 - w238;
    out[2] = w235 + w239;
    const V w241 = p78 - w172;
    out[3] = p77 + w241;
    const V w243 = w211 - w225;
    const V w244 = w181 - w243;
    out[4] = -w244;
    const V w246 = p86 + p87;
    const V w247 = p85 + w246;
    const V w248 = p88 + p90;
    const V w249 = p92 - w167;
    const V w250 = w248 + w249;
    out[5] = w247 + w250;
    const V w252 = p11 + p38;
    const V w253 = w193 + w205;
    out[6] = w252 - w253;
    const V w255 = p93 + p94;
    const V w256 = p95 - p96;
    out[7] = w255 + w256;
    const V w258 = w202 - w205;
    const V w259 = w222 - w223;
    const V w260 = w258 + w259;
    out[8] = -w260;
    const V w262 = p98 + p99;
    const V w263 = p97 + w262;
    const V w264 = p101 + p102;
    const V w265 = p103 - w166;
    const V w266 = w264 + w265;
    out[9] = w263 + w266;
    const V w268 = p7 + p31;
    const V w269 = p19 + w211;
    const V w270 = p34 - w269;
    out[10] = w268 + w270;
    const V w272 = p105 + p107;
    const V w273 = p108 - p106;
    out[11] = w272 + w273;
    const V w275 = w214 - w216;
    out[12] = -w275;
    const V w277 = p109 + p110;
    const V w278 = p111 - p112;
    out[13] = w277 + w278;
    const V w280 = p13 + w219;
    out[14] = p1 - w280;
    out[15] = p113 + p114;
