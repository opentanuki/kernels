/* Generated from circuit C011714,
 * split-octonion-multiplication-36-products.txt by tools/circuit_body.py: 36
 * products and 100 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 30 separate scalings and 3 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[7];
    const V w1 = 0.5f*w0;
    const V w2 = x[0] - x[7];
    const V w3 = 0.5f*w2;
    const V w4 = x[4] - x[1];
    const V w5 = 0.5f*w4;
    const V w6 = x[1] + x[4];
    const V w7 = 0.5f*w6;
    const V w8 = x[5] - x[2];
    const V w9 = 0.5f*w8;
    const V w10 = x[2] + x[5];
    const V w11 = 0.5f*w10;
    const V w12 = x[6] - x[3];
    const V w13 = 0.5f*w12;
    const V w14 = x[3] + x[6];
    const V w15 = 0.5f*w14;
    const V w16 = y[0] + y[7];
    const V w17 = 0.5f*w16;
    const V w18 = y[0] - y[7];
    const V w19 = 0.5f*w18;
    const V w20 = y[4] - y[1];
    const V w21 = 0.5f*w20;
    const V w22 = y[1] + y[4];
    const V w23 = 0.5f*w22;
    const V w24 = y[5] - y[2];
    const V w25 = 0.5f*w24;
    const V w26 = y[2] + y[5];
    const V w27 = 0.5f*w26;
    const V w28 = y[6] - y[3];
    const V w29 = 0.5f*w28;
    const V w30 = y[3] + y[6];
    const V w31 = 0.5f*w30;
    const V w32 = w1 + w3;
    const V w33 = w5 - w7;
    const V w34 = w9 - w11;
    const V w35 = w13 - w15;
    const V w36 = w1 - w3;
    const V w37 = w5 + w7;
    const V w38 = w9 + w11;
    const V w39 = w13 + w15;
    const V w40 = w17 - w19;
    const V w41 = w21 - w23;
    const V w42 = w25 - w27;
    const V w43 = w29 - w31;
    const V w44 = w17 + w19;
    const V w45 = w21 + w23;
    const V w46 = w25 + w27;
    const V w47 = w29 + w31;
    const V w48 = w32 + w34;
    const V w49 = w33 + w35;
    const V w50 = w40 + w42;
    const V w51 = w41 + w43;

    const V w52 = w48 * w50;
    const V w53 = w49 * w51;

    const V w54 = w52 + w53;

    const V w55 = w48 * w51;
    const V w56 = w49 * w50;

    const V w57 = w55 + w56;
    const V w58 = w32 - w34;
    const V w59 = w33 - w35;
    const V w60 = w40 - w42;
    const V w61 = w41 - w43;

    const V w62 = w58 * w60;
    const V w63 = w59 * w61;

    const V w64 = w62 + w63;

    const V w65 = w58 * w61;
    const V w66 = w59 * w60;

    const V w67 = w65 + w66;
    const V w68 = w54 + w64;
    const V w69 = 0.25f*w68;
    const V w70 = w57 + w67;
    const V w71 = 0.25f*w70;
    const V w72 = w54 - w64;
    const V w73 = 0.25f*w72;
    const V w74 = w57 - w67;
    const V w75 = 0.25f*w74;
    const V w76 = w36 + w38;
    const V w77 = w37 + w39;
    const V w78 = w44 + w46;
    const V w79 = w45 + w47;

    const V w80 = w76 * w78;
    const V w81 = w77 * w79;

    const V w82 = w80 + w81;

    const V w83 = w76 * w79;
    const V w84 = w77 * w78;

    const V w85 = w83 + w84;
    const V w86 = w36 - w38;
    const V w87 = w37 - w39;
    const V w88 = w44 - w46;
    const V w89 = w45 - w47;

    const V w90 = w86 * w88;
    const V w91 = w87 * w89;

    const V w92 = w90 + w91;

    const V w93 = w86 * w89;
    const V w94 = w87 * w88;

    const V w95 = w93 + w94;
    const V w96 = w82 + w92;
    const V w97 = 0.25f*w96;
    const V w98 = w85 + w95;
    const V w99 = 0.25f*w98;
    const V w100 = w82 - w92;
    const V w101 = 0.25f*w100;
    const V w102 = w85 - w95;
    const V w103 = 0.25f*w102;

    const V w104 = w19 * w32;

    const V w105 = w69 + w104;

    const V w106 = w21 * w33;
    const V w107 = w25 * w34;

    const V w108 = w106 + w107;

    const V w109 = w29 * w35;

    const V w110 = w108 + w109;
    const V w111 = w105 - w110;

    const V w112 = w19 * w36;

    const V w113 = w97 - w112;

    const V w114 = w21 * w37;
    const V w115 = w25 * w38;

    const V w116 = w114 + w115;

    const V w117 = w29 * w39;

    const V w118 = w116 + w117;
    const V w119 = w113 - w118;
    const V w120 = w111 + w119;
    const V w121 = w71 + w99;
    const V w122 = w73 + w101;
    const V w123 = w75 + w103;
    const V w124 = w111 - w119;
    const V w125 = w71 - w99;
    const V w126 = w73 - w101;
    const V w127 = w75 - w103;

    const V w128 = w25 * w13;
    const V w129 = w27 * w15;

    const V w130 = w128 + w129;
    const V w131 = 2*w130;
    const V w132 = w121 - w131;

    const V w133 = w29 * w5;
    const V w134 = w31 * w7;

    const V w135 = w133 + w134;
    const V w136 = 2*w135;
    const V w137 = w122 - w136;

    const V w138 = w21 * w9;
    const V w139 = w23 * w11;

    const V w140 = w138 + w139;
    const V w141 = 2*w140;
    const V w142 = w123 - w141;

    const V w143 = w31 * w9;
    const V w144 = w29 * w11;

    const V w145 = w143 + w144;
    const V w146 = 2*w145;
    const V w147 = w125 + w146;

    const V w148 = w23 * w13;
    const V w149 = w21 * w15;

    const V w150 = w148 + w149;
    const V w151 = 2*w150;
    const V w152 = w126 + w151;

    const V w153 = w27 * w5;
    const V w154 = w25 * w7;

    const V w155 = w153 + w154;
    const V w156 = 2*w155;
    const V w157 = w127 + w156;
    out[0] = w120 + w124;
    const V w159 = w132 + w147;
    const V w160 = w137 + w152;
    const V w161 = w142 + w157;
    out[4] = w132 - w147;
    out[5] = w137 - w152;
    out[6] = w142 - w157;
    out[7] = w120 - w124;
    out[1] = -w159;
    out[2] = -w160;
    out[3] = -w161;
