/* Generated from circuit C004117,
 * matrix-multiplication-opposite-pairs-40-m3-n4-p4.txt by
 * tools/circuit_body.py: 40 products and 76 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[0] - x[10];
    const V w1 = w0 - x[6];
    const V w2 = w1 + x[2];
    const V w3 = y[8] + x[4];

    const V p4 = y[8] * w1;
    const V p5 = w3 * w0;

    const V w6 = y[8] + x[0];

    const V p7 = w6 * w2;

    const V w8 = w3 + x[8];

    const V p9 = w8 * y[0];

    const V w10 = y[1] - x[10];
    const V w11 = w10 - x[6];
    const V w12 = w11 + x[2];
    const V w13 = y[9] + x[4];

    const V p14 = y[9] * w11;
    const V p15 = w13 * w10;

    const V w16 = y[9] + x[0];

    const V p17 = w16 * w12;

    const V w18 = w13 + x[8];

    const V p19 = w18 * y[1];

    const V w20 = y[2] - x[10];
    const V w21 = w20 - x[6];
    const V w22 = w21 + x[2];
    const V w23 = y[10] + x[4];

    const V p24 = y[10] * w21;
    const V p25 = w23 * w20;

    const V w26 = y[10] + x[0];

    const V p27 = w26 * w22;

    const V w28 = w23 + x[8];

    const V p29 = w28 * y[2];
    const V p30 = x[4] * x[10];

    const V w31 = w2 - y[0];

    const V p32 = x[0] * w31;

    const V w33 = y[4] + x[11];
    const V w34 = w33 + x[7];
    const V w35 = w34 - x[3];
    const V w36 = y[12] - x[5];

    const V p37 = y[12] * w34;
    const V p38 = w36 * w33;

    const V w39 = y[12] - x[1];

    const V p40 = w39 * w35;

    const V w41 = w36 - x[9];

    const V p42 = w41 * y[4];

    const V w43 = y[5] + x[11];
    const V w44 = w43 + x[7];
    const V w45 = w44 - x[3];
    const V w46 = y[13] - x[5];

    const V p47 = y[13] * w44;
    const V p48 = w46 * w43;

    const V w49 = y[13] - x[1];

    const V p50 = w49 * w45;

    const V w51 = w46 - x[9];

    const V p52 = w51 * y[5];

    const V w53 = y[6] + x[11];
    const V w54 = w53 + x[7];
    const V w55 = w54 - x[3];
    const V w56 = y[14] - x[5];

    const V p57 = y[14] * w54;
    const V p58 = w56 * w53;

    const V w59 = y[14] - x[1];

    const V p60 = w59 * w55;

    const V w61 = w56 - x[9];

    const V p62 = w61 * y[6];
    const V p63 = x[5] * x[11];

    const V w64 = w35 - y[4];

    const V p65 = x[1] * w64;

    const V w66 = p30 - p63;
    const V w67 = p32 + p65;
    const V w68 = p4 - p37;
    const V w69 = p5 - p38;
    const V w70 = p7 - p40;
    const V w71 = p9 - p42;
    const V w72 = w69 + w66;
    out[0] = w70 - w67 - w68;
    out[4] = w72 - w68;
    out[8] = w71 - w72;
    const V w76 = p14 - p47;
    const V w77 = p15 - p48;
    const V w78 = p17 - p50;
    const V w79 = p19 - p52;
    const V w80 = w77 + w66;
    out[1] = w78 - w67 - w76;
    out[5] = w80 - w76;
    out[9] = w79 - w80;
    const V w84 = p24 - p57;
    const V w85 = p25 - p58;
    const V w86 = p27 - p60;
    const V w87 = p29 - p62;
    const V w88 = w85 + w66;
    out[2] = w86 - w67 - w84;
    out[6] = w88 - w84;
    out[10] = w87 - w88;

    const V p92 = x[0] * y[3];
    const V p93 = x[1] * y[7];
    const V p94 = x[2] * y[11];
    const V p95 = x[3] * y[15];

    const V w96 = p92 + p93;
    const V w97 = p94 + p95;
    out[3] = w96 + w97;

    const V p99 = x[4] * y[3];
    const V p100 = x[5] * y[7];
    const V p101 = x[6] * y[11];
    const V p102 = x[7] * y[15];

    const V w103 = p99 + p100;
    const V w104 = p101 + p102;
    out[7] = w103 + w104;

    const V p106 = x[8] * y[3];
    const V p107 = x[9] * y[7];
    const V p108 = x[10] * y[11];
    const V p109 = x[11] * y[15];

    const V w110 = p106 + p107;
    const V w111 = p108 + p109;
    out[11] = w110 + w111;
