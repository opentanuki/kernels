/* Generated from circuit C001938,
 * matrix-multiplication-partial-pairs-54-m4-n4-p4.txt by
 * tools/circuit_body.py: 54 products and 103 linear gates, of which 0 are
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
    const V p36 = x[12] * y[0];
    const V p37 = x[13] * y[4];
    const V p38 = x[12] * y[1];
    const V p39 = x[13] * y[5];
    const V p40 = x[12] * y[2];
    const V p41 = x[13] * y[6];
    const V p42 = x[12] * y[3];
    const V p43 = x[13] * y[7];

    const V w44 = x[2] + y[12];
    const V w45 = y[8] + x[3];

    const V p46 = w44 * w45;

    const V w47 = x[2] + y[13];
    const V w48 = y[9] + x[3];

    const V p49 = w47 * w48;

    const V w50 = x[2] + y[14];
    const V w51 = y[10] + x[3];

    const V p52 = w50 * w51;

    const V w53 = x[2] + y[15];
    const V w54 = y[11] + x[3];

    const V p55 = w53 * w54;

    const V w56 = x[6] + y[12];
    const V w57 = y[8] + x[7];

    const V p58 = w56 * w57;

    const V w59 = x[6] + y[13];
    const V w60 = y[9] + x[7];

    const V p61 = w59 * w60;

    const V w62 = x[6] + y[14];
    const V w63 = y[10] + x[7];

    const V p64 = w62 * w63;

    const V w65 = x[6] + y[15];
    const V w66 = y[11] + x[7];

    const V p67 = w65 * w66;

    const V w68 = x[10] + y[12];
    const V w69 = y[8] + x[11];

    const V p70 = w68 * w69;

    const V w71 = x[10] + y[13];
    const V w72 = y[9] + x[11];

    const V p73 = w71 * w72;

    const V w74 = x[10] + y[14];
    const V w75 = y[10] + x[11];

    const V p76 = w74 * w75;

    const V w77 = x[10] + y[15];
    const V w78 = y[11] + x[11];

    const V p79 = w77 * w78;
    const V p80 = x[14] * y[8];
    const V p81 = x[15] * y[12];
    const V p82 = x[14] * y[9];
    const V p83 = x[15] * y[13];
    const V p84 = x[14] * y[10];
    const V p85 = x[15] * y[14];
    const V p86 = x[14] * y[11];
    const V p87 = x[15] * y[15];
    const V p88 = x[0] * x[1];
    const V p89 = y[0] * y[4];
    const V p90 = y[1] * y[5];
    const V p91 = y[2] * y[6];
    const V p92 = y[3] * y[7];
    const V p93 = x[4] * x[5];
    const V p94 = x[8] * x[9];
    const V p95 = x[2] * x[3];
    const V p96 = y[8] * y[12];
    const V p97 = y[9] * y[13];
    const V p98 = y[10] * y[14];
    const V p99 = y[11] * y[15];
    const V p100 = x[6] * x[7];
    const V p101 = x[10] * x[11];

    const V w102 = -p94 - p101;
    const V w103 = -p93 - p100;
    const V w104 = -p88 - p95;
    const V w105 = -p92 - p99;
    const V w106 = -p91 - p98;
    const V w107 = -p90 - p97;
    const V w108 = -p89 - p96;
    out[0] = p2 + p46 + w104 + w108;
    out[1] = p5 + p49 + w104 + w107;
    out[2] = p8 + p52 + w104 + w106;
    out[3] = p11 + p55 + w104 + w105;
    out[4] = p14 + p58 + w103 + w108;
    out[5] = p17 + p61 + w103 + w107;
    out[6] = p20 + p64 + w103 + w106;
    out[7] = p23 + p67 + w103 + w105;
    out[8] = p26 + p70 + w102 + w108;
    out[9] = p29 + p73 + w102 + w107;
    out[10] = p32 + p76 + w102 + w106;
    out[11] = p35 + p79 + w102 + w105;
    out[12] = p36 + p37 + p80 + p81;
    out[13] = p38 + p39 + p82 + p83;
    out[14] = p40 + p41 + p84 + p85;
    out[15] = p42 + p43 + p86 + p87;
