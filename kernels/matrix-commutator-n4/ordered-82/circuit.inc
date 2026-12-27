/* Generated from circuit C001681, matrix-commutator-ordered-82-n4.txt by
 * tools/circuit_body.py: 82 products and 94 linear gates, of which 0 are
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
    const V w18 = x[0] - x[5];
    const V w19 = x[0] - x[10];
    const V w20 = x[0] - x[15];
    const V w21 = x[5] - x[10];
    const V w22 = x[5] - x[15];
    const V w23 = x[10] - x[15];
    const V w24 = y[0] - y[5];
    const V w25 = y[0] - y[10];
    const V w26 = y[0] - y[15];
    const V w27 = y[5] - y[10];
    const V w28 = y[5] - y[15];
    const V w29 = y[10] - y[15];
    const V w30 = x[6] - x[2];
    const V w31 = y[8] - y[4];
    const V w32 = x[1] - x[9];
    const V w33 = w18 - w30;
    const V w34 = w27 - w31;
    const V w35 = w19 + w32;

    const V p36 = w30 * w31;

    const V w37 = p36 + p3;

    const V p38 = y[6] * x[8];
    const V p39 = y[2] * x[4];
    const V p40 = x[8] * y[1];
    const V p41 = x[4] * y[9];
    const V p42 = w31 * w32;

    const V w43 = p42 + p0;

    const V p44 = x[1] * y[6];
    const V p45 = x[9] * y[2];
    const V p46 = y[1] * x[6];
    const V p47 = y[9] * x[2];
    const V p48 = x[7] * y[12];
    const V p49 = x[3] * y[4];
    const V p50 = y[7] * x[12];
    const V p51 = y[3] * x[4];
    const V p52 = x[12] * y[1];
    const V p53 = x[4] * y[13];
    const V p54 = y[12] * x[1];
    const V p55 = y[4] * x[13];
    const V p56 = x[1] * y[7];
    const V p57 = x[13] * y[3];
    const V p58 = y[1] * x[7];
    const V p59 = y[13] * x[3];
    const V p60 = x[11] * y[12];
    const V p61 = x[3] * y[8];
    const V p62 = y[11] * x[12];
    const V p63 = y[3] * x[8];
    const V p64 = x[12] * y[2];
    const V p65 = x[8] * y[14];
    const V p66 = y[12] * x[2];
    const V p67 = y[8] * x[14];
    const V p68 = x[2] * y[11];
    const V p69 = x[14] * y[3];
    const V p70 = y[2] * x[11];
    const V p71 = y[14] * x[3];
    const V p72 = x[11] * y[13];
    const V p73 = x[7] * y[9];
    const V p74 = y[11] * x[13];
    const V p75 = y[7] * x[9];
    const V p76 = x[13] * y[6];
    const V p77 = x[9] * y[14];
    const V p78 = y[13] * x[6];
    const V p79 = y[9] * x[14];
    const V p80 = x[6] * y[11];
    const V p81 = x[14] * y[7];
    const V p82 = y[6] * x[11];
    const V p83 = y[14] * x[7];
    const V p84 = w18 * y[1];
    const V p85 = w24 * x[1];
    const V p86 = w33 * y[4];
    const V p87 = w24 * x[4];
    const V p88 = w19 * y[2];
    const V p89 = w25 * x[2];
    const V p90 = w35 * y[8];
    const V p91 = w25 * x[8];
    const V p92 = w20 * y[3];
    const V p93 = w26 * x[3];
    const V p94 = w20 * y[12];
    const V p95 = w26 * x[12];
    const V p96 = w21 * y[6];
    const V p97 = w34 * x[6];
    const V p98 = w21 * y[9];
    const V p99 = w34 * x[9];
    const V p100 = w22 * y[7];
    const V p101 = w28 * x[7];
    const V p102 = w22 * y[13];
    const V p103 = w28 * x[13];
    const V p104 = w23 * y[11];
    const V p105 = w29 * x[11];
    const V p106 = w23 * y[14];
    const V p107 = w29 * x[14];

    out[0] = w8 + w5 + w2;
    out[1] = p84 + p59 + p47 - p85 - p57 - p45;
    out[2] = p88 + p71 + p44 - p89 - p69 - p46;
    out[3] = p92 + p68 + p56 - p93 - p70 - p58;
    out[4] = w37 + p87 + p48 - p86 - p50 - p38;
    out[5] = w14 + w11 - w2;
    out[6] = p96 + p83 + p39 - w37 - p97 - p81;
    out[7] = p80 + p51 + p100 - p82 - p49 - p101;
    out[8] = w43 + p91 + p60 - p90 - p62 - p41;
    out[9] = p99 + p72 + p40 - w43 - p98 - p74;
    out[10] = w17 - w5 - w11;
    out[11] = p75 + p63 + p104 - p73 - p61 - p105;
    out[12] = p95 + p67 + p55 - p94 - p65 - p53;
    out[13] = p79 + p52 + p103 - p77 - p54 - p102;
    out[14] = p76 + p64 + p107 - p78 - p66 - p106;
    out[15] = -w8 - w17 - w14;
