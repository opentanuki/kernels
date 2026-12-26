/* Generated from circuit C001879,
 * matrix-multiplication-partial-pairs-39-m3-n4-p4.txt by
 * tools/circuit_body.py: 39 products and 90 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 7 negations.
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

    const V w33 = x[8] + y[7];
    const V w34 = y[3] + x[9];

    const V p35 = w33 * w34;

    const V w36 = x[2] + y[12];
    const V w37 = y[8] + x[3];

    const V p38 = w36 * w37;

    const V w39 = x[2] + y[13];
    const V w40 = y[9] + x[3];

    const V p41 = w39 * w40;

    const V w42 = x[2] + y[14];
    const V w43 = y[10] + x[3];

    const V p44 = w42 * w43;

    const V w45 = x[2] + y[15];
    const V w46 = y[11] + x[3];

    const V p47 = w45 * w46;

    const V w48 = x[6] + y[12];
    const V w49 = y[8] + x[7];

    const V p50 = w48 * w49;

    const V w51 = x[6] + y[13];
    const V w52 = y[9] + x[7];

    const V p53 = w51 * w52;

    const V w54 = x[6] + y[14];
    const V w55 = y[10] + x[7];

    const V p56 = w54 * w55;

    const V w57 = x[6] + y[15];
    const V w58 = y[11] + x[7];

    const V p59 = w57 * w58;

    const V w60 = x[10] + y[12];
    const V w61 = y[8] + x[11];

    const V p62 = w60 * w61;

    const V w63 = x[10] + y[13];
    const V w64 = y[9] + x[11];

    const V p65 = w63 * w64;

    const V w66 = x[10] + y[14];
    const V w67 = y[10] + x[11];

    const V p68 = w66 * w67;
    const V p69 = x[10] * y[11];
    const V p70 = x[11] * y[15];
    const V p71 = x[0] * x[1];
    const V p72 = y[0] * y[4];
    const V p73 = y[1] * y[5];
    const V p74 = y[2] * y[6];
    const V p75 = y[3] * y[7];
    const V p76 = x[4] * x[5];
    const V p77 = x[8] * x[9];
    const V p78 = x[2] * x[3];
    const V p79 = y[8] * y[12];
    const V p80 = y[9] * y[13];
    const V p81 = y[10] * y[14];
    const V p82 = y[11] * y[15];
    const V p83 = x[6] * x[7];
    const V p84 = x[10] * x[11];

    const V w85 = -p76 - p83;
    const V w86 = -p71 - p78;
    const V w87 = -p77 - p84;
    const V w88 = -p74 - p81;
    const V w89 = -p73 - p80;
    const V w90 = -p72 - p79;
    const V w91 = -p75 - p82;
    out[0] = p2 + p38 + w86 + w90;
    out[1] = p5 + p41 + w86 + w89;
    out[2] = p8 + p44 + w86 + w88;
    out[3] = p11 + p47 + w86 + w91;
    out[4] = p14 + p50 + w85 + w90;
    out[5] = p17 + p53 + w85 + w89;
    out[6] = p20 + p56 + w85 + w88;
    out[7] = p23 + p59 + w85 + w91;
    out[8] = p26 + p62 + w87 + w90;
    out[9] = p29 + p65 + w87 + w89;
    out[10] = p32 + p68 + w87 + w88;
    out[11] = p35 + p69 + p70 - p75 - p77;
