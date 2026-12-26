/* Generated from circuit C001768,
 * matrix-multiplication-waksman-boundary-m3-n4-p4.txt by
 * tools/circuit_body.py: 36 products and 116 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + y[4];
    const V w1 = y[0] + x[1];

    const V p2 = w0 * w1;

    const V w3 = x[2] + y[12];
    const V w4 = y[8] + x[3];

    const V p5 = w3 * w4;

    const V w6 = p2 + p5;
    const V w7 = x[0] + y[5];
    const V w8 = y[1] + x[1];

    const V p9 = w7 * w8;

    const V w10 = x[2] + y[13];
    const V w11 = y[9] + x[3];

    const V p12 = w10 * w11;

    const V w13 = p9 + p12;
    const V w14 = x[0] + y[6];
    const V w15 = y[2] + x[1];

    const V p16 = w14 * w15;

    const V w17 = x[2] + y[14];
    const V w18 = y[10] + x[3];

    const V p19 = w17 * w18;

    const V w20 = p16 + p19;
    const V w21 = x[0] + y[7];
    const V w22 = y[3] + x[1];

    const V p23 = w21 * w22;

    const V w24 = x[2] + y[15];
    const V w25 = y[11] + x[3];

    const V p26 = w24 * w25;

    const V w27 = p23 + p26;
    const V w28 = x[4] + y[4];
    const V w29 = y[0] + x[5];

    const V p30 = w28 * w29;

    const V w31 = x[6] + y[12];
    const V w32 = y[8] + x[7];

    const V p33 = w31 * w32;

    const V w34 = p30 + p33;
    const V w35 = x[4] + y[5];
    const V w36 = y[1] + x[5];

    const V p37 = w35 * w36;

    const V w38 = x[6] + y[13];
    const V w39 = y[9] + x[7];

    const V p40 = w38 * w39;

    const V w41 = p37 + p40;
    const V w42 = x[4] + y[6];
    const V w43 = y[2] + x[5];

    const V p44 = w42 * w43;

    const V w45 = x[6] + y[14];
    const V w46 = y[10] + x[7];

    const V p47 = w45 * w46;

    const V w48 = p44 + p47;
    const V w49 = x[4] + y[7];
    const V w50 = y[3] + x[5];

    const V p51 = w49 * w50;

    const V w52 = x[6] + y[15];
    const V w53 = y[11] + x[7];

    const V p54 = w52 * w53;

    const V w55 = p51 + p54;
    const V w56 = x[8] + y[4];
    const V w57 = y[0] + x[9];

    const V p58 = w56 * w57;

    const V w59 = x[10] + y[12];
    const V w60 = y[8] + x[11];

    const V p61 = w59 * w60;

    const V w62 = p58 + p61;
    const V w63 = x[8] + y[5];
    const V w64 = y[1] + x[9];

    const V p65 = w63 * w64;

    const V w66 = x[10] + y[13];
    const V w67 = y[9] + x[11];

    const V p68 = w66 * w67;

    const V w69 = p65 + p68;
    const V w70 = x[8] + y[6];
    const V w71 = y[2] + x[9];

    const V p72 = w70 * w71;

    const V w73 = x[10] + y[14];
    const V w74 = y[10] + x[11];

    const V p75 = w73 * w74;

    const V w76 = p72 + p75;
    const V w77 = x[8] + y[7];
    const V w78 = y[3] + x[9];

    const V p79 = w77 * w78;

    const V w80 = x[10] + y[15];
    const V w81 = y[11] + x[11];

    const V p82 = w80 * w81;

    const V w83 = p79 + p82;
    const V w84 = x[0] - y[4];
    const V w85 = y[0] - x[1];

    const V p86 = w84 * w85;

    const V w87 = x[2] - y[12];
    const V w88 = y[8] - x[3];

    const V p89 = w87 * w88;

    const V w90 = p86 + p89;
    const V w91 = x[0] - y[5];
    const V w92 = y[1] - x[1];

    const V p93 = w91 * w92;

    const V w94 = x[2] - y[13];
    const V w95 = y[9] - x[3];

    const V p96 = w94 * w95;

    const V w97 = p93 + p96;
    const V w98 = x[0] - y[6];
    const V w99 = y[2] - x[1];

    const V p100 = w98 * w99;

    const V w101 = x[2] - y[14];
    const V w102 = y[10] - x[3];

    const V p103 = w101 * w102;

    const V w104 = p100 + p103;
    const V w105 = x[0] - y[7];
    const V w106 = y[3] - x[1];

    const V p107 = w105 * w106;

    const V w108 = x[2] - y[15];
    const V w109 = y[11] - x[3];

    const V p110 = w108 * w109;

    const V w111 = p107 + p110;
    const V w112 = x[4] - y[4];
    const V w113 = y[0] - x[5];

    const V p114 = w112 * w113;

    const V w115 = x[6] - y[12];
    const V w116 = y[8] - x[7];

    const V p117 = w115 * w116;

    const V w118 = p114 + p117;
    const V w119 = x[8] - y[4];
    const V w120 = y[0] - x[9];

    const V p121 = w119 * w120;

    const V w122 = x[10] - y[12];
    const V w123 = y[8] - x[11];

    const V p124 = w122 * w123;

    const V w125 = p121 + p124;
    const V w126 = OT_FMA(0.5f*w6, w90, 0.5f);
    const V w127 = OT_FMA(0.5f*w13, w97, 0.5f);
    const V w128 = OT_FMA(0.5f*w20, w104, 0.5f);
    const V w129 = OT_FMA(0.5f*w27, w111, 0.5f);
    const V w130 = OT_FMA(0.5f*w34, w118, 0.5f);
    const V w131 = OT_FMA(0.5f*w62, w125, 0.5f);
    const V w132 = w6 - w126;
    const V w133 = w13 - w127;
    const V w134 = w20 - w128;
    const V w135 = w27 - w129;
    const V w136 = w34 - w130;
    const V w137 = w62 - w131;
    const V w138 = w136 - w132;
    const V w139 = w137 - w132;
    out[5] = w41 - w138 - w133;
    out[6] = w48 - w138 - w134;
    out[7] = w55 - w138 - w135;
    out[9] = w69 - w139 - w133;
    out[10] = w76 - w139 - w134;
    out[11] = w83 - w139 - w135;
    out[0] = w126;
    out[1] = w127;
    out[2] = w128;
    out[3] = w129;
    out[4] = w130;
    out[8] = w131;
