/* Generated from circuit C011190,
 * truncated-polynomial-squaring-54-products-n16.txt by
 * tools/circuit_body.py: 54 products and 94 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 36 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[4];

    const V w2 = 2*w1;

    const V w3 = x[0] * x[8];

    const V w4 = 2*w3;

    const V w5 = x[4] * x[4];

    const V w6 = w4 + w5;

    const V w7 = x[0] * x[12];

    const V w8 = 2*w7;

    const V w9 = x[4] * x[8];

    const V w10 = 2*w9;
    const V w11 = w8 + w10;

    const V w12 = x[2] * x[2];
    const V w13 = x[2] * x[6];

    const V w14 = 2*w13;

    const V w15 = x[2] * x[10];

    const V w16 = 2*w15;

    const V w17 = x[6] * x[6];

    const V w18 = w16 + w17;

    const V w19 = x[2] * x[14];

    const V w20 = 2*w19;

    const V w21 = x[6] * x[10];

    const V w22 = 2*w21;
    const V w23 = w20 + w22;
    const V w24 = x[0] + x[2];
    const V w25 = x[4] + x[6];
    const V w26 = x[8] + x[10];
    const V w27 = x[12] + x[14];

    const V w28 = w24 * w24;
    const V w29 = w24 * w25;

    const V w30 = 2*w29;

    const V w31 = w24 * w26;

    const V w32 = 2*w31;

    const V w33 = w25 * w25;

    const V w34 = w32 + w33;

    const V w35 = w24 * w27;

    const V w36 = 2*w35;

    const V w37 = w25 * w26;

    const V w38 = 2*w37;
    const V w39 = w36 + w38;
    const V w40 = w28 - w0;
    const V w41 = w30 - w2;
    const V w42 = w34 - w6;
    const V w43 = w39 - w11;
    const V w44 = w40 - w12;
    const V w45 = w41 - w14;
    const V w46 = w42 - w18;
    const V w47 = w43 - w23;
    const V w48 = w2 + w12;
    const V w49 = w6 + w14;
    const V w50 = w11 + w18;

    const V w51 = x[1] * x[1];
    const V w52 = x[1] * x[5];

    const V w53 = 2*w52;

    const V w54 = x[1] * x[9];

    const V w55 = 2*w54;

    const V w56 = x[5] * x[5];

    const V w57 = w55 + w56;

    const V w58 = x[1] * x[13];

    const V w59 = 2*w58;

    const V w60 = x[5] * x[9];

    const V w61 = 2*w60;
    const V w62 = w59 + w61;

    const V w63 = x[3] * x[3];
    const V w64 = x[3] * x[7];

    const V w65 = 2*w64;

    const V w66 = x[3] * x[11];

    const V w67 = 2*w66;

    const V w68 = x[7] * x[7];

    const V w69 = w67 + w68;

    const V w70 = x[3] * x[15];

    const V w71 = 2*w70;

    const V w72 = x[7] * x[11];

    const V w73 = 2*w72;
    const V w74 = w71 + w73;
    const V w75 = x[1] + x[3];
    const V w76 = x[5] + x[7];
    const V w77 = x[9] + x[11];
    const V w78 = x[13] + x[15];

    const V w79 = w75 * w75;
    const V w80 = w75 * w76;

    const V w81 = 2*w80;

    const V w82 = w75 * w77;

    const V w83 = 2*w82;

    const V w84 = w76 * w76;

    const V w85 = w83 + w84;

    const V w86 = w75 * w78;

    const V w87 = 2*w86;

    const V w88 = w76 * w77;

    const V w89 = 2*w88;
    const V w90 = w87 + w89;
    const V w91 = w79 - w51;
    const V w92 = w81 - w53;
    const V w93 = w85 - w57;
    const V w94 = w90 - w62;
    const V w95 = w91 - w63;
    const V w96 = w92 - w65;
    const V w97 = w93 - w69;
    const V w98 = w94 - w74;
    const V w99 = w53 + w63;
    const V w100 = w57 + w65;
    const V w101 = w62 + w69;
    const V w102 = x[0] + x[1];
    const V w103 = x[2] + x[3];
    const V w104 = x[4] + x[5];
    const V w105 = x[6] + x[7];
    const V w106 = x[8] + x[9];
    const V w107 = x[10] + x[11];
    const V w108 = x[12] + x[13];
    const V w109 = x[14] + x[15];

    const V w110 = w102 * w102;
    const V w111 = w102 * w104;

    const V w112 = 2*w111;

    const V w113 = w102 * w106;

    const V w114 = 2*w113;

    const V w115 = w104 * w104;

    const V w116 = w114 + w115;

    const V w117 = w102 * w108;

    const V w118 = 2*w117;

    const V w119 = w104 * w106;

    const V w120 = 2*w119;
    const V w121 = w118 + w120;

    const V w122 = w103 * w103;
    const V w123 = w103 * w105;

    const V w124 = 2*w123;

    const V w125 = w103 * w107;

    const V w126 = 2*w125;

    const V w127 = w105 * w105;

    const V w128 = w126 + w127;

    const V w129 = w103 * w109;

    const V w130 = 2*w129;

    const V w131 = w105 * w107;

    const V w132 = 2*w131;
    const V w133 = w130 + w132;
    const V w134 = w102 + w103;
    const V w135 = w104 + w105;
    const V w136 = w106 + w107;
    const V w137 = w108 + w109;

    const V w138 = w134 * w134;
    const V w139 = w134 * w135;

    const V w140 = 2*w139;

    const V w141 = w134 * w136;

    const V w142 = 2*w141;

    const V w143 = w135 * w135;

    const V w144 = w142 + w143;

    const V w145 = w134 * w137;

    const V w146 = 2*w145;

    const V w147 = w135 * w136;

    const V w148 = 2*w147;
    const V w149 = w146 + w148;
    const V w150 = w138 - w110;
    const V w151 = w140 - w112;
    const V w152 = w144 - w116;
    const V w153 = w149 - w121;
    const V w154 = w150 - w122;
    const V w155 = w151 - w124;
    const V w156 = w152 - w128;
    const V w157 = w153 - w133;
    const V w158 = w112 + w122;
    const V w159 = w116 + w124;
    const V w160 = w121 + w128;
    const V w161 = w110 - w0;
    const V w162 = w154 - w44;
    const V w163 = w158 - w48;
    const V w164 = w155 - w45;
    const V w165 = w159 - w49;
    const V w166 = w156 - w46;
    const V w167 = w160 - w50;
    const V w168 = w157 - w47;
    out[1] = w161 - w51;
    out[3] = w162 - w95;
    out[5] = w163 - w99;
    out[7] = w164 - w96;
    out[9] = w165 - w100;
    out[11] = w166 - w97;
    out[13] = w167 - w101;
    out[15] = w168 - w98;
    out[2] = w44 + w51;
    out[4] = w48 + w95;
    out[6] = w45 + w99;
    out[8] = w49 + w96;
    out[10] = w46 + w100;
    out[12] = w50 + w97;
    out[14] = w47 + w101;
    out[0] = w0;
