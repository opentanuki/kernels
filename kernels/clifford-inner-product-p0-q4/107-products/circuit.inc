/* Generated from circuit C006548,
 * clifford-inner-product-107-products-p0-q4.txt by tools/circuit_body.py:
 * 107 products and 173 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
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

    const V u40 = x[1] - x[5];
    const V u41 = y[1] + y[5];

    const V p58 = u40 * u41;

    const V u42 = x[2] - x[6];
    const V u43 = y[2] + y[6];

    const V p59 = u42 * u43;

    const V u44 = x[3] - x[7];
    const V u45 = y[3] - y[7];

    const V p60 = u44 * u45;

    const V u46 = x[8] + x[12];
    const V u47 = y[8] - y[12];

    const V p61 = u46 * u47;

    const V u48 = x[9] + x[13];
    const V u49 = y[9] + y[13];

    const V p62 = u48 * u49;

    const V u50 = x[10] + x[14];
    const V u51 = y[10] + y[14];

    const V p63 = u50 * u51;

    const V u52 = x[1] - x[9];
    const V u53 = y[1] + y[9];

    const V p64 = u52 * u53;

    const V u54 = x[2] - x[10];
    const V u55 = y[2] + y[10];

    const V p65 = u54 * u55;

    const V u56 = x[3] - x[11];
    const V u57 = y[3] - y[11];

    const V p66 = u56 * u57;

    const V u58 = x[4] - x[12];
    const V u59 = y[4] + y[12];

    const V p67 = u58 * u59;

    const V u60 = x[5] - x[13];
    const V u61 = y[5] - y[13];

    const V p68 = u60 * u61;

    const V u62 = x[6] - x[14];
    const V u63 = y[6] - y[14];

    const V p69 = u62 * u63;
    const V p70 = x[1] * y[1];
    const V p71 = x[2] * y[2];
    const V p72 = x[3] * y[3];
    const V p73 = x[4] * y[4];
    const V p74 = x[5] * y[5];
    const V p75 = x[6] * y[6];
    const V p76 = x[7] * y[7];
    const V p77 = x[8] * y[8];
    const V p78 = x[9] * y[9];
    const V p79 = x[10] * y[10];
    const V p80 = x[11] * y[11];
    const V p81 = x[12] * y[12];
    const V p82 = x[13] * y[13];
    const V p83 = x[14] * y[14];
    const V p84 = x[4] * y[7];
    const V p85 = x[7] * y[4];
    const V p86 = x[8] * y[11];
    const V p87 = x[11] * y[8];
    const V p88 = x[2] * y[7];
    const V p89 = x[7] * y[2];
    const V p90 = x[8] * y[13];
    const V p91 = x[13] * y[8];
    const V p92 = x[1] * y[7];
    const V p93 = x[7] * y[1];
    const V p94 = x[8] * y[14];
    const V p95 = x[14] * y[8];
    const V p96 = x[2] * y[11];
    const V p97 = x[4] * y[13];
    const V p98 = x[11] * y[2];
    const V p99 = x[13] * y[4];
    const V p100 = x[1] * y[11];
    const V p101 = x[4] * y[14];
    const V p102 = x[11] * y[1];
    const V p103 = x[14] * y[4];
    const V p104 = x[1] * y[13];
    const V p105 = x[2] * y[14];
    const V p106 = x[13] * y[1];
    const V p107 = x[14] * y[2];

    const V w171 = p100 + p102;
    const V w172 = p96 + p97;
    const V w173 = p98 + p99;
    const V w174 = w172 + w173;
    const V w175 = p92 + p93;
    const V w176 = p94 + p95;
    const V w177 = w175 + w176;
    const V w178 = p90 + p91;
    const V w179 = p84 + p85;
    const V w180 = p86 + p87;
    const V w181 = w179 + w180;
    const V w182 = p76 - p77;
    const V w183 = p73 - p80;
    const V w184 = p74 + p75;
    const V w185 = p72 + w184;
    const V w186 = p79 + p81;
    const V w187 = p78 + w186;
    const V w188 = w185 + w187;
    const V w189 = p71 - p82;
    const V w190 = p70 - p83;
    const V w191 = p59 + p61;
    const V w192 = p58 + w191;
    const V w193 = p53 + p55;
    const V w194 = p52 + w193;
    const V w195 = p47 + p49;
    const V w196 = p46 + w195;
    const V w197 = p44 + p45;
    const V w198 = p43 + p66;
    const V w199 = p68 + p69;
    const V w200 = w198 + w199;
    const V w201 = p29 + p30;
    const V w202 = p24 + p64;
    const V w203 = p67 - w200;
    const V w204 = p65 + w203;
    const V w205 = w202 + w204;
    const V w206 = p22 - w197;
    const V w207 = p42 - w174;
    const V w208 = p21 + w207;
    const V w209 = p19 + p40;
    const V w210 = p17 + p18;
    const V w211 = p38 + p39;
    const V w212 = w210 + w211;
    const V w213 = p15 - p34;
    const V w214 = p14 + w213;
    const V w215 = p33 + p104;
    const V w216 = p12 + w215;
    const V w217 = p106 + p107;
    const V w218 = p105 + w217;
    const V w219 = w216 + w218;
    const V w220 = p10 + p31;
    const V w221 = p9 - p28;
    const V w222 = p7 - w201;
    const V w223 = p6 - p25;
    const V w224 = p5 + w223;
    const V w225 = p2 + p3;
    const V w226 = w182 - w183;
    const V w227 = w188 - w189;
    const V w228 = w190 - w227;
    const V w229 = w190 - w226;
    const V w230 = w188 + w189;
    const V w231 = w225 - w229;
    const V w232 = w230 - w231;
    out[0] = -w232;
    const V w234 = p26 + p48;
    const V w235 = p50 + p51;
    const V w236 = w234 + w235;
    const V w237 = w196 - w224;
    const V w238 = w226 + w227;
    const V w239 = w237 + w238;
    out[1] = w236 - w239;
    const V w241 = p8 + p54;
    const V w242 = p56 + p57;
    const V w243 = w241 + w242;
    const V w244 = w188 + w194;
    const V w245 = w222 - w229;
    const V w246 = w244 + w245;
    out[2] = w243 - w246;
    const V w248 = p11 + p32;
    const V w249 = w181 + w220;
    out[3] = w248 - w249;
    const V w251 = p35 + p60;
    const V w252 = p62 + p63;
    const V w253 = w251 + w252;
    const V w254 = w182 + w192;
    const V w255 = w214 + w228;
    const V w256 = w254 - w255;
    out[4] = w253 - w256;
    const V w258 = p88 + p89;
    const V w259 = w178 - w212;
    out[5] = w258 - w259;
    const V w261 = p20 + p41;
    const V w262 = w177 + w209;
    out[6] = w261 - w262;
    out[7] = p23 - w206;
    const V w265 = w183 - w205;
    const V w266 = w206 + w228;
    out[8] = w265 + w266;
    const V w268 = w208 - w209;
    out[9] = -w268;
    const V w270 = p37 + p101;
    const V w271 = p16 + w270;
    const V w272 = w171 + w212;
    const V w273 = p103 - w272;
    out[10] = w271 + w273;
    const V w275 = p36 + w214;
    out[11] = p13 - w275;
    const V w277 = w219 - w220;
    out[12] = -w277;
    const V w279 = w221 - w222;
    out[13] = -w279;
    const V w281 = p27 + w224;
    out[14] = p4 - w281;
    out[15] = p1 - w225;
