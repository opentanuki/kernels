/* Generated from circuit C011971,
 * polynomial-multiplication-36-products-m9-n9.txt by tools/circuit_body.py:
 * 36 products and 139 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];
    const V w2 = x[2] * y[2];

    const V w3 = x[0] + x[1];
    const V w4 = y[0] + y[1];

    const V w5 = w3 * w4;

    const V w6 = w0 + w1;
    const V w7 = w5 - w6;
    const V w8 = x[0] + x[2];
    const V w9 = y[0] + y[2];

    const V w10 = w8 * w9;

    const V w11 = w0 + w2;
    const V w12 = w10 - w11;
    const V w13 = w1 + w12;
    const V w14 = x[1] + x[2];
    const V w15 = y[1] + y[2];

    const V w16 = w14 * w15;

    const V w17 = w1 + w2;
    const V w18 = w16 - w17;

    const V w19 = x[3] * y[3];
    const V w20 = x[4] * y[4];
    const V w21 = x[5] * y[5];

    const V w22 = x[3] + x[4];
    const V w23 = y[3] + y[4];

    const V w24 = w22 * w23;

    const V w25 = w19 + w20;
    const V w26 = w24 - w25;
    const V w27 = x[3] + x[5];
    const V w28 = y[3] + y[5];

    const V w29 = w27 * w28;

    const V w30 = w19 + w21;
    const V w31 = w29 - w30;
    const V w32 = w20 + w31;
    const V w33 = x[4] + x[5];
    const V w34 = y[4] + y[5];

    const V w35 = w33 * w34;

    const V w36 = w20 + w21;
    const V w37 = w35 - w36;

    const V w38 = x[6] * y[6];
    const V w39 = x[7] * y[7];
    const V w40 = x[8] * y[8];

    const V w41 = x[6] + x[7];
    const V w42 = y[6] + y[7];

    const V w43 = w41 * w42;

    const V w44 = w38 + w39;
    const V w45 = w43 - w44;
    const V w46 = x[6] + x[8];
    const V w47 = y[6] + y[8];

    const V w48 = w46 * w47;

    const V w49 = w38 + w40;
    const V w50 = w48 - w49;
    const V w51 = w39 + w50;
    const V w52 = x[7] + x[8];
    const V w53 = y[7] + y[8];

    const V w54 = w52 * w53;

    const V w55 = w39 + w40;
    const V w56 = w54 - w55;
    const V w57 = x[0] + x[3];
    const V w58 = x[1] + x[4];
    const V w59 = x[2] + x[5];
    const V w60 = y[0] + y[3];
    const V w61 = y[1] + y[4];
    const V w62 = y[2] + y[5];

    const V w63 = w57 * w60;
    const V w64 = w58 * w61;
    const V w65 = w59 * w62;

    const V w66 = w57 + w58;
    const V w67 = w60 + w61;

    const V w68 = w66 * w67;

    const V w69 = w63 + w64;
    const V w70 = w68 - w69;
    const V w71 = w57 + w59;
    const V w72 = w60 + w62;

    const V w73 = w71 * w72;

    const V w74 = w63 + w65;
    const V w75 = w73 - w74;
    const V w76 = w64 + w75;
    const V w77 = w58 + w59;
    const V w78 = w61 + w62;

    const V w79 = w77 * w78;

    const V w80 = w64 + w65;
    const V w81 = w79 - w80;
    const V w82 = w0 + w19;
    const V w83 = w7 + w26;
    const V w84 = w13 + w32;
    const V w85 = w18 + w37;
    const V w86 = w2 + w21;
    const V w87 = w63 - w82;
    const V w88 = w70 - w83;
    out[5] = w76 - w84;
    const V w90 = w81 - w85;
    const V w91 = w65 - w86;
    out[3] = w18 + w87;
    out[4] = w2 + w88;
    const V w94 = w19 + w90;
    const V w95 = w26 + w91;
    const V w96 = x[0] + x[6];
    const V w97 = x[1] + x[7];
    const V w98 = x[2] + x[8];
    const V w99 = y[0] + y[6];
    const V w100 = y[1] + y[7];
    const V w101 = y[2] + y[8];

    const V w102 = w96 * w99;
    const V w103 = w97 * w100;
    const V w104 = w98 * w101;

    const V w105 = w96 + w97;
    const V w106 = w99 + w100;

    const V w107 = w105 * w106;

    const V w108 = w102 + w103;
    const V w109 = w107 - w108;
    const V w110 = w96 + w98;
    const V w111 = w99 + w101;

    const V w112 = w110 * w111;

    const V w113 = w102 + w104;
    const V w114 = w112 - w113;
    const V w115 = w103 + w114;
    const V w116 = w97 + w98;
    const V w117 = w100 + w101;

    const V w118 = w116 * w117;

    const V w119 = w103 + w104;
    const V w120 = w118 - w119;
    const V w121 = w0 + w38;
    const V w122 = w7 + w45;
    const V w123 = w13 + w51;
    const V w124 = w18 + w56;
    const V w125 = w2 + w40;
    const V w126 = w102 - w121;
    const V w127 = w109 - w122;
    const V w128 = w115 - w123;
    const V w129 = w120 - w124;
    const V w130 = w104 - w125;
    out[6] = w94 + w126;
    out[7] = w95 + w127;
    out[8] = w32 + w128;
    const V w134 = w37 + w129;
    const V w135 = w21 + w130;
    const V w136 = x[3] + x[6];
    const V w137 = x[4] + x[7];
    const V w138 = x[5] + x[8];
    const V w139 = y[3] + y[6];
    const V w140 = y[4] + y[7];
    const V w141 = y[5] + y[8];

    const V w142 = w136 * w139;
    const V w143 = w137 * w140;
    const V w144 = w138 * w141;

    const V w145 = w136 + w137;
    const V w146 = w139 + w140;

    const V w147 = w145 * w146;

    const V w148 = w142 + w143;
    const V w149 = w147 - w148;
    const V w150 = w136 + w138;
    const V w151 = w139 + w141;

    const V w152 = w150 * w151;

    const V w153 = w142 + w144;
    const V w154 = w152 - w153;
    const V w155 = w143 + w154;
    const V w156 = w137 + w138;
    const V w157 = w140 + w141;

    const V w158 = w156 * w157;

    const V w159 = w143 + w144;
    const V w160 = w158 - w159;
    const V w161 = w19 + w38;
    const V w162 = w26 + w45;
    const V w163 = w32 + w51;
    const V w164 = w37 + w56;
    const V w165 = w21 + w40;
    const V w166 = w142 - w161;
    const V w167 = w149 - w162;
    out[11] = w155 - w163;
    const V w169 = w160 - w164;
    const V w170 = w144 - w165;
    out[9] = w134 + w166;
    out[10] = w135 + w167;
    out[12] = w38 + w169;
    out[13] = w45 + w170;
    out[0] = w0;
    out[1] = w7;
    out[2] = w13;
    out[14] = w51;
    out[15] = w56;
    out[16] = w40;
