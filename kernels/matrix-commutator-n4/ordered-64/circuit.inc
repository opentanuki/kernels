/* Generated from circuit C001774, matrix-commutator-ordered-64-n4.txt by
 * tools/circuit_body.py: 64 products and 127 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V p0 = x[1] * y[4];
    const V p1 = y[1] * x[4];

    const V w2 = p0 - p1;

    const V p3 = x[2] * y[8];
    const V p4 = y[2] * x[8];

    const V w5 = p3 - p4;

    const V p6 = x[3] * y[12];
    const V p7 = y[3] * x[12];

    const V w8 = p6 - p7;

    const V p9 = x[6] * y[9];
    const V p10 = y[6] * x[9];

    const V w11 = p9 - p10;

    const V p12 = x[7] * y[13];
    const V p13 = y[7] * x[13];

    const V w14 = p12 - p13;

    const V p15 = x[11] * y[14];
    const V p16 = y[11] * x[14];

    const V w17 = p15 - p16;
    const V w18 = w11 - w17;
    const V w19 = w14 + w17;
    const V w20 = x[6] - x[2];
    const V w21 = x[8] - x[4];
    const V w22 = x[1] - x[9];
    const V w23 = y[6] - y[2];
    const V w24 = y[8] - y[4];
    const V w25 = y[1] - y[9];

    const V p26 = w20 * w24;
    const V p27 = w23 * w21;

    const V w28 = p26 - p27 + w5;

    const V p29 = w21 * w25;
    const V p30 = w24 * w22;

    const V w31 = p29 - p30 - w2;

    const V p32 = w22 * w23;
    const V p33 = w25 * w20;

    const V w34 = p32 - p33 - w18;
    const V w35 = x[7] - x[3];
    const V w36 = x[12] - x[4];
    const V w37 = x[1] - x[13];
    const V w38 = y[7] - y[3];
    const V w39 = y[12] - y[4];
    const V w40 = y[1] - y[13];

    const V p41 = w35 * w39;
    const V p42 = w38 * w36;

    const V w43 = p41 - p42 + w8;

    const V p44 = w36 * w40;
    const V p45 = w39 * w37;

    const V w46 = p44 - p45 - w2;

    const V p47 = w37 * w38;
    const V p48 = w40 * w35;

    const V w49 = p47 - p48 - w19;
    const V w50 = x[11] - x[3];
    const V w51 = x[12] - x[8];
    const V w52 = x[2] - x[14];
    const V w53 = y[11] - y[3];
    const V w54 = y[12] - y[8];
    const V w55 = y[2] - y[14];

    const V p56 = w50 * w54;
    const V p57 = w53 * w51;

    const V w58 = p56 - p57 + w8;

    const V p59 = w51 * w55;
    const V p60 = w54 * w52;

    const V w61 = p59 - p60 - w5;

    const V p62 = w52 * w53;
    const V p63 = w55 * w50;

    const V w64 = p62 - p63;
    const V w65 = x[0] - w35 - w20 - x[5];
    const V w66 = w22 + x[0] - w50 - x[10];
    const V w67 = w52 + w37 + x[0] - x[15];
    const V w68 = x[5] - w21 - x[10];
    const V w69 = x[5] - w36 - x[15];
    const V w70 = w69 - w68;
    const V w71 = y[0] - w38 - w23 - y[5];
    const V w72 = w25 + y[0] - w53 - y[10];
    const V w73 = w55 + w40 + y[0] - y[15];
    const V w74 = y[5] - w24 - y[10];
    const V w75 = y[5] - w39 - y[15];
    const V w76 = w75 - w74;
    const V w77 = x[11] - x[7];
    const V w78 = y[13] - y[9];
    const V w79 = x[6] - x[14];
    const V w80 = w68 - w77;
    const V w81 = w76 - w78;
    const V w82 = w69 + w79;

    const V p83 = w77 * w78;

    const V w84 = p83 + p12;

    const V p85 = y[11] * x[13];
    const V p86 = y[7] * x[9];
    const V p87 = x[13] * y[6];
    const V p88 = x[9] * y[14];
    const V p89 = w78 * w79;

    const V w90 = p89 + p9;

    const V p91 = x[6] * y[11];
    const V p92 = x[14] * y[7];
    const V p93 = y[6] * x[11];
    const V p94 = y[14] * x[7];
    const V p95 = w65 * y[1];
    const V p96 = w71 * x[1];
    const V p97 = w65 * y[4];
    const V p98 = w71 * x[4];
    const V p99 = w66 * y[2];
    const V p100 = w72 * x[2];
    const V p101 = w66 * y[8];
    const V p102 = w72 * x[8];
    const V p103 = w67 * y[3];
    const V p104 = w73 * x[3];
    const V p105 = w67 * y[12];
    const V p106 = w73 * x[12];
    const V p107 = w68 * y[6];
    const V p108 = w74 * x[6];
    const V p109 = w80 * y[9];
    const V p110 = w74 * x[9];
    const V p111 = w69 * y[7];
    const V p112 = w75 * x[7];
    const V p113 = w82 * y[13];
    const V p114 = w75 * x[13];
    const V p115 = w70 * y[11];
    const V p116 = w81 * x[11];
    const V p117 = w70 * y[14];
    const V p118 = w81 * x[14];

    out[0] = w8 + w5 + w2;
    out[1] = p95 - w49 - w34 - p96;
    out[2] = w34 + p99 - w64 - p100;
    out[3] = w64 + w49 + p103 - p104;
    out[4] = w43 + w28 + p98 - p97;
    out[5] = w19 + w18 - w2;
    out[6] = p94 + p107 - w28 - p92 - p108;
    out[7] = p91 + p111 - w43 - p93 - p112;
    out[8] = w58 + p102 - w31 - p101;
    out[9] = w84 + w31 + p110 - p85 - p109;
    out[10] = -w5 - w18;
    out[11] = p86 + p115 - w84 - w58 - p116;
    out[12] = p106 - w61 - w46 - p105;
    out[13] = w90 + w46 + p114 - p88 - p113;
    out[14] = w61 + p87 + p118 - w90 - p117;
    out[15] = -w8 - w19;
