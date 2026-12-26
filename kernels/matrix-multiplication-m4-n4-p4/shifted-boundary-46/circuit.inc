/* Generated from circuit C001896,
 * matrix-multiplication-shifted-boundary-46-m4-n4-p4.txt by
 * tools/circuit_body.py: 46 products and 149 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + y[4];
    const V w1 = y[0] + x[1];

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

    const V w12 = x[2] + y[12];
    const V w13 = y[8] + x[3];

    const V p14 = w12 * w13;

    const V w15 = w12 + x[6];
    const V w16 = w13 + x[7];

    const V p17 = w15 * w16;

    const V w18 = w12 + x[10];
    const V w19 = w13 + x[11];

    const V p20 = w18 * w19;

    const V w21 = w12 + x[14];
    const V w22 = w13 + x[15];

    const V p23 = w21 * w22;

    const V w24 = x[0] + y[5];
    const V w25 = y[1] + x[1];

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

    const V w36 = x[2] + y[13];
    const V w37 = y[9] + x[3];

    const V p38 = w36 * w37;

    const V w39 = w36 + x[6];
    const V w40 = w37 + x[7];

    const V p41 = w39 * w40;

    const V w42 = w36 + x[10];
    const V w43 = w37 + x[11];

    const V p44 = w42 * w43;

    const V w45 = w36 + x[14];
    const V w46 = w37 + x[15];

    const V p47 = w45 * w46;

    const V w48 = x[0] + y[6];
    const V w49 = y[2] + x[1];

    const V p50 = w48 * w49;

    const V w51 = w48 + x[4];
    const V w52 = w49 + x[5];

    const V p53 = w51 * w52;

    const V w54 = w48 + x[8];
    const V w55 = w49 + x[9];

    const V p56 = w54 * w55;

    const V w57 = w48 + x[12];
    const V w58 = w49 + x[13];

    const V p59 = w57 * w58;

    const V w60 = x[2] + y[14];
    const V w61 = y[10] + x[3];

    const V p62 = w60 * w61;

    const V w63 = w60 + x[6];
    const V w64 = w61 + x[7];

    const V p65 = w63 * w64;

    const V w66 = w60 + x[10];
    const V w67 = w61 + x[11];

    const V p68 = w66 * w67;

    const V w69 = w60 + x[14];
    const V w70 = w61 + x[15];

    const V p71 = w69 * w70;

    const V w72 = x[0] + y[7];
    const V w73 = y[3] + x[1];

    const V p74 = w72 * w73;

    const V w75 = w72 + x[4];
    const V w76 = w73 + x[5];

    const V p77 = w75 * w76;

    const V w78 = w72 + x[8];
    const V w79 = w73 + x[9];

    const V p80 = w78 * w79;

    const V w81 = w72 + x[12];
    const V w82 = w73 + x[13];

    const V p83 = w81 * w82;

    const V w84 = x[2] + y[15];
    const V w85 = y[11] + x[3];

    const V p86 = w84 * w85;

    const V w87 = w84 + x[6];
    const V w88 = w85 + x[7];

    const V p89 = w87 * w88;

    const V w90 = w84 + x[10];
    const V w91 = w85 + x[11];

    const V p92 = w90 * w91;

    const V w93 = w84 + x[14];
    const V w94 = w85 + x[15];

    const V p95 = w93 * w94;

    const V w96 = p2 + p14;
    const V w97 = p5 + p17;
    const V w98 = p8 + p20;
    const V w99 = p11 + p23;
    const V w100 = p26 + p38;
    const V w101 = p29 + p41;
    const V w102 = p32 + p44;
    const V w103 = p35 + p47;
    const V w104 = p50 + p62;
    const V w105 = p53 + p65;
    const V w106 = p56 + p68;
    const V w107 = p59 + p71;
    const V w108 = p74 + p86;
    const V w109 = p77 + p89;
    const V w110 = p80 + p92;
    const V w111 = p83 + p95;
    const V w112 = x[0] - y[4];
    const V w113 = y[0] - x[1];

    const V p114 = w112 * w113;

    const V w115 = w112 + x[4];
    const V w116 = w113 - x[5];

    const V p117 = w115 * w116;

    const V w118 = w112 + x[8];
    const V w119 = w113 - x[9];

    const V p120 = w118 * w119;

    const V w121 = w112 + x[12];
    const V w122 = w113 - x[13];

    const V p123 = w121 * w122;

    const V w124 = x[2] - y[12];
    const V w125 = y[8] - x[3];

    const V p126 = w124 * w125;

    const V w127 = w124 + x[6];
    const V w128 = w125 - x[7];

    const V p129 = w127 * w128;

    const V w130 = w124 + x[10];
    const V w131 = w125 - x[11];

    const V p132 = w130 * w131;

    const V w133 = w124 + x[14];
    const V w134 = w125 - x[15];

    const V p135 = w133 * w134;

    const V w136 = x[0] - y[5];
    const V w137 = y[1] - x[1];

    const V p138 = w136 * w137;

    const V w139 = x[2] - y[13];
    const V w140 = y[9] - x[3];

    const V p141 = w139 * w140;

    const V w142 = x[0] - y[6];
    const V w143 = y[2] - x[1];

    const V p144 = w142 * w143;

    const V w145 = x[2] - y[14];
    const V w146 = y[10] - x[3];

    const V p147 = w145 * w146;

    const V w148 = x[0] - y[7];
    const V w149 = y[3] - x[1];

    const V p150 = w148 * w149;

    const V w151 = x[2] - y[15];
    const V w152 = y[11] - x[3];

    const V p153 = w151 * w152;

    const V w154 = p114 + p126;
    const V w155 = p117 + p129;
    const V w156 = p120 + p132;
    const V w157 = p123 + p135;
    const V w158 = p138 + p141;
    const V w159 = p144 + p147;
    const V w160 = p150 + p153;
    const V w161 = OT_FMA(0.5f*w96, w154, 0.5f);
    out[1] = OT_FMA(0.5f*w100, w158, 0.5f);
    out[2] = OT_FMA(0.5f*w104, w159, 0.5f);
    out[3] = OT_FMA(0.5f*w108, w160, 0.5f);
    const V w165 = OT_FMA(0.5f*w97, w155, 0.5f) - w161;
    const V w166 = w97 - w96 - w165;
    out[5] = w101 - w100 - w166;
    out[6] = w105 - w104 - w166;
    out[7] = w109 - w108 - w166;
    const V w170 = OT_FMA(0.5f*w98, w156, 0.5f) - w161;
    const V w171 = w98 - w96 - w170;
    out[9] = w102 - w100 - w171;
    out[10] = w106 - w104 - w171;
    out[11] = w110 - w108 - w171;
    const V w175 = OT_FMA(0.5f*w99, w157, 0.5f) - w161;
    const V w176 = w99 - w96 - w175;
    out[13] = w103 - w100 - w176;
    out[14] = w107 - w104 - w176;
    out[15] = w111 - w108 - w176;
    out[0] = w161;
    out[4] = w165;
    out[8] = w170;
    out[12] = w175;
