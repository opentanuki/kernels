/* Generated from circuit C001883,
 * matrix-multiplication-partial-pairs-40-m3-n4-p4.txt by
 * tools/circuit_body.py: 40 products and 87 linear gates, of which 0 are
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

    const V w44 = x[2] + y[15];
    const V w45 = y[11] + x[3];

    const V p46 = w44 * w45;

    const V w47 = x[6] + y[12];
    const V w48 = y[8] + x[7];

    const V p49 = w47 * w48;

    const V w50 = x[6] + y[13];
    const V w51 = y[9] + x[7];

    const V p52 = w50 * w51;

    const V w53 = x[6] + y[14];
    const V w54 = y[10] + x[7];

    const V p55 = w53 * w54;

    const V w56 = x[6] + y[15];
    const V w57 = y[11] + x[7];

    const V p58 = w56 * w57;

    const V w59 = x[10] + y[12];
    const V w60 = y[8] + x[11];

    const V p61 = w59 * w60;

    const V w62 = x[10] + y[13];
    const V w63 = y[9] + x[11];

    const V p64 = w62 * w63;

    const V w65 = x[10] + y[14];
    const V w66 = y[10] + x[11];

    const V p67 = w65 * w66;
    const V p68 = x[10] * y[11];
    const V p69 = x[11] * y[15];
    const V p70 = x[0] * x[1];
    const V p71 = y[0] * y[4];
    const V p72 = y[1] * y[5];
    const V p73 = y[2] * y[6];
    const V p74 = y[3] * y[7];
    const V p75 = x[4] * x[5];
    const V p76 = x[8] * x[9];
    const V p77 = x[2] * x[3];
    const V p78 = y[8] * y[12];
    const V p79 = y[9] * y[13];
    const V p80 = y[10] * y[14];
    const V p81 = y[11] * y[15];
    const V p82 = x[6] * x[7];
    const V p83 = x[10] * x[11];

    const V w84 = -p75 - p82;
    const V w85 = -p70 - p77;
    const V w86 = -p76 - p83;
    const V w87 = -p73 - p80;
    const V w88 = -p72 - p79;
    const V w89 = -p71 - p78;
    const V w90 = -p74 - p81;
    out[0] = p2 + p37 + w85 + w89;
    out[1] = p5 + p40 + w85 + w88;
    out[2] = p8 + p43 + w85 + w87;
    out[3] = p11 + p46 + w85 + w90;
    out[4] = p14 + p49 + w84 + w89;
    out[5] = p17 + p52 + w84 + w88;
    out[6] = p20 + p55 + w84 + w87;
    out[7] = p23 + p58 + w84 + w90;
    out[8] = p26 + p61 + w86 + w89;
    out[9] = p29 + p64 + w86 + w88;
    out[10] = p32 + p67 + w86 + w87;
    out[11] = p33 + p34 + p68 + p69;
