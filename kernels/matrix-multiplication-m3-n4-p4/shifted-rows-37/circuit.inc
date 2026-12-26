/* Generated from circuit C001915,
 * matrix-multiplication-shifted-rows-37-m3-n4-p4.txt by
 * tools/circuit_body.py: 37 products and 107 linear gates, of which 21 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 4 negations.
 * Inputs x, y and output out. */
    const V w0 = OT_FMA(y[4], x[0], -0.5f);
    const V w1 = OT_FMA(y[0], x[1], -0.5f);

    const V p2 = w0 * w1;

    const V w3 = w0 + x[4];
    const V w4 = w1 + x[5];

    const V p5 = w3 * w4;

    const V w6 = w0 + x[8];
    const V w7 = w1 + x[9];

    const V p8 = w6 * w7;

    const V w9 = OT_FMA(y[5], x[0], -0.5f);
    const V w10 = OT_FMA(y[1], x[1], -0.5f);

    const V p11 = w9 * w10;

    const V w12 = w9 + x[4];
    const V w13 = w10 + x[5];

    const V p14 = w12 * w13;

    const V w15 = w9 + x[8];
    const V w16 = w10 + x[9];

    const V p17 = w15 * w16;

    const V w18 = OT_FMA(y[6], x[0], -0.5f);
    const V w19 = OT_FMA(y[2], x[1], -0.5f);

    const V p20 = w18 * w19;

    const V w21 = w18 + x[4];
    const V w22 = w19 + x[5];

    const V p23 = w21 * w22;

    const V w24 = w18 + x[8];
    const V w25 = w19 + x[9];

    const V p26 = w24 * w25;

    const V w27 = OT_FMA(y[7], x[0], -0.5f);
    const V w28 = OT_FMA(y[3], x[1], -0.5f);

    const V p29 = w27 * w28;

    const V w30 = w27 + x[4];
    const V w31 = w28 + x[5];

    const V p32 = w30 * w31;

    const V w33 = w27 + x[8];
    const V w34 = w28 + x[9];

    const V p35 = w33 * w34;

    const V w36 = OT_FMA(-y[4], x[0], -0.5f);
    const V w37 = OT_FMA(y[0], x[1], 0.5f);

    const V p38 = w36 * w37;

    const V w39 = w36 + x[4];
    const V w40 = w37 - x[5];

    const V p41 = w39 * w40;

    const V w42 = w36 + x[8];
    const V w43 = w37 - x[9];

    const V p44 = w42 * w43;

    const V w45 = OT_FMA(-y[5], x[0], -0.5f);
    const V w46 = OT_FMA(y[1], x[1], 0.5f);

    const V p47 = w45 * w46;

    const V w48 = OT_FMA(-y[6], x[0], -0.5f);
    const V w49 = OT_FMA(y[2], x[1], 0.5f);

    const V p50 = w48 * w49;

    const V w51 = OT_FMA(-y[7], x[0], -0.5f);
    const V w52 = OT_FMA(y[3], x[1], 0.5f);

    const V p53 = w51 * w52;

    const V w54 = x[2] + y[12];
    const V w55 = y[8] + x[3];

    const V p56 = w54 * w55;

    const V w57 = x[2] + y[13];
    const V w58 = y[9] + x[3];

    const V p59 = w57 * w58;

    const V w60 = x[2] + y[14];
    const V w61 = y[10] + x[3];

    const V p62 = w60 * w61;

    const V w63 = x[2] + y[15];
    const V w64 = y[11] + x[3];

    const V p65 = w63 * w64;

    const V w66 = x[6] + y[12];
    const V w67 = y[8] + x[7];

    const V p68 = w66 * w67;

    const V w69 = x[6] + y[13];
    const V w70 = y[9] + x[7];

    const V p71 = w69 * w70;

    const V w72 = x[6] + y[14];
    const V w73 = y[10] + x[7];

    const V p74 = w72 * w73;

    const V w75 = x[6] + y[15];
    const V w76 = y[11] + x[7];

    const V p77 = w75 * w76;

    const V w78 = x[10] + y[12];
    const V w79 = y[8] + x[11];

    const V p80 = w78 * w79;

    const V w81 = x[10] + y[13];
    const V w82 = y[9] + x[11];

    const V p83 = w81 * w82;

    const V w84 = x[10] + y[14];
    const V w85 = y[10] + x[11];

    const V p86 = w84 * w85;

    const V w87 = x[10] + y[15];
    const V w88 = y[11] + x[11];

    const V p89 = w87 * w88;
    const V p90 = x[2] * x[3];
    const V p91 = x[6] * x[7];
    const V p92 = x[10] * x[11];
    const V p93 = y[8] * y[12];
    const V p94 = y[9] * y[13];
    const V p95 = y[10] * y[14];
    const V p96 = y[11] * y[15];

    const V w97 = OT_FMA(0.5f*p2, p38, -0.5f);
    const V w98 = OT_FMA(OT_FMA(p91, p5, 0.5f), p41, -0.5f) - w97;
    const V w99 = OT_FMA(OT_FMA(p92, p8, 0.5f), p44, -0.5f) - w97;
    const V w100 = p2 + p93;
    const V w101 = p11 + p94;
    const V w102 = p20 + p95;
    const V w103 = p29 + p96;
    out[0] = p56 - p38 - p90 - w100;
    out[1] = p59 - p47 - p90 - w101;
    out[2] = p62 - p50 - p90 - w102;
    out[3] = p65 - p53 - p90 - w103;
    out[4] = p68 + p5 - w98 - w100;
    out[5] = p71 + p14 - w98 - w101;
    out[6] = p74 + p23 - w98 - w102;
    out[7] = p77 + p32 - w98 - w103;
    out[8] = p80 + p8 - w99 - w100;
    out[9] = p83 + p17 - w99 - w101;
    out[10] = p86 + p26 - w99 - w102;
    out[11] = p89 + p35 - w99 - w103;
