/* Generated from circuit C001901,
 * matrix-multiplication-shifted-pairs-47-m4-n4-p4.txt by
 * tools/circuit_body.py: 47 products and 140 linear gates, of which 23 are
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

    const V w9 = w0 + x[12];
    const V w10 = w1 + x[13];

    const V p11 = w9 * w10;

    const V w12 = OT_FMA(y[5], x[0], -0.5f);
    const V w13 = OT_FMA(y[1], x[1], -0.5f);

    const V p14 = w12 * w13;

    const V w15 = w12 + x[4];
    const V w16 = w13 + x[5];

    const V p17 = w15 * w16;

    const V w18 = w12 + x[8];
    const V w19 = w13 + x[9];

    const V p20 = w18 * w19;

    const V w21 = w12 + x[12];
    const V w22 = w13 + x[13];

    const V p23 = w21 * w22;

    const V w24 = OT_FMA(y[6], x[0], -0.5f);
    const V w25 = OT_FMA(y[2], x[1], -0.5f);

    const V p26 = w24 * w25;

    const V w27 = w24 + x[4];
    const V w28 = w25 + x[5];

    const V p29 = w27 * w28;

    const V w30 = w24 + x[8];
    const V w31 = w25 + x[9];

    const V p32 = w30 * w31;

    const V w33 = w24 + x[12];
    const V w34 = w25 + x[13];

    const V p35 = w33 * w34;

    const V w36 = OT_FMA(y[7], x[0], -0.5f);
    const V w37 = OT_FMA(y[3], x[1], -0.5f);

    const V p38 = w36 * w37;

    const V w39 = w36 + x[4];
    const V w40 = w37 + x[5];

    const V p41 = w39 * w40;

    const V w42 = w36 + x[8];
    const V w43 = w37 + x[9];

    const V p44 = w42 * w43;

    const V w45 = w36 + x[12];
    const V w46 = w37 + x[13];

    const V p47 = w45 * w46;

    const V w48 = OT_FMA(-y[4], x[0], -0.5f);
    const V w49 = OT_FMA(y[0], x[1], 0.5f);

    const V p50 = w48 * w49;

    const V w51 = w48 + x[4];
    const V w52 = w49 - x[5];

    const V p53 = w51 * w52;

    const V w54 = w48 + x[8];
    const V w55 = w49 - x[9];

    const V p56 = w54 * w55;

    const V w57 = w48 + x[12];
    const V w58 = w49 - x[13];

    const V p59 = w57 * w58;

    const V w60 = OT_FMA(-y[5], x[0], -0.5f);
    const V w61 = OT_FMA(y[1], x[1], 0.5f);

    const V p62 = w60 * w61;

    const V w63 = OT_FMA(-y[6], x[0], -0.5f);
    const V w64 = OT_FMA(y[2], x[1], 0.5f);

    const V p65 = w63 * w64;

    const V w66 = OT_FMA(-y[7], x[0], -0.5f);
    const V w67 = OT_FMA(y[3], x[1], 0.5f);

    const V p68 = w66 * w67;

    const V w69 = x[2] + y[12];
    const V w70 = y[8] + x[3];

    const V p71 = w69 * w70;

    const V w72 = x[2] + y[13];
    const V w73 = y[9] + x[3];

    const V p74 = w72 * w73;

    const V w75 = x[2] + y[14];
    const V w76 = y[10] + x[3];

    const V p77 = w75 * w76;

    const V w78 = x[2] + y[15];
    const V w79 = y[11] + x[3];

    const V p80 = w78 * w79;

    const V w81 = x[6] + y[12];
    const V w82 = y[8] + x[7];

    const V p83 = w81 * w82;

    const V w84 = x[6] + y[13];
    const V w85 = y[9] + x[7];

    const V p86 = w84 * w85;

    const V w87 = x[6] + y[14];
    const V w88 = y[10] + x[7];

    const V p89 = w87 * w88;

    const V w90 = x[6] + y[15];
    const V w91 = y[11] + x[7];

    const V p92 = w90 * w91;

    const V w93 = x[10] + y[12];
    const V w94 = y[8] + x[11];

    const V p95 = w93 * w94;

    const V w96 = x[10] + y[13];
    const V w97 = y[9] + x[11];

    const V p98 = w96 * w97;

    const V w99 = x[10] + y[14];
    const V w100 = y[10] + x[11];

    const V p101 = w99 * w100;

    const V w102 = x[10] + y[15];
    const V w103 = y[11] + x[11];

    const V p104 = w102 * w103;

    const V w105 = x[14] + y[12];
    const V w106 = y[8] + x[15];

    const V p107 = w105 * w106;

    const V w108 = x[14] + y[13];
    const V w109 = y[9] + x[15];

    const V p110 = w108 * w109;

    const V w111 = x[14] + y[14];
    const V w112 = y[10] + x[15];

    const V p113 = w111 * w112;

    const V w114 = x[14] + y[15];
    const V w115 = y[11] + x[15];

    const V p116 = w114 * w115;
    const V p117 = x[2] * x[3];
    const V p118 = x[6] * x[7];
    const V p119 = x[10] * x[11];
    const V p120 = x[14] * x[15];
    const V p121 = y[8] * y[12];
    const V p122 = y[9] * y[13];
    const V p123 = y[10] * y[14];
    const V p124 = y[11] * y[15];

    const V w125 = OT_FMA(0.5f*p2, p50, -0.5f);
    const V w126 = OT_FMA(OT_FMA(p118, p5, 0.5f), p53, -0.5f) - w125;
    const V w127 = OT_FMA(OT_FMA(p119, p8, 0.5f), p56, -0.5f) - w125;
    const V w128 = OT_FMA(OT_FMA(p120, p11, 0.5f), p59, -0.5f) - w125;
    const V w129 = p2 + p121;
    const V w130 = p14 + p122;
    const V w131 = p26 + p123;
    const V w132 = p38 + p124;
    out[0] = p71 - p50 - p117 - w129;
    out[1] = p74 - p62 - p117 - w130;
    out[2] = p77 - p65 - p117 - w131;
    out[3] = p80 - p68 - p117 - w132;
    out[4] = p83 + p5 - w126 - w129;
    out[5] = p86 + p17 - w126 - w130;
    out[6] = p89 + p29 - w126 - w131;
    out[7] = p92 + p41 - w126 - w132;
    out[8] = p95 + p8 - w127 - w129;
    out[9] = p98 + p20 - w127 - w130;
    out[10] = p101 + p32 - w127 - w131;
    out[11] = p104 + p44 - w127 - w132;
    out[12] = p107 + p11 - w128 - w129;
    out[13] = p110 + p23 - w128 - w130;
    out[14] = p113 + p35 - w128 - w131;
    out[15] = p116 + p47 - w128 - w132;
