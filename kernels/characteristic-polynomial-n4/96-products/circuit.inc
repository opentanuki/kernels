/* Generated from circuit C002971,
 * characteristic-polynomial-96-products-n4.txt by tools/circuit_body.py: 96
 * products and 60 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x and output out. */
    const V p0 = x[0] * x[5];
    const V p1 = p0 * x[10];
    const V p2 = p1 * x[15];
    const V p3 = p0 * x[11];
    const V p4 = p3 * x[14];
    const V p5 = x[0] * x[6];
    const V p6 = p5 * x[9];
    const V p7 = p6 * x[15];
    const V p8 = p5 * x[11];
    const V p9 = p8 * x[13];
    const V p10 = x[0] * x[7];
    const V p11 = p10 * x[9];
    const V p12 = p11 * x[14];
    const V p13 = p10 * x[10];
    const V p14 = p13 * x[13];
    const V p15 = x[1] * x[4];
    const V p16 = p15 * x[10];
    const V p17 = p16 * x[15];
    const V p18 = p15 * x[11];
    const V p19 = p18 * x[14];
    const V p20 = x[1] * x[6];
    const V p21 = p20 * x[8];
    const V p22 = p21 * x[15];
    const V p23 = p20 * x[11];
    const V p24 = p23 * x[12];
    const V p25 = x[1] * x[7];
    const V p26 = p25 * x[8];
    const V p27 = p26 * x[14];
    const V p28 = p25 * x[10];
    const V p29 = p28 * x[12];
    const V p30 = x[2] * x[4];
    const V p31 = p30 * x[9];
    const V p32 = p31 * x[15];
    const V p33 = p30 * x[11];
    const V p34 = p33 * x[13];
    const V p35 = x[2] * x[5];
    const V p36 = p35 * x[8];
    const V p37 = p36 * x[15];
    const V p38 = p35 * x[11];
    const V p39 = p38 * x[12];
    const V p40 = x[2] * x[7];
    const V p41 = p40 * x[8];
    const V p42 = p41 * x[13];
    const V p43 = p40 * x[9];
    const V p44 = p43 * x[12];
    const V p45 = x[3] * x[4];
    const V p46 = p45 * x[9];
    const V p47 = p46 * x[14];
    const V p48 = p45 * x[10];
    const V p49 = p48 * x[13];
    const V p50 = x[3] * x[5];
    const V p51 = p50 * x[8];
    const V p52 = p51 * x[14];
    const V p53 = p50 * x[10];
    const V p54 = p53 * x[12];
    const V p55 = x[3] * x[6];
    const V p56 = p55 * x[8];
    const V p57 = p56 * x[13];
    const V p58 = p55 * x[9];
    const V p59 = p58 * x[12];

    out[0] = p2 - p4 - p7 + p9 + p12 - p14 - p17 + p19 + p22 - p24 - p27 + p29 + p32 - p34 - p37 + p39 + p42 - p44 - p47 + p49 + p52 - p54 - p57 + p59;
    const V w61 = p1 - p6 - p16 + p21 + p31 - p36;

    const V p62 = p0 * x[15];
    const V p63 = p10 * x[13];
    const V p64 = p15 * x[15];
    const V p65 = p25 * x[12];
    const V p66 = p45 * x[13];
    const V p67 = p50 * x[12];

    const V w68 = p62 - p63 - p64 + p65 + p66 - p67;

    const V p69 = x[0] * x[10];
    const V p70 = p69 * x[15];
    const V p71 = x[0] * x[11];
    const V p72 = p71 * x[14];
    const V p73 = x[2] * x[8];
    const V p74 = p73 * x[15];
    const V p75 = x[2] * x[11];
    const V p76 = p75 * x[12];
    const V p77 = x[3] * x[8];
    const V p78 = p77 * x[14];
    const V p79 = x[3] * x[10];
    const V p80 = p79 * x[12];

    const V w81 = p70 - p72 - p74 + p76 + p78 - p80;

    const V p82 = x[5] * x[10];
    const V p83 = p82 * x[15];
    const V p84 = x[5] * x[11];
    const V p85 = p84 * x[14];
    const V p86 = x[6] * x[9];
    const V p87 = p86 * x[15];
    const V p88 = x[6] * x[11];
    const V p89 = p88 * x[13];
    const V p90 = x[7] * x[9];
    const V p91 = p90 * x[14];
    const V p92 = x[7] * x[10];
    const V p93 = p92 * x[13];

    const V w94 = p83 - p85 - p87 + p89 + p91 - p93;
    out[1] = -w61 - w68 - w81 - w94;
    const V w96 = p0 - p15;
    const V w97 = p69 - p73;

    const V p98 = x[0] * x[15];
    const V p99 = x[3] * x[12];

    const V w100 = p98 - p99;
    const V w101 = p82 - p86;

    const V p102 = x[5] * x[15];
    const V p103 = x[7] * x[13];

    const V w104 = p102 - p103;

    const V p105 = x[10] * x[15];
    const V p106 = x[11] * x[14];

    const V w107 = p105 - p106;
    out[2] = w96 + w97 + w100 + w101 + w104 + w107;
    out[3] = -x[0] - x[5] - x[10] - x[15];
