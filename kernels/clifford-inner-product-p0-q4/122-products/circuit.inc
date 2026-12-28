/* Generated from circuit C006410,
 * clifford-inner-product-122-products-p0-q4.txt by tools/circuit_body.py:
 * 122 products and 150 linear gates, of which 0 are weighted gates OT_FMA(v,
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
    const V p53 = x[2] * y[2];
    const V p54 = x[3] * y[3];
    const V p55 = x[4] * y[4];
    const V p56 = x[5] * y[5];
    const V p57 = x[6] * y[6];
    const V p58 = x[7] * y[7];
    const V p59 = x[8] * y[8];
    const V p60 = x[9] * y[9];
    const V p61 = x[10] * y[10];
    const V p62 = x[11] * y[11];
    const V p63 = x[12] * y[12];
    const V p64 = x[13] * y[13];
    const V p65 = x[0] * y[1];
    const V p66 = x[1] * y[0];
    const V p67 = x[14] * y[15];
    const V p68 = x[15] * y[14];
    const V p69 = x[0] * y[3];
    const V p70 = x[3] * y[0];
    const V p71 = x[4] * y[7];
    const V p72 = x[7] * y[4];
    const V p73 = x[8] * y[11];
    const V p74 = x[11] * y[8];
    const V p75 = x[12] * y[15];
    const V p76 = x[15] * y[12];
    const V p77 = x[2] * y[6];
    const V p78 = x[3] * y[7];
    const V p79 = x[6] * y[2];
    const V p80 = x[7] * y[3];
    const V p81 = x[8] * y[12];
    const V p82 = x[9] * y[13];
    const V p83 = x[12] * y[8];
    const V p84 = x[13] * y[9];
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
    const V p97 = x[2] * y[10];
    const V p98 = x[3] * y[11];
    const V p99 = x[4] * y[12];
    const V p100 = x[5] * y[13];
    const V p101 = x[10] * y[2];
    const V p102 = x[11] * y[3];
    const V p103 = x[12] * y[4];
    const V p104 = x[13] * y[5];
    const V p105 = x[0] * y[9];
    const V p106 = x[2] * y[11];
    const V p107 = x[4] * y[13];
    const V p108 = x[6] * y[15];
    const V p109 = x[9] * y[0];
    const V p110 = x[11] * y[2];
    const V p111 = x[13] * y[4];
    const V p112 = x[15] * y[6];
    const V p113 = x[0] * y[11];
    const V p114 = x[4] * y[15];
    const V p115 = x[11] * y[0];
    const V p116 = x[15] * y[4];
    const V p117 = x[0] * y[13];
    const V p118 = x[2] * y[15];
    const V p119 = x[13] * y[0];
    const V p120 = x[15] * y[2];
    const V p121 = x[0] * y[15];
    const V p122 = x[15] * y[0];

    const V w158 = p108 + p112;
    const V w159 = p89 + p91;
    const V w160 = p79 + p81;
    const V w161 = p82 + p84;
    const V w162 = w160 + w161;
    const V w163 = p77 + p78;
    const V w164 = p83 - w162;
    const V w165 = p80 + w164;
    const V w166 = w163 + w165;
    const V w167 = p72 + p73;
    const V w168 = p71 + w167;
    const V w169 = p75 + p76;
    const V w170 = p74 + w169;
    const V w171 = w168 + w170;
    const V w172 = p58 + p62;
    const V w173 = p56 + p57;
    const V w174 = p60 + p61;
    const V w175 = w173 + w174;
    const V w176 = p59 - w172;
    const V w177 = p55 + w176;
    const V w178 = p54 + p63;
    const V w179 = p53 - p64;
    const V w180 = p47 + p48;
    const V w181 = p45 + w180;
    const V w182 = p66 + p68;
    const V w183 = p65 + w182;
    const V w184 = w181 + w183;
    const V w185 = p43 + p44;
    const V w186 = p67 - w184;
    const V w187 = p46 + w186;
    const V w188 = w185 + w187;
    const V w189 = p101 + p103;
    const V w190 = p42 + w189;
    const V w191 = p23 + p41;
    const V w192 = p20 + p36;
    const V w193 = p49 + p51;
    const V w194 = p17 + w193;
    const V w195 = p16 + p28;
    const V w196 = p12 + p24;
    const V w197 = p97 + p98;
    const V w198 = p39 + w197;
    const V w199 = w196 + w198;
    const V w200 = p99 + p100;
    const V w201 = p104 - w190;
    const V w202 = p102 + w201;
    const V w203 = w200 + w202;
    const V w204 = w199 + w203;
    const V w205 = p10 + p37;
    const V w206 = p40 - p22;
    const V w207 = w205 + w206;
    const V w208 = p9 + p21;
    const V w209 = p8 + w208;
    const V w210 = p32 + p33;
    const V w211 = p35 - w192;
    const V w212 = w210 + w211;
    const V w213 = w209 + w212;
    const V w214 = p6 + p18;
    const V w215 = p27 + p30;
    const V w216 = w214 + w215;
    const V w217 = p25 - w195;
    const V w218 = p4 + w217;
    const V w219 = p2 + p3;
    const V w220 = p15 - p14;
    const V w221 = w219 + w220;
    const V w222 = w175 + w178;
    const V w223 = w177 + w179;
    const V w224 = w222 + w223;
    out[0] = w221 - w224;
    const V w226 = w222 - w223;
    const V w227 = w188 + w226;
    out[1] = -w227;
    const V w229 = p5 + p26;
    const V w230 = p29 + p50;
    const V w231 = w229 + w230;
    const V w232 = p52 - w175;
    const V w233 = w194 + w218;
    const V w234 = w177 - w233;
    const V w235 = w232 + w234;
    out[2] = w231 + w235;
    const V w237 = p70 - w171;
    out[3] = p69 + w237;
    const V w239 = w166 - w213;
    out[4] = -w239;
    const V w241 = p86 + p87;
    const V w242 = p85 + w241;
    const V w243 = p88 + p90;
    const V w244 = p92 - w159;
    const V w245 = w243 + w244;
    out[5] = w242 + w245;
    const V w247 = p11 + p38;
    const V w248 = w191 + w207;
    out[6] = w247 - w248;
    const V w250 = p93 + p94;
    const V w251 = p95 - p96;
    out[7] = w250 + w251;
    const V w253 = w204 - w207;
    out[8] = -w253;
    const V w255 = p106 + p107;
    const V w256 = p105 + w255;
    const V w257 = p109 + p110;
    const V w258 = p111 - w158;
    const V w259 = w257 + w258;
    out[9] = w256 + w259;
    const V w261 = p7 + p31;
    const V w262 = p19 + w213;
    const V w263 = p34 - w262;
    out[10] = w261 + w263;
    const V w265 = p113 + p115;
    const V w266 = p116 - p114;
    out[11] = w265 + w266;
    const V w268 = w216 - w218;
    out[12] = -w268;
    const V w270 = p117 + p118;
    const V w271 = p119 - p120;
    out[13] = w270 + w271;
    const V w273 = p13 + w221;
    out[14] = p1 - w273;
    out[15] = p121 + p122;
