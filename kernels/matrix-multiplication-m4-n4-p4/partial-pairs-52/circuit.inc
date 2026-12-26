/* Generated from circuit C002018,
 * matrix-multiplication-partial-pairs-52-m4-n4-p4.txt by
 * tools/circuit_body.py: 52 products and 112 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 8 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + y[4];
    const V w1 = y[0] + x[1];

    const V p2 = w0 * w1;

    const V w3 = x[0] + y[5];
    const V w4 = y[1] + x[1];

    const V p5 = w3 * w4;

    const V w6 = x[0] + y[6];
    const V w7 = y[2] + x[1];

    const V p8 = w6 * w7;

    const V w9 = x[0] + y[7];
    const V w10 = y[3] + x[1];

    const V p11 = w9 * w10;

    const V w12 = x[4] + y[4];
    const V w13 = y[0] + x[5];

    const V p14 = w12 * w13;

    const V w15 = x[4] + y[5];
    const V w16 = y[1] + x[5];

    const V p17 = w15 * w16;

    const V w18 = x[4] + y[6];
    const V w19 = y[2] + x[5];

    const V p20 = w18 * w19;

    const V w21 = x[4] + y[7];
    const V w22 = y[3] + x[5];

    const V p23 = w21 * w22;

    const V w24 = x[8] + y[4];
    const V w25 = y[0] + x[9];

    const V p26 = w24 * w25;

    const V w27 = x[8] + y[5];
    const V w28 = y[1] + x[9];

    const V p29 = w27 * w28;

    const V w30 = x[8] + y[6];
    const V w31 = y[2] + x[9];

    const V p32 = w30 * w31;

    const V w33 = x[8] + y[7];
    const V w34 = y[3] + x[9];

    const V p35 = w33 * w34;

    const V w36 = x[12] + y[4];
    const V w37 = y[0] + x[13];

    const V p38 = w36 * w37;

    const V w39 = x[12] + y[5];
    const V w40 = y[1] + x[13];

    const V p41 = w39 * w40;
    const V p42 = x[12] * y[2];
    const V p43 = x[13] * y[6];
    const V p44 = x[12] * y[3];
    const V p45 = x[13] * y[7];

    const V w46 = x[2] + y[12];
    const V w47 = y[8] + x[3];

    const V p48 = w46 * w47;

    const V w49 = x[2] + y[13];
    const V w50 = y[9] + x[3];

    const V p51 = w49 * w50;

    const V w52 = x[2] + y[14];
    const V w53 = y[10] + x[3];

    const V p54 = w52 * w53;

    const V w55 = x[2] + y[15];
    const V w56 = y[11] + x[3];

    const V p57 = w55 * w56;

    const V w58 = x[6] + y[12];
    const V w59 = y[8] + x[7];

    const V p60 = w58 * w59;

    const V w61 = x[6] + y[13];
    const V w62 = y[9] + x[7];

    const V p63 = w61 * w62;

    const V w64 = x[6] + y[14];
    const V w65 = y[10] + x[7];

    const V p66 = w64 * w65;

    const V w67 = x[6] + y[15];
    const V w68 = y[11] + x[7];

    const V p69 = w67 * w68;

    const V w70 = x[10] + y[12];
    const V w71 = y[8] + x[11];

    const V p72 = w70 * w71;

    const V w73 = x[10] + y[13];
    const V w74 = y[9] + x[11];

    const V p75 = w73 * w74;

    const V w76 = x[10] + y[14];
    const V w77 = y[10] + x[11];

    const V p78 = w76 * w77;

    const V w79 = x[10] + y[15];
    const V w80 = y[11] + x[11];

    const V p81 = w79 * w80;

    const V w82 = x[14] + y[12];
    const V w83 = y[8] + x[15];

    const V p84 = w82 * w83;

    const V w85 = x[14] + y[13];
    const V w86 = y[9] + x[15];

    const V p87 = w85 * w86;
    const V p88 = x[14] * y[10];
    const V p89 = x[15] * y[14];
    const V p90 = x[14] * y[11];
    const V p91 = x[15] * y[15];
    const V p92 = x[0] * x[1];
    const V p93 = y[0] * y[4];
    const V p94 = y[1] * y[5];
    const V p95 = y[2] * y[6];
    const V p96 = y[3] * y[7];
    const V p97 = x[4] * x[5];
    const V p98 = x[8] * x[9];
    const V p99 = x[12] * x[13];
    const V p100 = x[2] * x[3];
    const V p101 = y[8] * y[12];
    const V p102 = y[9] * y[13];
    const V p103 = y[10] * y[14];
    const V p104 = y[11] * y[15];
    const V p105 = x[6] * x[7];
    const V p106 = x[10] * x[11];
    const V p107 = x[14] * x[15];

    const V w108 = -p98 - p106;
    const V w109 = -p97 - p105;
    const V w110 = -p94 - p102;
    const V w111 = -p93 - p101;
    const V w112 = -p92 - p100;
    const V w113 = -p96 - p104;
    const V w114 = -p95 - p103;
    const V w115 = -p99 - p107;
    out[0] = p2 + p48 + w111 + w112;
    out[1] = p5 + p51 + w110 + w112;
    out[2] = p8 + p54 + w112 + w114;
    out[3] = p11 + p57 + w112 + w113;
    out[4] = p14 + p60 + w109 + w111;
    out[5] = p17 + p63 + w109 + w110;
    out[6] = p20 + p66 + w109 + w114;
    out[7] = p23 + p69 + w109 + w113;
    out[8] = p26 + p72 + w108 + w111;
    out[9] = p29 + p75 + w108 + w110;
    out[10] = p32 + p78 + w108 + w114;
    out[11] = p35 + p81 + w108 + w113;
    out[12] = p38 + p84 + w111 + w115;
    out[13] = p41 + p87 + w110 + w115;
    out[14] = p42 + p43 + p88 + p89;
    out[15] = p44 + p45 + p90 + p91;
