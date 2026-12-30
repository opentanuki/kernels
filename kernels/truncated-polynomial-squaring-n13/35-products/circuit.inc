/* Generated from circuit C012112,
 * truncated-polynomial-squaring-35-products-n13.txt by
 * tools/circuit_body.py: 35 products and 98 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[6];
    const V w1 = 2*x[7];
    const V w2 = 2*x[8];
    const V w3 = 2*x[9];
    const V w4 = 2*x[10];
    const V w5 = 2*x[11];
    const V w6 = 2*x[12];
    const V w7 = x[2] + x[5];
    const V w8 = x[3] + w0;
    const V w9 = x[4] + w1;
    const V w10 = x[5] + w2;
    const V w11 = w0 + w3;
    const V w12 = w7 + w9;
    const V w13 = w8 + w10;
    const V w14 = w9 + w11;
    const V w15 = w12 + w13;

    const V w16 = x[5] * w15;

    const V w17 = x[5] - x[4];

    const V w18 = w17 * w13;

    const V w19 = w13 + w14;

    const V w20 = x[4] * w19;

    const V w21 = w16 - w18;
    const V w22 = w20 + w18;
    const V w23 = x[5] - x[3];
    const V w24 = w9 + w10;

    const V w25 = w23 * w24;

    const V w26 = w23 - x[4];

    const V w27 = w26 * w10;

    const V w28 = w10 + w11;

    const V w29 = x[4] * w28;

    const V w30 = w25 - w27;
    const V w31 = w29 + w27;
    const V w32 = w9 + w11;

    const V w33 = x[3] * w32;

    const V w34 = w21 - w30;
    const V w35 = w22 - w31;
    const V w36 = w33 + w30;
    const V w37 = x[3] - x[0];
    const V w38 = x[4] - x[1];
    const V w39 = x[5] - x[2];
    const V w40 = x[5] + w1;
    const V w41 = w0 + w2;
    const V w42 = w1 + w3;
    const V w43 = w40 + w41;

    const V w44 = w39 * w43;

    const V w45 = w39 - w38;

    const V w46 = w45 * w41;

    const V w47 = w41 + w42;

    const V w48 = w38 * w47;

    const V w49 = w44 - w46;
    const V w50 = w48 + w46;
    const V w51 = w39 - w37;
    const V w52 = w1 + w2;

    const V w53 = w51 * w52;

    const V w54 = w51 - w38;

    const V w55 = w54 * w2;

    const V w56 = w2 + w3;

    const V w57 = w38 * w56;

    const V w58 = w53 - w55;
    const V w59 = w57 + w55;
    const V w60 = w1 + w3;

    const V w61 = w37 * w60;

    const V w62 = w49 - w58;
    const V w63 = w50 - w59;
    const V w64 = w61 + w58;
    const V w65 = x[5] + w2;
    const V w66 = w0 + w3;
    const V w67 = w1 + w4;
    const V w68 = w2 + w5;
    const V w69 = w3 + w6;
    const V w70 = w65 + w67;
    const V w71 = w66 + w68;
    const V w72 = w67 + w69;
    const V w73 = w70 + w71;

    const V w74 = x[2] * w73;

    const V w75 = x[2] - x[1];

    const V w76 = w75 * w71;

    const V w77 = w71 + w72;

    const V w78 = x[1] * w77;

    const V w79 = w74 - w76;
    const V w80 = w78 + w76;
    const V w81 = x[2] - x[0];
    const V w82 = w67 + w68;

    const V w83 = w81 * w82;

    const V w84 = w81 - x[1];

    const V w85 = w84 * w68;

    const V w86 = w68 + w69;

    const V w87 = x[1] * w86;

    const V w88 = w83 - w85;
    const V w89 = w87 + w85;
    const V w90 = w67 + w69;

    const V w91 = x[0] * w90;

    const V w92 = w79 - w88;
    const V w93 = w80 - w89;
    const V w94 = w91 + w88;
    out[7] = w34 - w62;
    out[8] = w35 - w63;
    out[9] = w36 - w64;
    out[10] = w92 + w62;
    out[11] = w93 + w63;
    const V w100 = w94 + w64;

    const V w101 = x[6] * x[6];

    out[12] = w100 + w101;
    const V w103 = 2*x[3];
    const V w104 = 2*x[4];
    const V w105 = 2*x[5];
    const V w106 = 2*x[6];
    const V w107 = x[2] + w104;
    const V w108 = w103 + w105;
    const V w109 = w104 + w106;
    const V w110 = w107 + w108;

    const V w111 = x[2] * w110;

    const V w112 = x[2] - x[1];

    const V w113 = w112 * w108;

    const V w114 = w108 + w109;

    const V w115 = x[1] * w114;

    const V w116 = w111 - w113;
    const V w117 = w115 + w113;
    const V w118 = x[2] - x[0];
    const V w119 = w104 + w105;

    const V w120 = w118 * w119;

    const V w121 = w118 - x[1];

    const V w122 = w121 * w105;

    const V w123 = w105 + w106;

    const V w124 = x[1] * w123;

    const V w125 = w120 - w122;
    const V w126 = w124 + w122;
    const V w127 = w104 + w106;

    const V w128 = x[0] * w127;

    out[4] = w116 - w125;
    out[5] = w117 - w126;
    const V w131 = w128 + w125;

    const V w132 = x[3] * x[3];

    out[6] = w131 + w132;
    const V w134 = 2*x[2];
    const V w135 = 2*x[3];
    const V w136 = x[1] + w134;

    const V w137 = x[1] * w136;

    const V w138 = x[1] - x[0];

    const V w139 = w138 * w134;

    const V w140 = w134 + w135;

    const V w141 = x[0] * w140;

    out[2] = w137 - w139;
    out[3] = w141 + w139;
    const V w144 = 2*x[1];

    out[1] = x[0] * w144;
    out[0] = x[0] * x[0];
