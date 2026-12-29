/* Generated from circuit C011865,
 * matrix-multiplication-50-products-m2-n2-p7.txt by tools/circuit_body.py:
 * 50 products and 86 linear gates, of which 13 are weighted gates OT_FMA(v,
 * u, w), with 89 separate scalings and 11 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] - x[2];

    const V w2 = w1 * y[0];

    const V w3 = x[0] - x[2];
    const V w4 = OT_RATIO(25, 7)*y[1];

    const V w5 = w3 * w4;

    const V w6 = x[0] - x[2];
    const V w7 = OT_RATIO(-47, 112)*y[2];

    const V w8 = w6 * w7;

    const V w9 = 0.5f*x[1];

    const V w10 = w9 * y[0];

    const V w11 = 0.5f*x[1];
    const V w12 = OT_RATIO(8, 21)*y[7];

    const V w13 = w11 * w12;

    const V w14 = OT_FMA(-x[0], x[2], 0.125f);
    const V w15 = OT_RATIO(3200, 63)*y[1];

    const V w16 = w14 * w15;

    const V w17 = OT_FMA(-x[0], x[2], 0.125f);
    const V w18 = OT_RATIO(8, 7)*y[2];

    const V w19 = w17 * w18;

    const V w20 = 0.8125f*x[1] + 1.3125f*x[3];
    const V w21 = OT_RATIO(128, 189)*y[7];

    const V w22 = w20 * w21;

    const V w23 = OT_FMA(1.5625f*y[2], y[3], 0.125f);

    const V w24 = x[0] * w23;

    const V w25 = 0.5f*x[1];
    const V w26 = -y[0] + OT_RATIO(1, 3)*y[9];

    const V w27 = w25 * w26;

    const V w28 = 0.5f*x[1];
    const V w29 = 1.25f*y[8];

    const V w30 = w28 * w29;

    const V w31 = -x[0] - x[2];
    const V w32 = OT_RATIO(-25, 9)*y[1];

    const V w33 = w31 * w32;

    const V w34 = 2.5f*x[1] + 3*x[3];
    const V w35 = OT_RATIO(8, 27)*y[7];

    const V w36 = w34 * w35;

    const V w37 = OT_RATIO(-2, 3)*x[0];
    const V w38 = -75*y[1];

    const V w39 = w37 * w38;

    const V w40 = OT_RATIO(2, 3)*x[1] + x[3];
    const V w41 = 2.34375f*y[8];

    const V w42 = w40 * w41;

    const V w43 = OT_RATIO(2, 3)*x[1] + x[3];

    const V w44 = w43 * y[9];
    const V w45 = x[0] * y[3];

    const V w46 = x[1] + 2.5f*x[3];
    const V w47 = 5*y[8];

    const V w48 = w46 * w47;

    const V w49 = -x[2];
    const V w50 = -0.4375f*y[2];

    const V w51 = w49 * w50;

    const V w52 = 3*x[3];
    const V w53 = OT_RATIO(1, 3)*y[7];

    const V w54 = w52 * w53;

    const V w55 = -2.5f*x[1];
    const V w56 = 1.25f*y[8];

    const V w57 = w55 * w56;

    const V w58 = -2.5f*x[1];
    const V w59 = OT_RATIO(1, 3)*y[9];

    const V w60 = w58 * w59;
    const V w61 = x[2] * y[0];

    const V w62 = 30*y[8];

    const V w63 = x[1] * w62;

    const V w64 = -y[10];

    const V w65 = x[1] * w64;

    const V w66 = x[3] - x[1];
    const V w67 = OT_RATIO(-47, 112)*y[11];

    const V w68 = w66 * w67;

    const V w69 = x[3] - x[1];
    const V w70 = OT_RATIO(25, 7)*y[12];

    const V w71 = w69 * w70;

    const V w72 = x[3] - x[1];

    const V w73 = w72 * y[13];

    const V w74 = 0.5f*x[2];
    const V w75 = OT_RATIO(8, 21)*y[6];

    const V w76 = w74 * w75;

    const V w77 = 0.5f*x[2];

    const V w78 = w77 * y[13];

    const V w79 = 1.3125f*x[0] + 0.8125f*x[2];
    const V w80 = OT_RATIO(128, 189)*y[6];

    const V w81 = w79 * w80;

    const V w82 = OT_FMA(-x[3], x[1], 0.125f);
    const V w83 = OT_RATIO(8, 7)*y[11];

    const V w84 = w82 * w83;

    const V w85 = OT_FMA(-x[3], x[1], 0.125f);
    const V w86 = OT_RATIO(3200, 63)*y[12];

    const V w87 = w85 * w86;

    const V w88 = 0.5f*x[2];
    const V w89 = OT_RATIO(1, 3)*y[4] - y[13];

    const V w90 = w88 * w89;

    const V w91 = 0.5f*x[2];
    const V w92 = 1.25f*y[5];

    const V w93 = w91 * w92;

    const V w94 = 0.125f*y[10] + 1.5625f*y[11];

    const V w95 = x[3] * w94;

    const V w96 = 3*x[0] + 2.5f*x[2];
    const V w97 = OT_RATIO(8, 27)*y[6];

    const V w98 = w96 * w97;

    const V w99 = -x[1] - x[3];
    const V w100 = OT_RATIO(-25, 9)*y[12];

    const V w101 = w99 * w100;

    const V w102 = x[0] + OT_RATIO(2, 3)*x[2];

    const V w103 = w102 * y[4];

    const V w104 = x[0] + OT_RATIO(2, 3)*x[2];
    const V w105 = 2.34375f*y[5];

    const V w106 = w104 * w105;

    const V w107 = OT_RATIO(-2, 3)*x[3];
    const V w108 = -75*y[12];

    const V w109 = w107 * w108;

    const V w110 = 2.5f*x[0] + x[2];
    const V w111 = 5*y[5];

    const V w112 = w110 * w111;
    const V w113 = x[3] * y[10];

    const V w114 = 3*x[0];
    const V w115 = OT_RATIO(1, 3)*y[6];

    const V w116 = w114 * w115;

    const V w117 = -x[1];
    const V w118 = -0.4375f*y[11];

    const V w119 = w117 * w118;

    const V w120 = -2.5f*x[2];
    const V w121 = OT_RATIO(1, 3)*y[4];

    const V w122 = w120 * w121;

    const V w123 = -2.5f*x[2];
    const V w124 = 1.25f*y[5];

    const V w125 = w123 * w124;
    const V w126 = x[1] * y[13];

    const V w127 = -y[3];

    const V w128 = x[2] * w127;

    const V w129 = 30*y[5];

    const V w130 = x[2] * w129;

    out[0] = OT_FMA(w2 + w13, w22, 0.125f) + w36 - w54 + w61;
    out[1] = OT_RATIO(-1, 50)*w5 - OT_RATIO(1, 50)*w16 + OT_RATIO(1, 50)*w33 + OT_RATIO(1, 30)*w63;
    out[2] = OT_FMA(OT_FMA(w8 + w10, w19, 0.125f) + w24 + w27, w45, -0.125f) - w51 - w60;
    out[3] = w45 - w65;
    out[4] = OT_FMA(w68 + w78 + w84 + w90 + w95 + w103, w113, -0.125f) + w119 + w122;
    out[5] = OT_RATIO(-7, 25)*w71 - OT_RATIO(103, 300)*w93 + OT_RATIO(1, 50)*w106 + OT_RATIO(1, 50)*w109 + OT_RATIO(61, 800)*w112 + OT_RATIO(19, 300)*w125;
    out[6] = w116 + w126;
    out[7] = w54 + w61;
    out[8] = OT_RATIO(-7, 25)*w5 - OT_RATIO(103, 300)*w30 + OT_RATIO(1, 50)*w39 + OT_RATIO(1, 50)*w42 + OT_RATIO(61, 800)*w48 + OT_RATIO(19, 300)*w57;
    out[9] = OT_FMA(w8 + w10 + w19 + w24 + w27 + w44, w45, -0.125f) + w51 + w60;
    out[10] = w113 - w128;
    out[11] = OT_FMA(OT_FMA(w68 + w78, w84, 0.125f) + w90 + w95, w113, -0.125f) - w119 - w122;
    out[12] = OT_RATIO(-1, 50)*w71 - OT_RATIO(1, 50)*w87 + OT_RATIO(1, 50)*w101 + OT_RATIO(1, 30)*w130;
    out[13] = OT_FMA(w73 + w76, w81, 0.125f) + w98 - w116 + w126;
