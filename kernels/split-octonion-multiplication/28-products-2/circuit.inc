/* Generated from circuit C011680,
 * split-octonion-multiplication-28-products-2.txt by tools/circuit_body.py:
 * 28 products and 116 linear gates, of which 28 are weighted gates OT_FMA(v,
 * u, w), with 24 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V w1 = OT_FMA(0.5f*x[0], x[7], 0.5f);
    const V w2 = OT_FMA(0.5f*x[0], x[7], -0.5f);
    const V w3 = OT_FMA(-0.5f*x[1], x[4], 0.5f);
    const V w4 = OT_FMA(-0.5f*x[1], x[4], -0.5f);
    const V w5 = OT_FMA(-0.5f*x[2], x[5], 0.5f);
    const V w6 = OT_FMA(-0.5f*x[2], x[5], -0.5f);
    const V w7 = OT_FMA(-0.5f*x[3], x[6], 0.5f);
    const V w8 = OT_FMA(-0.5f*x[3], x[6], -0.5f);
    const V w9 = OT_FMA(0.5f*y[0], y[7], 0.5f);
    const V w10 = OT_FMA(0.5f*y[0], y[7], -0.5f);
    const V w11 = OT_FMA(-0.5f*y[1], y[4], 0.5f);
    const V w12 = OT_FMA(-0.5f*y[1], y[4], -0.5f);
    const V w13 = OT_FMA(-0.5f*y[2], y[5], 0.5f);
    const V w14 = OT_FMA(-0.5f*y[2], y[5], -0.5f);
    const V w15 = OT_FMA(-0.5f*y[3], y[6], 0.5f);
    const V w16 = OT_FMA(-0.5f*y[3], y[6], -0.5f);
    const V w17 = w1 + w2;
    const V w18 = w1 - w2;
    const V w19 = w3 + w4;
    const V w20 = w3 - w4;
    const V w21 = w5 + w6;
    const V w22 = w5 - w6;
    const V w23 = w7 + w8;
    const V w24 = w7 - w8;
    const V w25 = w9 + w10;
    const V w26 = w9 - w10;
    const V w27 = w11 + w12;
    const V w28 = w11 - w12;
    const V w29 = w13 + w14;
    const V w30 = w13 - w14;
    const V w31 = w15 + w16;
    const V w32 = w15 - w16;
    const V w33 = w17 + w21;
    const V w34 = w17 - w21;
    const V w35 = w19 + w23;
    const V w36 = w19 - w23;
    const V w37 = w33 + w35;
    const V w38 = w33 - w35;
    const V w39 = w34 + w36;
    const V w40 = w34 - w36;
    const V w41 = w26 + w29;
    const V w42 = w26 - w29;
    const V w43 = w27 + w31;
    const V w44 = w27 - w31;
    const V w45 = w41 + w43;
    const V w46 = w41 - w43;
    const V w47 = w42 + w44;
    const V w48 = w42 - w44;

    const V w49 = w37 * w45;
    const V w50 = w38 * w46;
    const V w51 = w39 * w47;
    const V w52 = w40 * w48;

    const V w53 = w49 + w51;
    const V w54 = w49 - w51;
    const V w55 = w50 + w52;
    const V w56 = w50 - w52;
    const V w57 = w53 + w55;
    const V w58 = w53 - w55;
    const V w59 = w54 + w56;
    const V w60 = w54 - w56;
    const V w61 = 0.125f*w57;
    const V w62 = 0.125f*w58;
    const V w63 = 0.125f*w59;
    const V w64 = 0.125f*w60;
    const V w65 = w18 + w22;
    const V w66 = w18 - w22;
    const V w67 = w20 + w24;
    const V w68 = w20 - w24;
    const V w69 = w65 + w67;
    const V w70 = w65 - w67;
    const V w71 = w66 + w68;
    const V w72 = w66 - w68;
    const V w73 = w25 + w30;
    const V w74 = w25 - w30;
    const V w75 = w28 + w32;
    const V w76 = w28 - w32;
    const V w77 = w73 + w75;
    const V w78 = w73 - w75;
    const V w79 = w74 + w76;
    const V w80 = w74 - w76;

    const V w81 = w69 * w77;
    const V w82 = w70 * w78;
    const V w83 = w71 * w79;
    const V w84 = w72 * w80;

    const V w85 = w81 + w83;
    const V w86 = w81 - w83;
    const V w87 = w82 + w84;
    const V w88 = w82 - w84;
    const V w89 = w85 + w87;
    const V w90 = w85 - w87;
    const V w91 = w86 + w88;
    const V w92 = w86 - w88;
    const V w93 = 0.125f*w89;
    const V w94 = 0.125f*w90;
    const V w95 = 0.125f*w91;
    const V w96 = 0.125f*w92;

    const V w97 = w17 * w10;
    const V w98 = w19 * w11;
    const V w99 = w21 * w13;
    const V w100 = w23 * w15;
    const V w101 = w18 * w10;
    const V w102 = w20 * w11;
    const V w103 = w22 * w13;
    const V w104 = w24 * w15;

    const V w105 = w97 - w98 - w99 - w100;
    const V w106 = -w101 - w102 - w103 - w104;
    const V w107 = w61 + w105;
    const V w108 = w93 + w106;
    const V w109 = w107 + w108;
    const V w110 = w107 - w108;
    const V w111 = w62 + w94;
    const V w112 = w62 - w94;
    const V w113 = w63 + w95;
    const V w114 = w63 - w95;
    const V w115 = w64 + w96;
    const V w116 = w64 - w96;

    const V w117 = w7 * w13;
    const V w118 = w8 * w14;

    const V w119 = OT_FMA(OT_FMA(w111, w117, -2), w118, -2);

    const V w120 = w3 * w15;
    const V w121 = w4 * w16;

    const V w122 = OT_FMA(OT_FMA(w113, w120, -2), w121, -2);

    const V w123 = w5 * w11;
    const V w124 = w6 * w12;

    const V w125 = OT_FMA(OT_FMA(w115, w123, -2), w124, -2);

    const V w126 = w5 * w16;
    const V w127 = w6 * w15;

    const V w128 = OT_FMA(OT_FMA(w112, w126, -2), w127, -2);

    const V w129 = w7 * w12;
    const V w130 = w8 * w11;

    const V w131 = OT_FMA(OT_FMA(w114, w129, -2), w130, -2);

    const V w132 = w3 * w14;
    const V w133 = w4 * w13;

    const V w134 = OT_FMA(OT_FMA(w116, w132, -2), w133, -2);
    out[0] = w109 + w110;
    out[7] = w109 - w110;
    out[1] = -w119 - w128;
    out[4] = w119 - w128;
    out[2] = -w122 - w131;
    out[5] = w122 - w131;
    out[3] = -w125 - w134;
    out[6] = w125 - w134;
