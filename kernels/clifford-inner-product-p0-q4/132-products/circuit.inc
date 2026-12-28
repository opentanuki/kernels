/* Generated from circuit C006363,
 * clifford-inner-product-132-products-p0-q4.txt by tools/circuit_body.py:
 * 132 products and 136 linear gates, of which 0 are weighted gates OT_FMA(v,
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
    const V p43 = x[0] * y[1];
    const V p44 = x[0] * y[3];
    const V p45 = x[0] * y[5];
    const V p46 = x[0] * y[7];
    const V p47 = x[0] * y[9];
    const V p48 = x[0] * y[11];
    const V p49 = x[0] * y[13];
    const V p50 = x[0] * y[15];
    const V p51 = x[1] * y[0];
    const V p52 = x[2] * y[2];
    const V p53 = x[2] * y[3];
    const V p54 = x[2] * y[6];
    const V p55 = x[2] * y[7];
    const V p56 = x[2] * y[10];
    const V p57 = x[2] * y[11];
    const V p58 = x[2] * y[15];
    const V p59 = x[3] * y[0];
    const V p60 = x[3] * y[2];
    const V p61 = x[3] * y[3];
    const V p62 = x[3] * y[7];
    const V p63 = x[3] * y[11];
    const V p64 = x[4] * y[4];
    const V p65 = x[4] * y[5];
    const V p66 = x[4] * y[6];
    const V p67 = x[4] * y[7];
    const V p68 = x[4] * y[12];
    const V p69 = x[4] * y[13];
    const V p70 = x[4] * y[15];
    const V p71 = x[5] * y[0];
    const V p72 = x[5] * y[4];
    const V p73 = x[5] * y[5];
    const V p74 = x[5] * y[7];
    const V p75 = x[5] * y[13];
    const V p76 = x[6] * y[2];
    const V p77 = x[6] * y[4];
    const V p78 = x[6] * y[6];
    const V p79 = x[6] * y[7];
    const V p80 = x[6] * y[15];
    const V p81 = x[7] * y[0];
    const V p82 = x[7] * y[2];
    const V p83 = x[7] * y[3];
    const V p84 = x[7] * y[4];
    const V p85 = x[7] * y[5];
    const V p86 = x[7] * y[6];
    const V p87 = x[7] * y[7];
    const V p88 = x[8] * y[8];
    const V p89 = x[8] * y[9];
    const V p90 = x[8] * y[10];
    const V p91 = x[8] * y[11];
    const V p92 = x[8] * y[12];
    const V p93 = x[8] * y[13];
    const V p94 = x[8] * y[15];
    const V p95 = x[9] * y[0];
    const V p96 = x[9] * y[8];
    const V p97 = x[9] * y[9];
    const V p98 = x[9] * y[11];
    const V p99 = x[9] * y[13];
    const V p100 = x[10] * y[2];
    const V p101 = x[10] * y[8];
    const V p102 = x[10] * y[10];
    const V p103 = x[10] * y[11];
    const V p104 = x[10] * y[15];
    const V p105 = x[11] * y[0];
    const V p106 = x[11] * y[2];
    const V p107 = x[11] * y[3];
    const V p108 = x[11] * y[8];
    const V p109 = x[11] * y[9];
    const V p110 = x[11] * y[10];
    const V p111 = x[11] * y[11];
    const V p112 = x[12] * y[4];
    const V p113 = x[12] * y[8];
    const V p114 = x[12] * y[12];
    const V p115 = x[12] * y[13];
    const V p116 = x[12] * y[15];
    const V p117 = x[13] * y[0];
    const V p118 = x[13] * y[4];
    const V p119 = x[13] * y[5];
    const V p120 = x[13] * y[8];
    const V p121 = x[13] * y[9];
    const V p122 = x[13] * y[12];
    const V p123 = x[13] * y[13];
    const V p124 = x[14] * y[15];
    const V p125 = x[15] * y[0];
    const V p126 = x[15] * y[2];
    const V p127 = x[15] * y[4];
    const V p128 = x[15] * y[6];
    const V p129 = x[15] * y[8];
    const V p130 = x[15] * y[10];
    const V p131 = x[15] * y[12];
    const V p132 = x[15] * y[14];

    const V w148 = p2 + p3;
    const V w149 = p14 - p15;
    const V w150 = w148 - w149;
    const V w151 = p4 - p16;
    const V w152 = p25 - p28;
    const V w153 = w151 + w152;
    const V w154 = p8 + p9;
    const V w155 = p20 - p21;
    const V w156 = w154 - w155;
    const V w157 = p32 + p33;
    const V w158 = p35 - p36;
    const V w159 = w157 + w158;
    const V w160 = w156 + w159;
    const V w161 = p10 - p22;
    const V w162 = p37 + p40;
    const V w163 = w161 + w162;
    const V w164 = p61 + p64;
    const V w165 = p52 + w164;
    const V w166 = p78 - p87;
    const V w167 = p73 + w166;
    const V w168 = w165 + w167;
    const V w169 = p97 + p102;
    const V w170 = p88 + w169;
    const V w171 = p111 - p114;
    const V w172 = p123 + w150;
    const V w173 = w171 + w172;
    const V w174 = w170 - w173;
    const V w175 = w168 + w174;
    out[0] = -w175;
    const V w177 = p43 + p51;
    const V w178 = p53 - p60;
    const V w179 = w177 + w178;
    const V w180 = p65 - p72;
    const V w181 = p79 + p86;
    const V w182 = w180 - w181;
    const V w183 = w179 + w182;
    const V w184 = p89 - p96;
    const V w185 = p103 + p110;
    const V w186 = w184 - w185;
    const V w187 = p115 + p122;
    const V w188 = p124 - p132;
    const V w189 = w187 + w188;
    const V w190 = w186 - w189;
    out[1] = w183 + w190;
    const V w192 = p17 - p26;
    const V w193 = p5 - w192;
    const V w194 = p66 + p74;
    const V w195 = p29 + w194;
    const V w196 = w193 + w195;
    const V w197 = p85 + p90;
    const V w198 = p77 - w197;
    const V w199 = p98 - p101;
    const V w200 = p109 - w153;
    const V w201 = w199 + w200;
    const V w202 = w198 - w201;
    out[2] = w196 - w202;
    const V w204 = p44 + p59;
    const V w205 = p67 + p84;
    const V w206 = w204 - w205;
    const V w207 = p91 + p108;
    const V w208 = p116 + p131;
    const V w209 = w207 + w208;
    out[3] = w206 - w209;
    const V w211 = p54 + p62;
    const V w212 = p76 - p83;
    const V w213 = w211 - w212;
    const V w214 = p92 + p99;
    const V w215 = p121 + w160;
    const V w216 = p113 - w215;
    const V w217 = w214 - w216;
    const V w218 = w213 - w217;
    out[4] = -w218;
    const V w220 = p45 + p55;
    const V w221 = p71 + p82;
    const V w222 = w220 + w221;
    const V w223 = p93 - p104;
    const V w224 = p120 - p130;
    const V w225 = w223 + w224;
    out[5] = w222 - w225;
    const V w227 = p11 - p23;
    const V w228 = p41 + w163;
    const V w229 = p38 - w228;
    out[6] = w227 + w229;
    const V w231 = p46 + p81;
    const V w232 = p94 - p129;
    out[7] = w231 + w232;
    const V w234 = p24 + p39;
    const V w235 = p12 + w234;
    const V w236 = p56 + p63;
    const V w237 = p42 - w236;
    const V w238 = w235 - w237;
    const V w239 = p75 - p100;
    const V w240 = p68 + w239;
    const V w241 = p107 - p112;
    const V w242 = p119 - w163;
    const V w243 = w241 + w242;
    const V w244 = w240 + w243;
    const V w245 = w238 + w244;
    out[8] = -w245;
    const V w247 = p47 + p57;
    const V w248 = p69 - p80;
    const V w249 = w247 + w248;
    const V w250 = p95 + p106;
    const V w251 = p118 - p128;
    const V w252 = w250 + w251;
    out[9] = w249 + w252;
    const V w254 = p7 - p19;
    const V w255 = p34 - w160;
    const V w256 = p31 + w255;
    out[10] = w254 + w256;
    const V w258 = p48 - p70;
    const V w259 = p105 + p127;
    out[11] = w258 + w259;
    const V w261 = p6 + p18;
    const V w262 = p30 - w153;
    const V w263 = p27 + w262;
    const V w264 = w261 + w263;
    out[12] = -w264;
    const V w266 = p49 + p58;
    const V w267 = p117 - p126;
    out[13] = w266 + w267;
    const V w269 = p13 + w150;
    out[14] = p1 - w269;
    out[15] = p50 + p125;
