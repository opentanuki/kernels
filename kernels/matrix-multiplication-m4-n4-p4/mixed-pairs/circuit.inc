/* Generated from circuit C001862,
 * matrix-multiplication-mixed-pairs-m4-n4-p4.txt by tools/circuit_body.py:
 * 47 products and 143 linear gates, of which 7 are weighted gates OT_FMA(v,
 * u, w), with 7 separate scalings and 0 negations. Inputs x, y and output
 * out. */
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

    const V w45 = x[12] + y[7];
    const V w46 = y[3] + x[13];

    const V p47 = w45 * w46;

    const V w48 = x[2] + y[12];
    const V w49 = y[8] + x[3];

    const V p50 = w48 * w49;

    const V w51 = x[2] + y[13];
    const V w52 = y[9] + x[3];

    const V p53 = w51 * w52;

    const V w54 = x[2] + y[14];
    const V w55 = y[10] + x[3];

    const V p56 = w54 * w55;

    const V w57 = x[2] + y[15];
    const V w58 = y[11] + x[3];

    const V p59 = w57 * w58;

    const V w60 = x[6] + y[12];
    const V w61 = y[8] + x[7];

    const V p62 = w60 * w61;

    const V w63 = x[6] + y[13];
    const V w64 = y[9] + x[7];

    const V p65 = w63 * w64;

    const V w66 = x[6] + y[14];
    const V w67 = y[10] + x[7];

    const V p68 = w66 * w67;

    const V w69 = x[6] + y[15];
    const V w70 = y[11] + x[7];

    const V p71 = w69 * w70;

    const V w72 = x[10] + y[12];
    const V w73 = y[8] + x[11];

    const V p74 = w72 * w73;

    const V w75 = x[10] + y[13];
    const V w76 = y[9] + x[11];

    const V p77 = w75 * w76;

    const V w78 = x[10] + y[14];
    const V w79 = y[10] + x[11];

    const V p80 = w78 * w79;

    const V w81 = x[10] + y[15];
    const V w82 = y[11] + x[11];

    const V p83 = w81 * w82;

    const V w84 = x[14] + y[12];
    const V w85 = y[8] + x[15];

    const V p86 = w84 * w85;

    const V w87 = x[14] + y[13];
    const V w88 = y[9] + x[15];

    const V p89 = w87 * w88;

    const V w90 = x[14] + y[14];
    const V w91 = y[10] + x[15];

    const V p92 = w90 * w91;

    const V w93 = x[14] + y[15];
    const V w94 = y[11] + x[15];

    const V p95 = w93 * w94;
    const V p96 = x[2] * x[3];
    const V p97 = x[6] * x[7];
    const V p98 = x[10] * x[11];
    const V p99 = x[14] * x[15];
    const V p100 = y[8] * y[12];
    const V p101 = y[9] * y[13];
    const V p102 = y[10] * y[14];
    const V p103 = y[11] * y[15];

    const V w104 = x[0] - y[4];
    const V w105 = y[0] - x[1];

    const V p106 = w104 * w105;

    const V w107 = OT_FMA(0.5f*p2, p106, -0.5f);
    const V w108 = x[0] - y[5];
    const V w109 = y[1] - x[1];

    const V p110 = w108 * w109;

    const V w111 = OT_FMA(0.5f*p5, p110, -0.5f);
    const V w112 = x[0] - y[6];
    const V w113 = y[2] - x[1];

    const V p114 = w112 * w113;

    const V w115 = OT_FMA(0.5f*p8, p114, -0.5f);
    const V w116 = x[0] - y[7];
    const V w117 = y[3] - x[1];

    const V p118 = w116 * w117;

    const V w119 = OT_FMA(0.5f*p11, p118, -0.5f);
    const V w120 = x[4] - y[4];
    const V w121 = y[0] - x[5];

    const V p122 = w120 * w121;

    const V w123 = OT_FMA(0.5f*p14, p122, -0.5f);
    const V w124 = x[8] - y[4];
    const V w125 = y[0] - x[9];

    const V p126 = w124 * w125;

    const V w127 = OT_FMA(0.5f*p26, p126, -0.5f);
    const V w128 = x[12] - y[4];
    const V w129 = y[0] - x[13];

    const V p130 = w128 * w129;

    const V w131 = OT_FMA(0.5f*p38, p130, -0.5f);
    const V w132 = p97 + w123 - w107;
    const V w133 = p98 + w127 - w107;
    const V w134 = p99 + w131 - w107;
    const V w135 = p100 + w107;
    const V w136 = p101 + w111;
    const V w137 = p102 + w115;
    const V w138 = p103 + w119;
    out[0] = p2 + p50 - p96 - w135;
    out[1] = p5 + p53 - p96 - w136;
    out[2] = p8 + p56 - p96 - w137;
    out[3] = p11 + p59 - p96 - w138;
    out[4] = p14 + p62 - w132 - w135;
    out[5] = p17 + p65 - w132 - w136;
    out[6] = p20 + p68 - w132 - w137;
    out[7] = p23 + p71 - w132 - w138;
    out[8] = p26 + p74 - w133 - w135;
    out[9] = p29 + p77 - w133 - w136;
    out[10] = p32 + p80 - w133 - w137;
    out[11] = p35 + p83 - w133 - w138;
    out[12] = p38 + p86 - w134 - w135;
    out[13] = p41 + p89 - w134 - w136;
    out[14] = p44 + p92 - w134 - w137;
    out[15] = p47 + p95 - w134 - w138;
