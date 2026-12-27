/* Generated from circuit C001670, matrix-commutator-ordered-83-n4.txt by
 * tools/circuit_body.py: 83 products and 91 linear gates, of which 0 are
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
    const V w32 = w18 - w30;
    const V w33 = w27 - w31;

    const V p34 = w30 * w31;

    const V w35 = p34 + p3;

    const V p36 = y[6] * x[8];
    const V p37 = y[2] * x[4];
    const V p38 = x[8] * y[1];
    const V p39 = x[4] * y[9];
    const V p40 = y[8] * x[1];
    const V p41 = y[4] * x[9];
    const V p42 = x[1] * y[6];
    const V p43 = x[9] * y[2];
    const V p44 = y[1] * x[6];
    const V p45 = y[9] * x[2];
    const V p46 = x[7] * y[12];
    const V p47 = x[3] * y[4];
    const V p48 = y[7] * x[12];
    const V p49 = y[3] * x[4];
    const V p50 = x[12] * y[1];
    const V p51 = x[4] * y[13];
    const V p52 = y[12] * x[1];
    const V p53 = y[4] * x[13];
    const V p54 = x[1] * y[7];
    const V p55 = x[13] * y[3];
    const V p56 = y[1] * x[7];
    const V p57 = y[13] * x[3];
    const V p58 = x[11] * y[12];
    const V p59 = x[3] * y[8];
    const V p60 = y[11] * x[12];
    const V p61 = y[3] * x[8];
    const V p62 = x[12] * y[2];
    const V p63 = x[8] * y[14];
    const V p64 = y[12] * x[2];
    const V p65 = y[8] * x[14];
    const V p66 = x[2] * y[11];
    const V p67 = x[14] * y[3];
    const V p68 = y[2] * x[11];
    const V p69 = y[14] * x[3];
    const V p70 = x[11] * y[13];
    const V p71 = x[7] * y[9];
    const V p72 = y[11] * x[13];
    const V p73 = y[7] * x[9];
    const V p74 = x[13] * y[6];
    const V p75 = x[9] * y[14];
    const V p76 = y[13] * x[6];
    const V p77 = y[9] * x[14];
    const V p78 = x[6] * y[11];
    const V p79 = x[14] * y[7];
    const V p80 = y[6] * x[11];
    const V p81 = y[14] * x[7];
    const V p82 = w18 * y[1];
    const V p83 = w24 * x[1];
    const V p84 = w32 * y[4];
    const V p85 = w24 * x[4];
    const V p86 = w19 * y[2];
    const V p87 = w25 * x[2];
    const V p88 = w19 * y[8];
    const V p89 = w25 * x[8];
    const V p90 = w20 * y[3];
    const V p91 = w26 * x[3];
    const V p92 = w20 * y[12];
    const V p93 = w26 * x[12];
    const V p94 = w21 * y[6];
    const V p95 = w33 * x[6];
    const V p96 = w21 * y[9];
    const V p97 = w27 * x[9];
    const V p98 = w22 * y[7];
    const V p99 = w28 * x[7];
    const V p100 = w22 * y[13];
    const V p101 = w28 * x[13];
    const V p102 = w23 * y[11];
    const V p103 = w29 * x[11];
    const V p104 = w23 * y[14];
    const V p105 = w29 * x[14];

    out[0] = w8 + w5 + w2;
    out[1] = p82 + p57 + p45 - p83 - p55 - p43;
    out[2] = p86 + p69 + p42 - p87 - p67 - p44;
    out[3] = p90 + p66 + p54 - p91 - p68 - p56;
    out[4] = w35 + p85 + p46 - p84 - p48 - p36;
    out[5] = w14 + w11 - w2;
    out[6] = p94 + p81 + p37 - w35 - p95 - p79;
    out[7] = p98 + p78 + p49 - p99 - p80 - p47;
    out[8] = p89 + p58 + p41 - p88 - p60 - p39;
    out[9] = p97 + p70 + p38 - p96 - p72 - p40;
    out[10] = w17 - w5 - w11;
    out[11] = p73 + p61 + p102 - p71 - p59 - p103;
    out[12] = p93 + p65 + p53 - p92 - p63 - p51;
    out[13] = p77 + p50 + p101 - p75 - p52 - p100;
    out[14] = p74 + p62 + p105 - p76 - p64 - p104;
    out[15] = -w8 - w17 - w14;
