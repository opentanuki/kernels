/* Generated from circuit C006385,
 * clifford-inner-product-131-products-p0-q4.txt by tools/circuit_body.py:
 * 131 products and 139 linear gates, of which 0 are weighted gates OT_FMA(v,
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
    const V p46 = x[1] * y[1];
    const V p47 = x[1] * y[3];
    const V p48 = x[1] * y[5];
    const V p49 = x[1] * y[7];
    const V p50 = x[1] * y[9];
    const V p51 = x[1] * y[11];
    const V p52 = x[1] * y[13];
    const V p53 = x[2] * y[2];
    const V p54 = x[2] * y[3];
    const V p55 = x[2] * y[6];
    const V p56 = x[2] * y[7];
    const V p57 = x[2] * y[10];
    const V p58 = x[2] * y[11];
    const V p59 = x[2] * y[14];
    const V p60 = x[3] * y[1];
    const V p61 = x[3] * y[2];
    const V p62 = x[3] * y[3];
    const V p63 = x[3] * y[7];
    const V p64 = x[3] * y[11];
    const V p65 = x[4] * y[4];
    const V p66 = x[4] * y[5];
    const V p67 = x[4] * y[6];
    const V p68 = x[4] * y[7];
    const V p69 = x[4] * y[12];
    const V p70 = x[4] * y[13];
    const V p71 = x[4] * y[14];
    const V p72 = x[5] * y[1];
    const V p73 = x[5] * y[4];
    const V p74 = x[5] * y[5];
    const V p75 = x[5] * y[7];
    const V p76 = x[5] * y[13];
    const V p77 = x[6] * y[2];
    const V p78 = x[6] * y[4];
    const V p79 = x[6] * y[6];
    const V p80 = x[6] * y[7];
    const V p81 = x[6] * y[14];
    const V p82 = x[7] * y[1];
    const V p83 = x[7] * y[2];
    const V p84 = x[7] * y[3];
    const V p85 = x[7] * y[4];
    const V p86 = x[7] * y[5];
    const V p87 = x[7] * y[6];
    const V p88 = x[7] * y[7];
    const V p89 = x[8] * y[8];
    const V p90 = x[8] * y[9];
    const V p91 = x[8] * y[10];
    const V p92 = x[8] * y[11];
    const V p93 = x[8] * y[12];
    const V p94 = x[8] * y[13];
    const V p95 = x[8] * y[14];
    const V p96 = x[9] * y[1];
    const V p97 = x[9] * y[8];
    const V p98 = x[9] * y[9];
    const V p99 = x[9] * y[11];
    const V p100 = x[9] * y[13];
    const V p101 = x[10] * y[2];
    const V p102 = x[10] * y[8];
    const V p103 = x[10] * y[10];
    const V p104 = x[10] * y[11];
    const V p105 = x[10] * y[14];
    const V p106 = x[11] * y[1];
    const V p107 = x[11] * y[2];
    const V p108 = x[11] * y[3];
    const V p109 = x[11] * y[8];
    const V p110 = x[11] * y[9];
    const V p111 = x[11] * y[10];
    const V p112 = x[11] * y[11];
    const V p113 = x[12] * y[4];
    const V p114 = x[12] * y[8];
    const V p115 = x[12] * y[12];
    const V p116 = x[12] * y[13];
    const V p117 = x[12] * y[14];
    const V p118 = x[13] * y[1];
    const V p119 = x[13] * y[4];
    const V p120 = x[13] * y[5];
    const V p121 = x[13] * y[8];
    const V p122 = x[13] * y[9];
    const V p123 = x[13] * y[12];
    const V p124 = x[13] * y[13];
    const V p125 = x[14] * y[2];
    const V p126 = x[14] * y[4];
    const V p127 = x[14] * y[6];
    const V p128 = x[14] * y[8];
    const V p129 = x[14] * y[10];
    const V p130 = x[14] * y[12];
    const V p131 = x[14] * y[14];

    const V w147 = p2 + p3;
    const V w148 = p6 - p25;
    const V w149 = p5 + w148;
    const V w150 = p29 + p30;
    const V w151 = p7 - w150;
    const V w152 = p10 + p31;
    const V w153 = p15 - p34;
    const V w154 = p14 + w153;
    const V w155 = p17 + p18;
    const V w156 = p38 + p39;
    const V w157 = w155 + w156;
    const V w158 = p19 + p40;
    const V w159 = p44 + p45;
    const V w160 = p22 - w159;
    const V w161 = p53 + p62;
    const V w162 = p46 + w161;
    const V w163 = p65 + p74;
    const V w164 = p79 - p88;
    const V w165 = w163 + w164;
    const V w166 = w162 + w165;
    const V w167 = p89 + p98;
    const V w168 = p103 - p112;
    const V w169 = w167 + w168;
    const V w170 = p115 - p124;
    const V w171 = p131 + w147;
    const V w172 = w170 - w171;
    const V w173 = w169 + w172;
    const V w174 = w166 + w173;
    out[0] = -w174;
    const V w176 = p54 - p61;
    const V w177 = p26 + w176;
    const V w178 = p66 - p73;
    const V w179 = p80 + p87;
    const V w180 = w178 - w179;
    const V w181 = w177 + w180;
    const V w182 = p97 + p104;
    const V w183 = p90 - w182;
    const V w184 = p111 + p116;
    const V w185 = p123 - w149;
    const V w186 = w184 + w185;
    const V w187 = w183 - w186;
    out[1] = w181 + w187;
    const V w189 = p47 - p60;
    const V w190 = p8 - w189;
    const V w191 = p67 + p75;
    const V w192 = p78 - p86;
    const V w193 = w191 - w192;
    const V w194 = w190 + w193;
    const V w195 = p99 - p102;
    const V w196 = p91 + w195;
    const V w197 = p110 - p117;
    const V w198 = p130 + w151;
    const V w199 = w197 - w198;
    const V w200 = w196 + w199;
    out[2] = w194 + w200;
    const V w202 = p32 - p68;
    const V w203 = p11 + w202;
    const V w204 = p85 + p92;
    const V w205 = p109 + w152;
    const V w206 = w204 + w205;
    out[3] = w203 - w206;
    const V w208 = p48 + p55;
    const V w209 = p35 - w208;
    const V w210 = p63 - p72;
    const V w211 = p77 - p84;
    const V w212 = w210 - w211;
    const V w213 = w209 - w212;
    const V w214 = p100 + p105;
    const V w215 = p93 + w214;
    const V w216 = p114 - p122;
    const V w217 = p129 + w154;
    const V w218 = w216 - w217;
    const V w219 = w215 - w218;
    out[4] = w213 + w219;
    const V w221 = p56 + p83;
    const V w222 = p121 - w157;
    const V w223 = p94 + w222;
    out[5] = w221 - w223;
    const V w225 = p41 - p49;
    const V w226 = p20 + w225;
    const V w227 = p82 + p95;
    const V w228 = p128 + w158;
    const V w229 = w227 + w228;
    out[6] = w226 - w229;
    out[7] = p23 - w160;
    const V w232 = p43 - p50;
    const V w233 = p24 - w232;
    const V w234 = p57 + p64;
    const V w235 = p69 + p76;
    const V w236 = w234 + w235;
    const V w237 = w233 + w236;
    const V w238 = p81 - p96;
    const V w239 = p101 - p108;
    const V w240 = w238 - w239;
    const V w241 = p113 - p120;
    const V w242 = p127 - w160;
    const V w243 = w241 - w242;
    const V w244 = w240 - w243;
    const V w245 = w237 + w244;
    out[8] = -w245;
    const V w247 = p42 - p58;
    const V w248 = p21 + w247;
    const V w249 = p70 + p107;
    const V w250 = p119 + w158;
    const V w251 = w249 + w250;
    const V w252 = w248 - w251;
    out[9] = -w252;
    const V w254 = p37 - p51;
    const V w255 = p16 + w254;
    const V w256 = p71 - p106;
    const V w257 = p126 - w157;
    const V w258 = w256 + w257;
    out[10] = w255 + w258;
    const V w260 = p36 + w154;
    out[11] = p13 - w260;
    const V w262 = p33 + p52;
    const V w263 = p12 + w262;
    const V w264 = p59 + p118;
    const V w265 = p125 - w152;
    const V w266 = w264 + w265;
    const V w267 = w263 + w266;
    out[12] = -w267;
    const V w269 = p28 + w151;
    const V w270 = p9 - w269;
    out[13] = -w270;
    const V w272 = p27 + w149;
    out[14] = p4 - w272;
    out[15] = p1 - w147;
