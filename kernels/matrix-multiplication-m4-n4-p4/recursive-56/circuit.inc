/* Generated from circuit C001856,
 * matrix-multiplication-recursive-56-m4-n4-p4.txt by tools/circuit_body.py:
 * 56 products and 88 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[8] + x[10];
    const V w1 = w0 - x[0];
    const V w2 = y[2] - y[0];
    const V w3 = y[10] - w2;
    const V w4 = x[2] - w1;
    const V w5 = x[0] - x[8];
    const V w6 = y[10] - y[2];
    const V w7 = w3 - y[8];
    const V w8 = x[9] + x[11];
    const V w9 = w8 - x[1];
    const V w10 = y[3] - y[1];
    const V w11 = y[11] - w10;
    const V w12 = x[3] - w9;
    const V w13 = x[1] - x[9];
    const V w14 = y[11] - y[3];
    const V w15 = w11 - y[9];
    const V w16 = x[12] + x[14];
    const V w17 = w16 - x[4];
    const V w18 = y[6] - y[4];
    const V w19 = y[14] - w18;
    const V w20 = x[6] - w17;
    const V w21 = x[4] - x[12];
    const V w22 = y[14] - y[6];
    const V w23 = w19 - y[12];
    const V w24 = x[13] + x[15];
    const V w25 = w24 - x[5];
    const V w26 = y[7] - y[5];
    const V w27 = y[15] - w26;
    const V w28 = x[7] - w25;
    const V w29 = x[5] - x[13];
    const V w30 = y[15] - y[7];
    const V w31 = w27 - y[13];

    const V p32 = x[0] * y[0];
    const V p33 = x[1] * y[4];

    const V w34 = p32 + p33;

    const V p35 = x[0] * y[1];
    const V p36 = x[1] * y[5];

    const V w37 = p35 + p36;

    const V p38 = x[4] * y[0];
    const V p39 = x[5] * y[4];

    const V w40 = p38 + p39;

    const V p41 = x[4] * y[1];
    const V p42 = x[5] * y[5];

    const V w43 = p41 + p42;

    const V p44 = x[2] * y[8];
    const V p45 = x[3] * y[12];

    const V w46 = p44 + p45;

    const V p47 = x[2] * y[9];
    const V p48 = x[3] * y[13];

    const V w49 = p47 + p48;

    const V p50 = x[6] * y[8];
    const V p51 = x[7] * y[12];

    const V w52 = p50 + p51;

    const V p53 = x[6] * y[9];
    const V p54 = x[7] * y[13];

    const V w55 = p53 + p54;

    const V p56 = w1 * w3;
    const V p57 = w9 * w19;

    const V w58 = p56 + p57;

    const V p59 = w1 * w11;
    const V p60 = w9 * w27;

    const V w61 = p59 + p60;

    const V p62 = w17 * w3;
    const V p63 = w25 * w19;

    const V w64 = p62 + p63;

    const V p65 = w17 * w11;
    const V p66 = w25 * w27;

    const V w67 = p65 + p66;

    const V p68 = w0 * w2;
    const V p69 = w8 * w18;

    const V w70 = p68 + p69;

    const V p71 = w0 * w10;
    const V p72 = w8 * w26;

    const V w73 = p71 + p72;

    const V p74 = w16 * w2;
    const V p75 = w24 * w18;

    const V w76 = p74 + p75;

    const V p77 = w16 * w10;
    const V p78 = w24 * w26;

    const V w79 = p77 + p78;

    const V p80 = w4 * y[10];
    const V p81 = w12 * y[14];

    const V w82 = p80 + p81;

    const V p83 = w4 * y[11];
    const V p84 = w12 * y[15];

    const V w85 = p83 + p84;

    const V p86 = w20 * y[10];
    const V p87 = w28 * y[14];

    const V w88 = p86 + p87;

    const V p89 = w20 * y[11];
    const V p90 = w28 * y[15];

    const V w91 = p89 + p90;

    const V p92 = w5 * w6;
    const V p93 = w13 * w22;

    const V w94 = p92 + p93;

    const V p95 = w5 * w14;
    const V p96 = w13 * w30;

    const V w97 = p95 + p96;

    const V p98 = w21 * w6;
    const V p99 = w29 * w22;

    const V w100 = p98 + p99;

    const V p101 = w21 * w14;
    const V p102 = w29 * w30;

    const V w103 = p101 + p102;

    const V p104 = x[10] * w7;
    const V p105 = x[11] * w23;

    const V w106 = p104 + p105;

    const V p107 = x[10] * w15;
    const V p108 = x[11] * w31;

    const V w109 = p107 + p108;

    const V p110 = x[14] * w7;
    const V p111 = x[15] * w23;

    const V w112 = p110 + p111;

    const V p113 = x[14] * w15;
    const V p114 = x[15] * w31;

    const V w115 = p113 + p114;
    const V w116 = w34 + w58;
    const V w117 = w116 + w70;
    const V w118 = w116 + w94;
    out[0] = w34 + w46;
    out[2] = w117 + w82;
    out[8] = w118 - w106;
    out[10] = w118 + w70;
    const V w123 = w37 + w61;
    const V w124 = w123 + w73;
    const V w125 = w123 + w97;
    out[1] = w37 + w49;
    out[3] = w124 + w85;
    out[9] = w125 - w109;
    out[11] = w125 + w73;
    const V w130 = w40 + w64;
    const V w131 = w130 + w76;
    const V w132 = w130 + w100;
    out[4] = w40 + w52;
    out[6] = w131 + w88;
    out[12] = w132 - w112;
    out[14] = w132 + w76;
    const V w137 = w43 + w67;
    const V w138 = w137 + w79;
    const V w139 = w137 + w103;
    out[5] = w43 + w55;
    out[7] = w138 + w91;
    out[13] = w139 - w115;
    out[15] = w139 + w79;
