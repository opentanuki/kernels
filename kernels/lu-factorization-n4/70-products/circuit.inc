/* Generated from circuit C012390, lu-factorization-70-products-n4.txt by
 * tools/circuit_body.py: 70 products and 43 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 12 divisions. Inputs x and output out. */
    out[4] = x[4] / x[0];
    const V p1 = x[0] * x[5];
    const V p2 = x[1] * x[4];

    const V w3 = p1 - p2;
    out[5] = w3 / x[0];

    const V p5 = x[0] * x[6];
    const V p6 = x[2] * x[4];

    const V w7 = p5 - p6;
    out[6] = w7 / x[0];

    const V p9 = x[0] * x[7];
    const V p10 = x[3] * x[4];

    const V w11 = p9 - p10;
    out[7] = w11 / x[0];
    out[8] = x[8] / x[0];

    const V p14 = x[0] * x[9];
    const V p15 = x[1] * x[8];

    const V w16 = p14 - p15;
    out[9] = w16 / w3;

    const V p18 = p1 * x[10];
    const V p19 = p5 * x[9];
    const V p20 = p2 * x[10];
    const V p21 = x[1] * x[6];
    const V p22 = p21 * x[8];
    const V p23 = p6 * x[9];
    const V p24 = x[2] * x[5];
    const V p25 = p24 * x[8];

    const V w26 = p18 - p19 - p20 + p22 + p23 - p25;
    out[10] = w26 / w3;

    const V p28 = p1 * x[11];
    const V p29 = p9 * x[9];
    const V p30 = p2 * x[11];
    const V p31 = x[1] * x[7];
    const V p32 = p31 * x[8];
    const V p33 = p10 * x[9];
    const V p34 = x[3] * x[5];
    const V p35 = p34 * x[8];

    const V w36 = p28 - p29 - p30 + p32 + p33 - p35;
    out[11] = w36 / w3;
    out[12] = x[12] / x[0];

    const V p39 = x[0] * x[13];
    const V p40 = x[1] * x[12];

    const V w41 = p39 - p40;
    out[13] = w41 / w3;

    const V p43 = p1 * x[14];
    const V p44 = p5 * x[13];
    const V p45 = p2 * x[14];
    const V p46 = p21 * x[12];
    const V p47 = p6 * x[13];
    const V p48 = p24 * x[12];

    const V w49 = p43 - p44 - p45 + p46 + p47 - p48;
    out[14] = w49 / w26;

    const V p51 = p18 * x[15];
    const V p52 = p28 * x[14];
    const V p53 = p19 * x[15];
    const V p54 = p5 * x[11];
    const V p55 = p54 * x[13];
    const V p56 = p29 * x[14];
    const V p57 = p9 * x[10];
    const V p58 = p57 * x[13];
    const V p59 = p20 * x[15];
    const V p60 = p30 * x[14];
    const V p61 = p22 * x[15];
    const V p62 = p21 * x[11];
    const V p63 = p62 * x[12];
    const V p64 = p32 * x[14];
    const V p65 = p31 * x[10];
    const V p66 = p65 * x[12];
    const V p67 = p23 * x[15];
    const V p68 = p6 * x[11];
    const V p69 = p68 * x[13];
    const V p70 = p25 * x[15];
    const V p71 = p24 * x[11];
    const V p72 = p71 * x[12];
    const V p73 = x[2] * x[7];
    const V p74 = p73 * x[8];
    const V p75 = p74 * x[13];
    const V p76 = p73 * x[9];
    const V p77 = p76 * x[12];
    const V p78 = p33 * x[14];
    const V p79 = p10 * x[10];
    const V p80 = p79 * x[13];
    const V p81 = p35 * x[14];
    const V p82 = p34 * x[10];
    const V p83 = p82 * x[12];
    const V p84 = x[3] * x[6];
    const V p85 = p84 * x[8];
    const V p86 = p85 * x[13];
    const V p87 = p84 * x[9];
    const V p88 = p87 * x[12];

    const V w89 = p51 - p52 - p53 + p55 + p56 - p58 - p59 + p60 + p61 - p63 - p64 + p66 + p67 - p69 - p70 + p72 + p75 - p77 - p78 + p80 + p81 - p83 - p86 + p88;
    out[15] = w89 / w26;
    out[0] = x[0];
    out[1] = x[1];
    out[2] = x[2];
    out[3] = x[3];
