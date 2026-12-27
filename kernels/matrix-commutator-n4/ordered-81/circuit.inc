/* Generated from circuit C001702, matrix-commutator-ordered-81-n4.txt by
 * tools/circuit_body.py: 81 products and 97 linear gates, of which 0 are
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
    const V w31 = y[6] - y[2];
    const V w32 = y[8] - y[4];
    const V w33 = x[1] - x[9];
    const V w34 = w18 - w30;
    const V w35 = w24 - w31;
    const V w36 = w27 - w32;
    const V w37 = w19 + w33;

    const V p38 = w30 * w32;

    const V w39 = p38 + p3;

    const V p40 = y[6] * x[8];
    const V p41 = y[2] * x[4];
    const V p42 = x[8] * y[1];
    const V p43 = x[4] * y[9];
    const V p44 = w32 * w33;

    const V w45 = p44 + p0;

    const V p46 = w33 * w31;

    const V w47 = p46 + p10;

    const V p48 = y[1] * x[6];
    const V p49 = y[9] * x[2];
    const V p50 = x[7] * y[12];
    const V p51 = x[3] * y[4];
    const V p52 = y[7] * x[12];
    const V p53 = y[3] * x[4];
    const V p54 = x[12] * y[1];
    const V p55 = x[4] * y[13];
    const V p56 = y[12] * x[1];
    const V p57 = y[4] * x[13];
    const V p58 = x[1] * y[7];
    const V p59 = x[13] * y[3];
    const V p60 = y[1] * x[7];
    const V p61 = y[13] * x[3];
    const V p62 = x[11] * y[12];
    const V p63 = x[3] * y[8];
    const V p64 = y[11] * x[12];
    const V p65 = y[3] * x[8];
    const V p66 = x[12] * y[2];
    const V p67 = x[8] * y[14];
    const V p68 = y[12] * x[2];
    const V p69 = y[8] * x[14];
    const V p70 = x[2] * y[11];
    const V p71 = x[14] * y[3];
    const V p72 = y[2] * x[11];
    const V p73 = y[14] * x[3];
    const V p74 = x[11] * y[13];
    const V p75 = x[7] * y[9];
    const V p76 = y[11] * x[13];
    const V p77 = y[7] * x[9];
    const V p78 = x[13] * y[6];
    const V p79 = x[9] * y[14];
    const V p80 = y[13] * x[6];
    const V p81 = y[9] * x[14];
    const V p82 = x[6] * y[11];
    const V p83 = x[14] * y[7];
    const V p84 = y[6] * x[11];
    const V p85 = y[14] * x[7];
    const V p86 = w18 * y[1];
    const V p87 = w35 * x[1];
    const V p88 = w34 * y[4];
    const V p89 = w24 * x[4];
    const V p90 = w37 * y[2];
    const V p91 = w25 * x[2];
    const V p92 = w37 * y[8];
    const V p93 = w25 * x[8];
    const V p94 = w20 * y[3];
    const V p95 = w26 * x[3];
    const V p96 = w20 * y[12];
    const V p97 = w26 * x[12];
    const V p98 = w21 * y[6];
    const V p99 = w36 * x[6];
    const V p100 = w21 * y[9];
    const V p101 = w36 * x[9];
    const V p102 = w22 * y[7];
    const V p103 = w28 * x[7];
    const V p104 = w22 * y[13];
    const V p105 = w28 * x[13];
    const V p106 = w23 * y[11];
    const V p107 = w29 * x[11];
    const V p108 = w23 * y[14];
    const V p109 = w29 * x[14];

    out[0] = w8 + w5 + w2;
    out[1] = p86 + p61 + p49 - w47 - p87 - p59;
    out[2] = w47 + p90 + p73 - p91 - p71 - p48;
    out[3] = p94 + p70 + p58 - p95 - p72 - p60;
    out[4] = w39 + p89 + p50 - p88 - p52 - p40;
    out[5] = w14 + w11 - w2;
    out[6] = p98 + p85 + p41 - w39 - p99 - p83;
    out[7] = p82 + p53 + p102 - p84 - p51 - p103;
    out[8] = w45 + p93 + p62 - p92 - p64 - p43;
    out[9] = p74 + p42 + p101 - w45 - p76 - p100;
    out[10] = w17 - w5 - w11;
    out[11] = p77 + p65 + p106 - p75 - p63 - p107;
    out[12] = p97 + p69 + p57 - p96 - p67 - p55;
    out[13] = p81 + p54 + p105 - p79 - p56 - p104;
    out[14] = p78 + p66 + p109 - p80 - p68 - p108;
    out[15] = -w8 - w17 - w14;
