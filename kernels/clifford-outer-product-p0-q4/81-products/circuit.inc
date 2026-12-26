/* Generated from circuit C001459,
 * clifford-outer-product-81-products-p0-q4.txt by tools/circuit_body.py: 81
 * products and 65 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p1 = x[0] * y[1];
    const V p2 = x[1] * y[0];

    out[1] = p1 + p2;

    const V p4 = x[0] * y[2];
    const V p5 = x[2] * y[0];

    out[2] = p4 + p5;

    const V p7 = x[0] * y[3];
    const V p8 = x[1] * y[2];
    const V p9 = x[2] * y[1];
    const V p10 = x[3] * y[0];

    out[3] = p7 + p8 - p9 + p10;

    const V p12 = x[0] * y[4];
    const V p13 = x[4] * y[0];

    out[4] = p12 + p13;

    const V p15 = x[0] * y[5];
    const V p16 = x[1] * y[4];
    const V p17 = x[4] * y[1];
    const V p18 = x[5] * y[0];

    out[5] = p15 + p16 - p17 + p18;

    const V p20 = x[0] * y[6];
    const V p21 = x[2] * y[4];
    const V p22 = x[4] * y[2];
    const V p23 = x[6] * y[0];

    out[6] = p20 + p21 - p22 + p23;

    const V p25 = x[0] * y[7];
    const V p26 = x[1] * y[6];
    const V p27 = x[2] * y[5];
    const V p28 = x[3] * y[4];
    const V p29 = x[4] * y[3];
    const V p30 = x[5] * y[2];
    const V p31 = x[6] * y[1];
    const V p32 = x[7] * y[0];

    out[7] = p25 + p26 - p27 + p28 + p29 - p30 + p31 + p32;

    const V p34 = x[0] * y[8];
    const V p35 = x[8] * y[0];

    out[8] = p34 + p35;

    const V p37 = x[0] * y[9];
    const V p38 = x[1] * y[8];
    const V p39 = x[8] * y[1];
    const V p40 = x[9] * y[0];

    out[9] = p37 + p38 - p39 + p40;

    const V p42 = x[0] * y[10];
    const V p43 = x[2] * y[8];
    const V p44 = x[8] * y[2];
    const V p45 = x[10] * y[0];

    out[10] = p42 + p43 - p44 + p45;

    const V p47 = x[0] * y[11];
    const V p48 = x[1] * y[10];
    const V p49 = x[2] * y[9];
    const V p50 = x[3] * y[8];
    const V p51 = x[8] * y[3];
    const V p52 = x[9] * y[2];
    const V p53 = x[10] * y[1];
    const V p54 = x[11] * y[0];

    out[11] = p47 + p48 - p49 + p50 + p51 - p52 + p53 + p54;

    const V p56 = x[0] * y[12];
    const V p57 = x[4] * y[8];
    const V p58 = x[8] * y[4];
    const V p59 = x[12] * y[0];

    out[12] = p56 + p57 - p58 + p59;

    const V p61 = x[0] * y[13];
    const V p62 = x[1] * y[12];
    const V p63 = x[4] * y[9];
    const V p64 = x[5] * y[8];
    const V p65 = x[8] * y[5];
    const V p66 = x[9] * y[4];
    const V p67 = x[12] * y[1];
    const V p68 = x[13] * y[0];

    out[13] = p61 + p62 - p63 + p64 + p65 - p66 + p67 + p68;

    const V p70 = x[0] * y[14];
    const V p71 = x[2] * y[12];
    const V p72 = x[4] * y[10];
    const V p73 = x[6] * y[8];
    const V p74 = x[8] * y[6];
    const V p75 = x[10] * y[4];
    const V p76 = x[12] * y[2];
    const V p77 = x[14] * y[0];

    out[14] = p70 + p71 - p72 + p73 + p74 - p75 + p76 + p77;

    const V p79 = x[0] * y[15];
    const V p80 = x[1] * y[14];
    const V p81 = x[2] * y[13];
    const V p82 = x[3] * y[12];
    const V p83 = x[4] * y[11];
    const V p84 = x[5] * y[10];
    const V p85 = x[6] * y[9];
    const V p86 = x[7] * y[8];
    const V p87 = x[8] * y[7];
    const V p88 = x[9] * y[6];
    const V p89 = x[10] * y[5];
    const V p90 = x[11] * y[4];
    const V p91 = x[12] * y[3];
    const V p92 = x[13] * y[2];
    const V p93 = x[14] * y[1];
    const V p94 = x[15] * y[0];

    out[15] = p79 + p80 - p81 + p82 + p83 - p84 + p85 + p86 - p87 + p88 - p89 - p90 + p91 + p92 - p93 + p94;
