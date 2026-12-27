/* Generated from circuit C001732, matrix-commutator-ordered-75-n4.txt by
 * tools/circuit_body.py: 75 products and 109 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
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
    const V w18 = x[6] - x[2];
    const V w19 = x[8] - x[4];
    const V w20 = x[1] - x[9];
    const V w21 = y[6] - y[2];
    const V w22 = y[8] - y[4];
    const V w23 = y[1] - y[9];

    const V p24 = w18 * w22;
    const V p25 = w21 * w19;

    const V w26 = p24 - p25 + w5;

    const V p27 = w19 * w23;
    const V p28 = w22 * w20;

    const V w29 = p27 - p28 - w2;

    const V p30 = w20 * w21;
    const V p31 = w23 * w18;

    const V w32 = p30 - p31 - w11;
    const V w33 = x[0] - w18 - x[5];
    const V w34 = w20 + x[0] - x[10];
    const V w35 = x[0] - x[15];
    const V w36 = x[5] - w19 - x[10];
    const V w37 = x[5] - x[15];
    const V w38 = x[10] - x[15];
    const V w39 = y[0] - w21 - y[5];
    const V w40 = w23 + y[0] - y[10];
    const V w41 = y[0] - y[15];
    const V w42 = y[5] - w22 - y[10];
    const V w43 = y[5] - y[15];
    const V w44 = y[10] - y[15];
    const V w45 = x[7] - x[3];
    const V w46 = y[7] - y[3];
    const V w47 = y[12] - y[4];
    const V w48 = x[1] - x[13];
    const V w49 = w33 - w45;
    const V w50 = w39 - w46;
    const V w51 = w43 - w47;
    const V w52 = w35 + w48;

    const V p53 = w45 * w47;

    const V w54 = p53 + p6;

    const V p55 = y[7] * x[12];
    const V p56 = y[3] * x[4];
    const V p57 = x[12] * y[1];
    const V p58 = x[4] * y[13];
    const V p59 = w47 * w48;

    const V w60 = p59 + p0;

    const V p61 = w48 * w46;

    const V w62 = p61 + p13;

    const V p63 = y[1] * x[7];
    const V p64 = y[13] * x[3];
    const V p65 = x[11] * y[12];
    const V p66 = x[3] * y[8];
    const V p67 = y[11] * x[12];
    const V p68 = y[3] * x[8];
    const V p69 = x[12] * y[2];
    const V p70 = x[8] * y[14];
    const V p71 = y[12] * x[2];
    const V p72 = y[8] * x[14];
    const V p73 = x[2] * y[11];
    const V p74 = x[14] * y[3];
    const V p75 = y[2] * x[11];
    const V p76 = y[14] * x[3];
    const V p77 = x[11] * y[13];
    const V p78 = x[7] * y[9];
    const V p79 = y[11] * x[13];
    const V p80 = y[7] * x[9];
    const V p81 = x[13] * y[6];
    const V p82 = x[9] * y[14];
    const V p83 = y[13] * x[6];
    const V p84 = y[9] * x[14];
    const V p85 = x[6] * y[11];
    const V p86 = x[14] * y[7];
    const V p87 = y[6] * x[11];
    const V p88 = y[14] * x[7];
    const V p89 = w33 * y[1];
    const V p90 = w50 * x[1];
    const V p91 = w49 * y[4];
    const V p92 = w39 * x[4];
    const V p93 = w34 * y[2];
    const V p94 = w40 * x[2];
    const V p95 = w34 * y[8];
    const V p96 = w40 * x[8];
    const V p97 = w52 * y[3];
    const V p98 = w41 * x[3];
    const V p99 = w52 * y[12];
    const V p100 = w41 * x[12];
    const V p101 = w36 * y[6];
    const V p102 = w42 * x[6];
    const V p103 = w36 * y[9];
    const V p104 = w42 * x[9];
    const V p105 = w37 * y[7];
    const V p106 = w51 * x[7];
    const V p107 = w37 * y[13];
    const V p108 = w51 * x[13];
    const V p109 = w38 * y[11];
    const V p110 = w44 * x[11];
    const V p111 = w38 * y[14];
    const V p112 = w44 * x[14];

    out[0] = w8 + w5 + w2;
    out[1] = p89 + p64 - w62 - w32 - p90;
    out[2] = w32 + p93 + p76 - p94 - p74;
    out[3] = w62 + p97 + p73 - p98 - p75 - p63;
    out[4] = w54 + w26 + p92 - p91 - p55;
    out[5] = w14 + w11 - w2;
    out[6] = p88 + p101 - w26 - p86 - p102;
    out[7] = p85 + p56 + p105 - w54 - p87 - p106;
    out[8] = p96 + p65 - w29 - p95 - p67;
    out[9] = w29 + p77 + p104 - p79 - p103;
    out[10] = w17 - w5 - w11;
    out[11] = p80 + p68 + p109 - p78 - p66 - p110;
    out[12] = w60 + p72 + p100 - p99 - p70 - p58;
    out[13] = p84 + p57 + p108 - w60 - p82 - p107;
    out[14] = p81 + p69 + p112 - p83 - p71 - p111;
    out[15] = -w8 - w17 - w14;
