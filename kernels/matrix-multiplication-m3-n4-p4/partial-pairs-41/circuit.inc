/* Generated from circuit C001889,
 * matrix-multiplication-partial-pairs-41-m3-n4-p4.txt by
 * tools/circuit_body.py: 41 products and 84 linear gates, of which 0 are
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

    const V w9 = x[0] + y[7];
    const V w10 = y[3] + x[1];

    const V p11 = w9 * w10;

    const V w12 = x[4] + y[4];
    const V w13 = y[0] + x[5];

    const V p14 = w12 * w13;

    const V w15 = x[4] + y[5];
    const V w16 = y[1] + x[5];

    const V p17 = w15 * w16;

    const V w18 = x[4] + y[6];
    const V w19 = y[2] + x[5];

    const V p20 = w18 * w19;

    const V w21 = x[4] + y[7];
    const V w22 = y[3] + x[5];

    const V p23 = w21 * w22;

    const V w24 = x[8] + y[4];
    const V w25 = y[0] + x[9];

    const V p26 = w24 * w25;

    const V w27 = x[8] + y[5];
    const V w28 = y[1] + x[9];

    const V p29 = w27 * w28;

    const V w30 = x[8] + y[6];
    const V w31 = y[2] + x[9];

    const V p32 = w30 * w31;
    const V p33 = x[8] * y[3];
    const V p34 = x[9] * y[7];

    const V w35 = x[2] + y[12];
    const V w36 = y[8] + x[3];

    const V p37 = w35 * w36;

    const V w38 = x[2] + y[13];
    const V w39 = y[9] + x[3];

    const V p40 = w38 * w39;

    const V w41 = x[2] + y[14];
    const V w42 = y[10] + x[3];

    const V p43 = w41 * w42;
    const V p44 = x[2] * y[11];
    const V p45 = x[3] * y[15];

    const V w46 = x[6] + y[12];
    const V w47 = y[8] + x[7];

    const V p48 = w46 * w47;

    const V w49 = x[6] + y[13];
    const V w50 = y[9] + x[7];

    const V p51 = w49 * w50;

    const V w52 = x[6] + y[14];
    const V w53 = y[10] + x[7];

    const V p54 = w52 * w53;
    const V p55 = x[6] * y[11];
    const V p56 = x[7] * y[15];

    const V w57 = x[10] + y[12];
    const V w58 = y[8] + x[11];

    const V p59 = w57 * w58;

    const V w60 = x[10] + y[13];
    const V w61 = y[9] + x[11];

    const V p62 = w60 * w61;

    const V w63 = x[10] + y[14];
    const V w64 = y[10] + x[11];

    const V p65 = w63 * w64;
    const V p66 = x[10] * y[11];
    const V p67 = x[11] * y[15];
    const V p68 = x[0] * x[1];
    const V p69 = y[0] * y[4];
    const V p70 = y[1] * y[5];
    const V p71 = y[2] * y[6];
    const V p72 = y[3] * y[7];
    const V p73 = x[4] * x[5];
    const V p74 = x[8] * x[9];
    const V p75 = x[2] * x[3];
    const V p76 = y[8] * y[12];
    const V p77 = y[9] * y[13];
    const V p78 = y[10] * y[14];
    const V p79 = x[6] * x[7];
    const V p80 = x[10] * x[11];

    const V w81 = -p73 - p79;
    const V w82 = -p68 - p75;
    const V w83 = -p74 - p80;
    const V w84 = -p71 - p78;
    const V w85 = -p70 - p77;
    const V w86 = -p69 - p76;
    out[0] = p2 + p37 + w82 + w86;
    out[1] = p5 + p40 + w82 + w85;
    out[2] = p8 + p43 + w82 + w84;
    out[3] = p11 + p44 + p45 - p68 - p72;
    out[4] = p14 + p48 + w81 + w86;
    out[5] = p17 + p51 + w81 + w85;
    out[6] = p20 + p54 + w81 + w84;
    out[7] = p23 + p55 + p56 - p72 - p73;
    out[8] = p26 + p59 + w83 + w86;
    out[9] = p29 + p62 + w83 + w85;
    out[10] = p32 + p65 + w83 + w84;
    out[11] = p33 + p34 + p66 + p67;
