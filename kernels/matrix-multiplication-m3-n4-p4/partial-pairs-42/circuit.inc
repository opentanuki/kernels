/* Generated from circuit C001895,
 * matrix-multiplication-partial-pairs-42-m3-n4-p4.txt by
 * tools/circuit_body.py: 42 products and 78 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 6 negations.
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
    const V p9 = x[0] * y[3];
    const V p10 = x[1] * y[7];

    const V w11 = x[4] + y[4];
    const V w12 = y[0] + x[5];

    const V p13 = w11 * w12;

    const V w14 = x[4] + y[5];
    const V w15 = y[1] + x[5];

    const V p16 = w14 * w15;

    const V w17 = x[4] + y[6];
    const V w18 = y[2] + x[5];

    const V p19 = w17 * w18;
    const V p20 = x[4] * y[3];
    const V p21 = x[5] * y[7];

    const V w22 = x[8] + y[4];
    const V w23 = y[0] + x[9];

    const V p24 = w22 * w23;

    const V w25 = x[8] + y[5];
    const V w26 = y[1] + x[9];

    const V p27 = w25 * w26;

    const V w28 = x[8] + y[6];
    const V w29 = y[2] + x[9];

    const V p30 = w28 * w29;
    const V p31 = x[8] * y[3];
    const V p32 = x[9] * y[7];

    const V w33 = x[2] + y[12];
    const V w34 = y[8] + x[3];

    const V p35 = w33 * w34;

    const V w36 = x[2] + y[13];
    const V w37 = y[9] + x[3];

    const V p38 = w36 * w37;

    const V w39 = x[2] + y[14];
    const V w40 = y[10] + x[3];

    const V p41 = w39 * w40;
    const V p42 = x[2] * y[11];
    const V p43 = x[3] * y[15];

    const V w44 = x[6] + y[12];
    const V w45 = y[8] + x[7];

    const V p46 = w44 * w45;

    const V w47 = x[6] + y[13];
    const V w48 = y[9] + x[7];

    const V p49 = w47 * w48;

    const V w50 = x[6] + y[14];
    const V w51 = y[10] + x[7];

    const V p52 = w50 * w51;
    const V p53 = x[6] * y[11];
    const V p54 = x[7] * y[15];

    const V w55 = x[10] + y[12];
    const V w56 = y[8] + x[11];

    const V p57 = w55 * w56;

    const V w58 = x[10] + y[13];
    const V w59 = y[9] + x[11];

    const V p60 = w58 * w59;

    const V w61 = x[10] + y[14];
    const V w62 = y[10] + x[11];

    const V p63 = w61 * w62;
    const V p64 = x[10] * y[11];
    const V p65 = x[11] * y[15];
    const V p66 = x[0] * x[1];
    const V p67 = y[0] * y[4];
    const V p68 = y[1] * y[5];
    const V p69 = y[2] * y[6];
    const V p70 = x[4] * x[5];
    const V p71 = x[8] * x[9];
    const V p72 = x[2] * x[3];
    const V p73 = y[8] * y[12];
    const V p74 = y[9] * y[13];
    const V p75 = y[10] * y[14];
    const V p76 = x[6] * x[7];
    const V p77 = x[10] * x[11];

    const V w78 = -p71 - p77;
    const V w79 = -p70 - p76;
    const V w80 = -p69 - p75;
    const V w81 = -p68 - p74;
    const V w82 = -p67 - p73;
    const V w83 = -p66 - p72;
    out[0] = p2 + p35 + w82 + w83;
    out[1] = p5 + p38 + w81 + w83;
    out[2] = p8 + p41 + w80 + w83;
    out[3] = p9 + p10 + p42 + p43;
    out[4] = p13 + p46 + w79 + w82;
    out[5] = p16 + p49 + w79 + w81;
    out[6] = p19 + p52 + w79 + w80;
    out[7] = p20 + p21 + p53 + p54;
    out[8] = p24 + p57 + w78 + w82;
    out[9] = p27 + p60 + w78 + w81;
    out[10] = p30 + p63 + w78 + w80;
    out[11] = p31 + p32 + p64 + p65;
