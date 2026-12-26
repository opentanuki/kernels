/* Generated from circuit C002005,
 * matrix-multiplication-partial-pairs-50-m4-n4-p4.txt by
 * tools/circuit_body.py: 50 products and 116 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 8 negations.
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

    const V w36 = x[12] + y[4];
    const V w37 = y[0] + x[13];

    const V p38 = w36 * w37;

    const V w39 = x[12] + y[5];
    const V w40 = y[1] + x[13];

    const V p41 = w39 * w40;

    const V w42 = x[12] + y[6];
    const V w43 = y[2] + x[13];

    const V p44 = w42 * w43;
    const V p45 = x[12] * y[3];
    const V p46 = x[13] * y[7];

    const V w47 = x[2] + y[12];
    const V w48 = y[8] + x[3];

    const V p49 = w47 * w48;

    const V w50 = x[2] + y[13];
    const V w51 = y[9] + x[3];

    const V p52 = w50 * w51;

    const V w53 = x[2] + y[14];
    const V w54 = y[10] + x[3];

    const V p55 = w53 * w54;

    const V w56 = x[2] + y[15];
    const V w57 = y[11] + x[3];

    const V p58 = w56 * w57;

    const V w59 = x[6] + y[12];
    const V w60 = y[8] + x[7];

    const V p61 = w59 * w60;

    const V w62 = x[6] + y[13];
    const V w63 = y[9] + x[7];

    const V p64 = w62 * w63;

    const V w65 = x[6] + y[14];
    const V w66 = y[10] + x[7];

    const V p67 = w65 * w66;

    const V w68 = x[6] + y[15];
    const V w69 = y[11] + x[7];

    const V p70 = w68 * w69;

    const V w71 = x[10] + y[12];
    const V w72 = y[8] + x[11];

    const V p73 = w71 * w72;

    const V w74 = x[10] + y[13];
    const V w75 = y[9] + x[11];

    const V p76 = w74 * w75;

    const V w77 = x[10] + y[14];
    const V w78 = y[10] + x[11];

    const V p79 = w77 * w78;

    const V w80 = x[10] + y[15];
    const V w81 = y[11] + x[11];

    const V p82 = w80 * w81;

    const V w83 = x[14] + y[12];
    const V w84 = y[8] + x[15];

    const V p85 = w83 * w84;

    const V w86 = x[14] + y[13];
    const V w87 = y[9] + x[15];

    const V p88 = w86 * w87;

    const V w89 = x[14] + y[14];
    const V w90 = y[10] + x[15];

    const V p91 = w89 * w90;
    const V p92 = x[14] * y[11];
    const V p93 = x[15] * y[15];
    const V p94 = x[0] * x[1];
    const V p95 = y[0] * y[4];
    const V p96 = y[1] * y[5];
    const V p97 = y[2] * y[6];
    const V p98 = y[3] * y[7];
    const V p99 = x[4] * x[5];
    const V p100 = x[8] * x[9];
    const V p101 = x[12] * x[13];
    const V p102 = x[2] * x[3];
    const V p103 = y[8] * y[12];
    const V p104 = y[9] * y[13];
    const V p105 = y[10] * y[14];
    const V p106 = y[11] * y[15];
    const V p107 = x[6] * x[7];
    const V p108 = x[10] * x[11];
    const V p109 = x[14] * x[15];

    const V w110 = -p100 - p108;
    const V w111 = -p99 - p107;
    const V w112 = -p97 - p105;
    const V w113 = -p96 - p104;
    const V w114 = -p95 - p103;
    const V w115 = -p94 - p102;
    const V w116 = -p101 - p109;
    const V w117 = -p98 - p106;
    out[0] = p2 + p49 + w114 + w115;
    out[1] = p5 + p52 + w113 + w115;
    out[2] = p8 + p55 + w112 + w115;
    out[3] = p11 + p58 + w115 + w117;
    out[4] = p14 + p61 + w111 + w114;
    out[5] = p17 + p64 + w111 + w113;
    out[6] = p20 + p67 + w111 + w112;
    out[7] = p23 + p70 + w111 + w117;
    out[8] = p26 + p73 + w110 + w114;
    out[9] = p29 + p76 + w110 + w113;
    out[10] = p32 + p79 + w110 + w112;
    out[11] = p35 + p82 + w110 + w117;
    out[12] = p38 + p85 + w114 + w116;
    out[13] = p41 + p88 + w113 + w116;
    out[14] = p44 + p91 + w112 + w116;
    out[15] = p45 + p46 + p92 + p93;
