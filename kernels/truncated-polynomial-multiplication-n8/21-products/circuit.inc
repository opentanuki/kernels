/* Generated from circuit C011106,
 * truncated-polynomial-multiplication-21-products-n8.txt by
 * tools/circuit_body.py: 21 products and 86 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 28 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = x[0] + x[1];
    const V w3 = y[0] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[4] * y[4];
    const V w8 = x[5] * y[5];

    const V w9 = x[4] + x[5];
    const V w10 = y[4] + y[5];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[2];
    const V w15 = w14 + x[4];
    const V w16 = x[1] + x[3];
    const V w17 = w16 + x[5];
    const V w18 = y[0] + y[2];
    const V w19 = w18 + y[4];
    const V w20 = y[1] + y[3];
    const V w21 = w20 + y[5];

    const V w22 = w15 * w19;
    const V w23 = w17 * w21;

    const V w24 = w15 + w17;
    const V w25 = w19 + w21;

    const V w26 = w24 * w25;

    const V w27 = w26 - w22;
    const V w28 = w27 - w23;
    const V w29 = x[0] - x[2];
    const V w30 = w29 + x[4];
    const V w31 = x[1] - x[3];
    const V w32 = w31 + x[5];
    const V w33 = y[0] - y[2];
    const V w34 = w33 + y[4];
    const V w35 = y[1] - y[3];
    const V w36 = w35 + y[5];

    const V w37 = w30 * w34;
    const V w38 = w32 * w36;

    const V w39 = w30 + w32;
    const V w40 = w34 + w36;

    const V w41 = w39 * w40;

    const V w42 = w41 - w37;
    const V w43 = w42 - w38;
    const V w44 = 2*x[2];
    const V w45 = 2*x[3];
    const V w46 = 4*x[4];
    const V w47 = 4*x[5];
    const V w48 = x[0] + w44;
    const V w49 = w48 + w46;
    const V w50 = x[1] + w45;
    const V w51 = w50 + w47;
    const V w52 = 2*y[2];
    const V w53 = 2*y[3];
    const V w54 = 4*y[4];
    const V w55 = 4*y[5];
    const V w56 = y[0] + w52;
    const V w57 = w56 + w54;
    const V w58 = y[1] + w53;
    const V w59 = w58 + w55;

    const V w60 = w49 * w57;
    const V w61 = w51 * w59;

    const V w62 = w49 + w51;
    const V w63 = w57 + w59;

    const V w64 = w62 * w63;

    const V w65 = w64 - w60;
    const V w66 = w65 - w61;
    const V w67 = 0.5f*w0;
    const V w68 = 0.5f*w6;
    const V w69 = 0.5f*w1;
    const V w70 = OT_RATIO(1, 3)*w37;
    const V w71 = OT_RATIO(1, 3)*w43;
    const V w72 = OT_RATIO(1, 3)*w38;
    const V w73 = OT_RATIO(1, 6)*w60;
    const V w74 = OT_RATIO(1, 6)*w66;
    const V w75 = OT_RATIO(1, 6)*w61;
    const V w76 = 2*w7;
    const V w77 = 2*w13;
    const V w78 = 2*w8;
    const V w79 = w22 - w67;
    const V w80 = w79 - w70;
    const V w81 = w80 - w73;
    const V w82 = w81 + w76;
    const V w83 = w28 - w68;
    const V w84 = w83 - w71;
    const V w85 = w84 - w74;
    out[3] = w85 + w77;
    const V w87 = w23 - w69;
    const V w88 = w87 - w72;
    const V w89 = w88 - w75;
    const V w90 = w89 + w78;
    const V w91 = 0.5f*w22;
    const V w92 = 0.5f*w28;
    const V w93 = 0.5f*w23;
    const V w94 = 0.5f*w37;
    const V w95 = 0.5f*w43;
    const V w96 = 0.5f*w38;
    const V w97 = w91 - w0;
    const V w98 = w97 + w94;
    const V w99 = w98 - w7;
    const V w100 = w92 - w6;
    const V w101 = w100 + w95;
    out[5] = w101 - w13;
    const V w103 = w93 - w1;
    const V w104 = w103 + w96;
    const V w105 = w104 - w8;
    const V w106 = OT_RATIO(1, 6)*w37;
    const V w107 = OT_RATIO(1, 6)*w43;
    const V w109 = w67 - w91;
    const V w110 = w109 - w106;
    const V w111 = w110 + w73;
    const V w112 = w111 - w76;
    const V w113 = w68 - w92;
    const V w114 = w113 - w107;
    const V w115 = w114 + w74;
    const V w116 = w115 - w77;
    out[2] = w1 + w82;
    out[4] = w90 + w99;
    const V w123 = w105 + w112;

    const V w125 = x[6] * y[0];
    const V w126 = x[7] * y[1];

    const V w127 = x[6] + x[7];

    const V w128 = w127 * w3;

    const V w129 = w128 - w125;
    const V w130 = w129 - w126;

    const V w131 = x[0] * y[6];
    const V w132 = x[1] * y[7];

    const V w133 = y[6] + y[7];

    const V w134 = w2 * w133;

    const V w135 = w134 - w131;
    const V w136 = w135 - w132;
    const V w137 = w123 + w125;
    out[6] = w137 + w131;
    const V w139 = w116 + w130;
    out[7] = w139 + w136;
    out[0] = w0;
    out[1] = w6;
