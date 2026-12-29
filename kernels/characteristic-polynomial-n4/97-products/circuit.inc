/* Generated from circuit C011737,
 * characteristic-polynomial-97-products-n4.txt by tools/circuit_body.py: 97
 * products and 71 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 13 negations. Inputs x and output out. */
    const V w1 = x[1] * x[5];
    const V w2 = x[2] * x[9];
    const V w3 = x[3] * x[13];

    const V w4 = w1 + w2;
    const V w5 = w4 + w3;

    const V w6 = x[1] * x[6];
    const V w7 = x[2] * x[10];
    const V w8 = x[3] * x[14];

    const V w9 = w6 + w7;
    const V w10 = w9 + w8;

    const V w11 = x[1] * x[7];
    const V w12 = x[2] * x[11];
    const V w13 = x[3] * x[15];

    const V w14 = w11 + w12;
    const V w15 = w14 + w13;

    const V w16 = x[5] * x[5];
    const V w17 = x[6] * x[9];
    const V w18 = x[7] * x[13];

    const V w19 = w16 + w17;
    const V w20 = w19 + w18;

    const V w21 = x[5] * x[6];
    const V w22 = x[6] * x[10];
    const V w23 = x[7] * x[14];

    const V w24 = w21 + w22;
    const V w25 = w24 + w23;

    const V w26 = x[5] * x[7];
    const V w27 = x[6] * x[11];
    const V w28 = x[7] * x[15];

    const V w29 = w26 + w27;
    const V w30 = w29 + w28;

    const V w31 = x[9] * x[5];
    const V w32 = x[10] * x[9];
    const V w33 = x[11] * x[13];

    const V w34 = w31 + w32;
    const V w35 = w34 + w33;

    const V w36 = x[9] * x[6];
    const V w37 = x[10] * x[10];
    const V w38 = x[11] * x[14];

    const V w39 = w36 + w37;
    const V w40 = w39 + w38;

    const V w41 = x[9] * x[7];
    const V w42 = x[10] * x[11];
    const V w43 = x[11] * x[15];

    const V w44 = w41 + w42;
    const V w45 = w44 + w43;

    const V w46 = x[13] * x[5];
    const V w47 = x[14] * x[9];
    const V w48 = x[15] * x[13];

    const V w49 = w46 + w47;
    const V w50 = w49 + w48;

    const V w51 = x[13] * x[6];
    const V w52 = x[14] * x[10];
    const V w53 = x[15] * x[14];

    const V w54 = w51 + w52;
    const V w55 = w54 + w53;

    const V w56 = x[13] * x[7];
    const V w57 = x[14] * x[11];
    const V w58 = x[15] * x[15];

    const V w59 = w56 + w57;
    const V w60 = w59 + w58;

    const V w61 = w20 * x[4];
    const V w62 = w25 * x[8];
    const V w63 = w30 * x[12];

    const V w64 = w61 + w62;
    const V w65 = w64 + w63;

    const V w66 = w35 * x[4];
    const V w67 = w40 * x[8];
    const V w68 = w45 * x[12];

    const V w69 = w66 + w67;
    const V w70 = w69 + w68;

    const V w71 = w50 * x[4];
    const V w72 = w55 * x[8];
    const V w73 = w60 * x[12];

    const V w74 = w71 + w72;
    const V w75 = w74 + w73;
    const V w76 = -x[0];

    const V w77 = x[1] * x[4];
    const V w78 = x[2] * x[8];
    const V w79 = x[3] * x[12];

    const V w80 = w77 + w78;
    const V w81 = w80 + w79;
    const V w82 = -w81;

    const V w83 = w5 * x[4];
    const V w84 = w10 * x[8];
    const V w85 = w15 * x[12];

    const V w86 = w83 + w84;
    const V w87 = w86 + w85;
    const V w88 = -w87;

    const V w89 = x[1] * w65;
    const V w90 = x[2] * w70;
    const V w91 = x[3] * w75;

    const V w92 = w89 + w90;
    const V w93 = w92 + w91;
    const V w94 = -w93;

    const V w95 = x[6] * x[10];
    const V w96 = x[7] * x[14];

    const V w97 = w95 + w96;

    const V w98 = x[6] * x[11];
    const V w99 = x[7] * x[15];

    const V w100 = w98 + w99;

    const V w101 = x[10] * x[10];
    const V w102 = x[11] * x[14];

    const V w103 = w101 + w102;

    const V w104 = x[10] * x[11];
    const V w105 = x[11] * x[15];

    const V w106 = w104 + w105;

    const V w107 = x[14] * x[10];
    const V w108 = x[15] * x[14];

    const V w109 = w107 + w108;

    const V w110 = x[14] * x[11];
    const V w111 = x[15] * x[15];

    const V w112 = w110 + w111;

    const V w113 = w103 * x[9];
    const V w114 = w106 * x[13];

    const V w115 = w113 + w114;

    const V w116 = w109 * x[9];
    const V w117 = w112 * x[13];

    const V w118 = w116 + w117;
    const V w119 = -x[5];

    const V w120 = x[6] * x[9];
    const V w121 = x[7] * x[13];

    const V w122 = w120 + w121;
    const V w123 = -w122;

    const V w124 = w97 * x[9];
    const V w125 = w100 * x[13];

    const V w126 = w124 + w125;
    const V w127 = -w126;

    const V w128 = x[6] * w115;
    const V w129 = x[7] * w118;

    const V w130 = w128 + w129;
    const V w131 = -w130;

    const V w132 = x[11] * x[15];
    const V w133 = x[15] * x[15];
    const V w134 = w133 * x[14];

    const V w135 = -x[10];

    const V w136 = x[11] * x[14];

    const V w137 = -w136;

    const V w138 = w132 * x[14];

    const V w139 = -w138;

    const V w140 = x[11] * w134;

    const V w141 = -w140;
    const V w142 = -x[15];
    const V w143 = w119 + w76;

    const V w144 = w76 * w119;

    const V w145 = w123 + w144;
    const V w146 = w145 + w82;

    const V w147 = w76 * w123;
    const V w148 = w82 * w119;

    const V w149 = w127 + w147;
    const V w150 = w148 + w88;
    const V w151 = w149 + w150;

    const V w152 = w76 * w127;
    const V w153 = w82 * w123;
    const V w154 = w88 * w119;

    const V w155 = w131 + w152;
    const V w156 = w153 + w154;
    const V w157 = w155 + w156;
    const V w158 = w157 + w94;
    const V w159 = w142 + w135;

    const V w160 = w135 * w142;

    const V w161 = w160 + w137;

    const V w162 = w137 * w142;

    const V w163 = w162 + w139;

    const V w164 = w139 * w142;

    const V w165 = w164 + w141;
    out[3] = w159 + w143;

    const V w167 = w143 * w159;

    const V w168 = w161 + w167;
    out[2] = w168 + w146;

    const V w170 = w143 * w161;
    const V w171 = w146 * w159;

    const V w172 = w163 + w170;
    const V w173 = w171 + w151;
    out[1] = w172 + w173;

    const V w175 = w143 * w163;
    const V w176 = w146 * w161;
    const V w177 = w151 * w159;

    const V w178 = w165 + w175;
    const V w179 = w176 + w177;
    const V w180 = w178 + w179;
    out[0] = w180 + w158;
