/* Generated from circuit C001743, clifford-squaring-66-products-p0-q4.txt by
 * tools/circuit_body.py: 66 products and 51 linear gates, of which 50 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[7] * x[7];
    const V p2 = x[11] * x[11];
    const V p3 = x[13] * x[13];
    const V p4 = x[14] * x[14];
    const V p5 = x[15] * x[15];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0, p1, 2), p2, 2), p3, 2), p4, 2), p5, 2) - 1;

    const V p7 = x[0] * x[1];
    const V p8 = x[6] * x[7];
    const V p9 = x[10] * x[11];
    const V p10 = x[12] * x[13];

    out[1] = OT_FMA(OT_FMA(OT_FMA(2*p7, p8, -2), p9, -2), p10, -2);

    const V p12 = x[0] * x[2];
    const V p13 = x[5] * x[7];
    const V p14 = x[9] * x[11];
    const V p15 = x[12] * x[14];

    out[2] = OT_FMA(OT_FMA(OT_FMA(2*p12, p13, 2), p14, 2), p15, -2);

    const V p17 = x[0] * x[3];
    const V p18 = x[4] * x[7];
    const V p19 = x[8] * x[11];
    const V p20 = x[12] * x[15];

    out[3] = OT_FMA(OT_FMA(OT_FMA(2*p17, p18, -2), p19, -2), p20, -2);

    const V p22 = x[0] * x[4];
    const V p23 = x[3] * x[7];
    const V p24 = x[9] * x[13];
    const V p25 = x[10] * x[14];

    out[4] = OT_FMA(OT_FMA(OT_FMA(2*p22, p23, -2), p24, 2), p25, 2);

    const V p27 = x[0] * x[5];
    const V p28 = x[2] * x[7];
    const V p29 = x[8] * x[13];
    const V p30 = x[10] * x[15];

    out[5] = OT_FMA(OT_FMA(OT_FMA(2*p27, p28, 2), p29, -2), p30, 2);

    const V p32 = x[0] * x[6];
    const V p33 = x[1] * x[7];
    const V p34 = x[8] * x[14];
    const V p35 = x[9] * x[15];

    out[6] = OT_FMA(OT_FMA(OT_FMA(2*p32, p33, -2), p34, -2), p35, -2);

    const V p37 = x[0] * x[7];
    const V p38 = x[1] * x[6];
    const V p39 = x[2] * x[5];
    const V p40 = x[3] * x[4];

    out[7] = OT_FMA(OT_FMA(OT_FMA(2*p37, p38, 2), p39, -2), p40, 2);

    const V p42 = x[0] * x[8];
    const V p43 = x[3] * x[11];
    const V p44 = x[5] * x[13];
    const V p45 = x[6] * x[14];

    out[8] = OT_FMA(OT_FMA(OT_FMA(2*p42, p43, -2), p44, -2), p45, -2);

    const V p47 = x[0] * x[9];
    const V p48 = x[2] * x[11];
    const V p49 = x[4] * x[13];
    const V p50 = x[6] * x[15];

    out[9] = OT_FMA(OT_FMA(OT_FMA(2*p47, p48, 2), p49, 2), p50, -2);

    const V p52 = x[0] * x[10];
    const V p53 = x[1] * x[11];
    const V p54 = x[4] * x[14];
    const V p55 = x[5] * x[15];

    out[10] = OT_FMA(OT_FMA(OT_FMA(2*p52, p53, -2), p54, 2), p55, 2);

    const V p57 = x[0] * x[11];
    const V p58 = x[1] * x[10];
    const V p59 = x[2] * x[9];
    const V p60 = x[3] * x[8];

    out[11] = OT_FMA(OT_FMA(OT_FMA(2*p57, p58, 2), p59, -2), p60, 2);

    const V p62 = x[0] * x[12];
    const V p63 = x[1] * x[13];
    const V p64 = x[2] * x[14];
    const V p65 = x[3] * x[15];

    out[12] = OT_FMA(OT_FMA(OT_FMA(2*p62, p63, -2), p64, -2), p65, -2);

    const V p67 = x[0] * x[13];
    const V p68 = x[1] * x[12];
    const V p69 = x[4] * x[9];
    const V p70 = x[5] * x[8];

    out[13] = OT_FMA(OT_FMA(OT_FMA(2*p67, p68, 2), p69, -2), p70, 2);

    const V p72 = x[0] * x[14];
    const V p73 = x[2] * x[12];
    const V p74 = x[4] * x[10];
    const V p75 = x[6] * x[8];

    out[14] = OT_FMA(OT_FMA(OT_FMA(2*p72, p73, 2), p74, -2), p75, 2);

    const V p77 = x[0] * x[15];
    const V p78 = x[3] * x[12];
    const V p79 = x[5] * x[10];
    const V p80 = x[6] * x[9];

    out[15] = OT_FMA(OT_FMA(OT_FMA(2*p77, p78, 2), p79, -2), p80, 2);
