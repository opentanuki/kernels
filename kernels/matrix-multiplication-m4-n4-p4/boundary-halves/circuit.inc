/* Generated from circuit C001850,
 * matrix-multiplication-boundary-halves-m4-n4-p4.txt by
 * tools/circuit_body.py: 46 products and 150 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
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
    const V w84 = x[12] + y[4];
    const V w85 = y[0] + x[13];

    const V p86 = w84 * w85;

    const V w87 = x[14] + y[12];
    const V w88 = y[8] + x[15];

    const V p89 = w87 * w88;

    const V w90 = p86 + p89;
    const V w91 = x[12] + y[5];
    const V w92 = y[1] + x[13];

    const V p93 = w91 * w92;

    const V w94 = x[14] + y[13];
    const V w95 = y[9] + x[15];

    const V p96 = w94 * w95;

    const V w97 = p93 + p96;
    const V w98 = x[12] + y[6];
    const V w99 = y[2] + x[13];

    const V p100 = w98 * w99;

    const V w101 = x[14] + y[14];
    const V w102 = y[10] + x[15];

    const V p103 = w101 * w102;

    const V w104 = p100 + p103;
    const V w105 = x[12] + y[7];
    const V w106 = y[3] + x[13];

    const V p107 = w105 * w106;

    const V w108 = x[14] + y[15];
    const V w109 = y[11] + x[15];

    const V p110 = w108 * w109;

    const V w111 = p107 + p110;
    const V w112 = x[0] - y[4];
    const V w113 = y[0] - x[1];

    const V p114 = w112 * w113;

    const V w115 = x[2] - y[12];
    const V w116 = y[8] - x[3];

    const V p117 = w115 * w116;

    const V w118 = p114 + p117;
    const V w119 = x[0] - y[5];
    const V w120 = y[1] - x[1];

    const V p121 = w119 * w120;

    const V w122 = x[2] - y[13];
    const V w123 = y[9] - x[3];

    const V p124 = w122 * w123;

    const V w125 = p121 + p124;
    const V w126 = x[0] - y[6];
    const V w127 = y[2] - x[1];

    const V p128 = w126 * w127;

    const V w129 = x[2] - y[14];
    const V w130 = y[10] - x[3];

    const V p131 = w129 * w130;

    const V w132 = p128 + p131;
    const V w133 = x[0] - y[7];
    const V w134 = y[3] - x[1];

    const V p135 = w133 * w134;

    const V w136 = x[2] - y[15];
    const V w137 = y[11] - x[3];

    const V p138 = w136 * w137;

    const V w139 = p135 + p138;
    const V w140 = x[4] - y[4];
    const V w141 = y[0] - x[5];

    const V p142 = w140 * w141;

    const V w143 = x[6] - y[12];
    const V w144 = y[8] - x[7];

    const V p145 = w143 * w144;

    const V w146 = p142 + p145;
    const V w147 = x[8] - y[4];
    const V w148 = y[0] - x[9];

    const V p149 = w147 * w148;

    const V w150 = x[10] - y[12];
    const V w151 = y[8] - x[11];

    const V p152 = w150 * w151;

    const V w153 = p149 + p152;
    const V w154 = x[12] - y[4];
    const V w155 = y[0] - x[13];

    const V p156 = w154 * w155;

    const V w157 = x[14] - y[12];
    const V w158 = y[8] - x[15];

    const V p159 = w157 * w158;

    const V w160 = p156 + p159;
    const V w161 = OT_FMA(0.5f*w6, w118, 0.5f);
    const V w162 = OT_FMA(0.5f*w13, w125, 0.5f);
    const V w163 = OT_FMA(0.5f*w20, w132, 0.5f);
    const V w164 = OT_FMA(0.5f*w27, w139, 0.5f);
    const V w165 = OT_FMA(0.5f*w34, w146, 0.5f);
    const V w166 = OT_FMA(0.5f*w62, w153, 0.5f);
    const V w167 = OT_FMA(0.5f*w90, w160, 0.5f);
    const V w168 = w6 - w161;
    const V w169 = w13 - w162;
    const V w170 = w20 - w163;
    const V w171 = w27 - w164;
    const V w172 = w34 - w165;
    const V w173 = w62 - w166;
    const V w174 = w90 - w167;
    const V w175 = w172 - w168;
    const V w176 = w173 - w168;
    const V w177 = w174 - w168;
    out[5] = w41 - w175 - w169;
    out[6] = w48 - w175 - w170;
    out[7] = w55 - w175 - w171;
    out[9] = w69 - w176 - w169;
    out[10] = w76 - w176 - w170;
    out[11] = w83 - w176 - w171;
    out[13] = w97 - w177 - w169;
    out[14] = w104 - w177 - w170;
    out[15] = w111 - w177 - w171;
    out[0] = w161;
    out[1] = w162;
    out[2] = w163;
    out[3] = w164;
    out[4] = w165;
    out[8] = w166;
    out[12] = w167;
