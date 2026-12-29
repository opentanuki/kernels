/* Generated from circuit C010357,
 * matrix-multiplication-32-products-m2-n4-p5.txt by tools/circuit_body.py:
 * 32 products and 438 linear gates, of which 317 are weighted gates
 * OT_FMA(v, u, w), with 55 separate scalings and 9 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[1], x[3], -0.5f), x[5], -0.5f), x[7], 0.5f);
    const V w2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[0], y[1], 0.5f), y[2], 0.5f), y[3], -0.5f), y[5], 0.5f), y[6], 0.5f), y[7], -0.5f), y[8], 0.5f) - y[14] - y[16] + y[17] - y[19];

    const V w3 = w1 * w2;

    const V w4 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], -0.5f), x[4], 0.5f), x[5], -0.5f);
    const V w5 = -2*y[5];

    const V w6 = w4 * w5;

    const V w7 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[2], x[3], 0.5f), x[6], 0.5f), x[7], -0.5f);
    const V w8 = 2*y[18];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f) - x[3], x[4], 0.5f), x[5], -0.5f);
    const V w11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] + y[4] + y[5] - y[9], y[10], -0.5f), y[11], 0.5f), y[12], -0.5f), y[13], 0.5f), y[15], -0.5f), y[16], -0.5f), y[17], 0.5f), y[18], 0.5f);

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(0.5f*x[2], x[3], 0.5f);
    const V w14 = 2*y[11];

    const V w15 = w13 * w14;

    const V w16 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[1], x[2], -0.5f), x[5], -0.5f), x[6], 0.5f);
    const V w17 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[0], y[1], 0.5f), y[2], -0.5f), y[3], 0.5f) - y[4], y[5], -0.5f), y[6], 0.5f), y[7], -0.5f), y[8], 0.5f) - y[9], y[10], 0.5f), y[11], -0.5f), y[12], 0.5f), y[13], -0.5f) + y[14], y[15], 0.5f), y[16], -0.5f), y[17], 0.5f), y[18], -0.5f) + y[19];

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], -0.5f), x[4], -0.5f), x[5], 0.5f);
    const V w20 = 2*y[1];

    const V w21 = w19 * w20;

    const V w22 = OT_FMA(-0.5f*x[5], x[6], 0.5f);
    const V w23 = y[7] - y[2] - y[12] + y[17];

    const V w24 = w22 * w23;

    const V w25 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[0], x[3], -0.5f), x[4], -0.5f), x[7], -0.5f);
    const V w26 = y[0] + y[5] + y[10] + y[15];

    const V w27 = w25 * w26;

    const V w28 = OT_FMA(-0.5f*x[0], x[1], -0.5f);
    const V w29 = 2*y[8];

    const V w30 = w28 * w29;

    const V w31 = OT_FMA(0.5f*x[5], x[6], 0.5f);
    const V w32 = y[2] - y[7] - y[12] + y[17];

    const V w33 = w31 * w32;

    const V w34 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[0], x[2], 0.5f), x[4], 0.5f), x[6], -0.5f);
    const V w35 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[2] - y[3] - y[4] - y[9], y[10], 0.5f), y[11], 0.5f), y[12], -0.5f), y[13], 0.5f), y[15], 0.5f), y[16], -0.5f), y[17], 0.5f), y[18], 0.5f);

    const V w36 = w34 * w35;

    const V w37 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[1], x[2], -0.5f), x[5], 0.5f), x[6], 0.5f);
    const V w38 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[0], y[1], -0.5f), y[2], 0.5f), y[3], -0.5f) - y[4], y[5], 0.5f), y[6], -0.5f), y[7], 0.5f), y[8], -0.5f) - y[9], y[10], 0.5f), y[11], -0.5f), y[12], 0.5f), y[13], -0.5f) - y[14], y[15], 0.5f), y[16], -0.5f), y[17], 0.5f), y[18], -0.5f) - y[19];

    const V w39 = w37 * w38;

    const V w40 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[1], x[3], -0.5f), x[5], -0.5f), x[6], -0.5f);
    const V w41 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[0], y[1], 0.5f), y[2], -0.5f), y[3], 0.5f), y[5], -0.5f), y[6], 0.5f), y[7], 0.5f), y[8], -0.5f) + y[11] + y[14] - y[17] + y[19];

    const V w42 = w40 * w41;

    const V w43 = OT_FMA(0.5f*x[0], x[2], 0.5f);
    const V w44 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[0], y[1], -0.5f), y[2], -0.5f), y[3], -0.5f), y[5], 0.5f), y[6], -0.5f), y[7], 0.5f), y[8], 0.5f) + y[10] - y[13] + y[14] - y[19];

    const V w45 = w43 * w44;

    const V w46 = OT_FMA(0.5f*x[1], x[3], 0.5f);
    const V w47 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[5] - y[4] - y[6] + y[9], y[10], 0.5f), y[11], 0.5f), y[12], 0.5f), y[13], -0.5f), y[15], 0.5f), y[16], -0.5f), y[17], -0.5f), y[18], -0.5f);

    const V w48 = w46 * w47;

    const V w49 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[2], 0.5f), x[5], 0.5f), x[6], -0.5f);
    const V w50 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[2] - y[4] + y[8] - y[9], y[10], 0.5f), y[11], 0.5f), y[12], -0.5f), y[13], -0.5f), y[15], 0.5f), y[16], -0.5f), y[17], 0.5f), y[18], -0.5f);

    const V w51 = w49 * w50;

    const V w52 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[0], x[2], -0.5f), x[3], -0.5f), x[6], 0.5f), x[7], -0.5f);
    const V w53 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[0], y[1], 0.5f), y[2], 0.5f), y[3], -0.5f), y[5], -0.5f), y[6], 0.5f), y[7], -0.5f), y[8], 0.5f) - y[10] - y[14] - y[18] + y[19];

    const V w54 = w52 * w53;

    const V w55 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[0], x[2], 0.5f), x[5], -0.5f), x[6], -0.5f);
    const V w56 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[2] - y[4] - y[8] - y[9], y[10], 0.5f), y[11], 0.5f), y[12], -0.5f), y[13], -0.5f), y[15], 0.5f), y[16], -0.5f), y[17], 0.5f), y[18], -0.5f);

    const V w57 = w55 * w56;

    const V w58 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[1], x[3], -0.5f), x[5], 0.5f), x[7], 0.5f);
    const V w59 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[0], y[1], 0.5f), y[2], 0.5f), y[3], -0.5f), y[5], 0.5f), y[6], 0.5f), y[7], -0.5f), y[8], 0.5f) - y[14] + y[16] - y[17] - y[19];

    const V w60 = w58 * w59;

    const V w61 = OT_FMA(-0.5f*x[0], x[3], -0.5f);
    const V w62 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[0], y[1], 0.5f), y[2], -0.5f), y[3], 0.5f) - y[4], y[5], 0.5f), y[6], -0.5f), y[7], 0.5f), y[8], -0.5f) + y[9], y[10], 0.5f), y[11], -0.5f), y[12], 0.5f), y[13], -0.5f) + y[14], y[15], -0.5f), y[16], 0.5f), y[17], -0.5f), y[18], 0.5f) - y[19];

    const V w63 = w61 * w62;

    const V w64 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[2], x[3], 0.5f), x[6], -0.5f), x[7], 0.5f);
    const V w65 = 2*y[10];

    const V w66 = w64 * w65;

    const V w67 = OT_FMA(0.5f*x[0], x[2], -0.5f);
    const V w68 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[0], y[1], 0.5f), y[2], 0.5f), y[3], 0.5f), y[5], -0.5f), y[6], 0.5f), y[7], -0.5f), y[8], -0.5f) + y[10] - y[13] - y[14] + y[19];

    const V w69 = w67 * w68;

    const V w70 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[1], x[3], 0.5f), x[5], -0.5f), x[6], 0.5f);
    const V w71 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[0], y[1], 0.5f), y[2], -0.5f), y[3], 0.5f), y[5], -0.5f), y[6], 0.5f), y[7], 0.5f), y[8], -0.5f) - y[11] + y[14] + y[17] + y[19];

    const V w72 = w70 * w71;

    const V w73 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[0], x[1], -0.5f) - x[3], x[4], -0.5f), x[5], 0.5f);
    const V w74 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[4] - y[1] - y[5] - y[9], y[10], -0.5f), y[11], 0.5f), y[12], -0.5f), y[13], 0.5f), y[15], -0.5f), y[16], -0.5f), y[17], 0.5f), y[18], 0.5f);

    const V w75 = w73 * w74;

    const V w76 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[2], 0.5f), x[4], -0.5f), x[6], -0.5f);
    const V w77 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[2] - y[3] + y[4] + y[9], y[10], -0.5f), y[11], -0.5f), y[12], 0.5f), y[13], -0.5f), y[15], -0.5f), y[16], 0.5f), y[17], -0.5f), y[18], -0.5f);

    const V w78 = w76 * w77;

    const V w79 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[0], x[2], 0.5f), x[3], 0.5f), x[6], -0.5f), x[7], 0.5f);
    const V w80 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[0], y[1], -0.5f), y[2], -0.5f), y[3], 0.5f), y[5], 0.5f), y[6], -0.5f), y[7], 0.5f), y[8], -0.5f) - y[10] + y[14] - y[18] - y[19];

    const V w81 = w79 * w80;

    const V w82 = OT_FMA(0.5f*x[4], x[5], 0.5f);
    const V w83 = -2*y[2];

    const V w84 = w82 * w83;

    const V w85 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[3], -0.5f), x[4], 0.5f), x[7], -0.5f);
    const V w86 = -y[0] - y[5] + y[10] + y[15];

    const V w87 = w85 * w86;

    const V w88 = OT_FMA(-0.5f*x[6], x[7], -0.5f);
    const V w89 = 2*y[17];

    const V w90 = w88 * w89;

    const V w91 = OT_FMA(0.5f*x[0], x[3], -0.5f);
    const V w92 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[0], y[1], -0.5f), y[2], 0.5f), y[3], -0.5f) - y[4], y[5], -0.5f), y[6], 0.5f), y[7], -0.5f), y[8], 0.5f) + y[9], y[10], 0.5f), y[11], -0.5f), y[12], 0.5f), y[13], -0.5f) - y[14], y[15], -0.5f), y[16], 0.5f), y[17], -0.5f), y[18], 0.5f) + y[19];

    const V w93 = w91 * w92;

    const V w94 = OT_FMA(0.5f*x[1], x[3], -0.5f);
    const V w95 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[4] - y[5] + y[6] + y[9], y[10], 0.5f), y[11], 0.5f), y[12], 0.5f), y[13], -0.5f), y[15], 0.5f), y[16], -0.5f), y[17], -0.5f), y[18], -0.5f);

    const V w96 = w94 * w95;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w6, w9, 0.5f), w12, 0.5f), w21, 0.5f), w54, 0.5f) + w63, w66, -0.5f), w75, 0.5f), w81, -0.5f) + w93;
    out[1] = OT_FMA(OT_FMA(OT_FMA(0.5f*w6, w12, 0.5f) + w15, w21, 0.5f) - w48, w75, 0.5f) + w96;
    out[2] = w15 - w18 - w24 - w30 - w33 - w39 + w42 - w51 - w57 + w72;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w30, w9, 0.5f) - w45, w54, 0.5f), w66, -0.5f) + w69, w81, -0.5f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w18, w24, -0.5f), w33, 0.5f), w39, 0.5f), w42, -0.5f), w45, 0.5f), w48, 0.5f), w51, -0.5f), w57, 0.5f), w63, 0.5f), w69, 0.5f), w72, 0.5f), w93, -0.5f), w96, 0.5f);
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w6, w9, -0.5f), w12, -0.5f), w21, -0.5f) - w27, w54, -0.5f) - w63, w66, -0.5f), w75, -0.5f), w81, 0.5f) - w87 - w93;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w3, w6, 0.5f), w12, 0.5f), w21, -0.5f) - w42 - w48 + w60 - w72, w75, 0.5f) - w90 + w96;
    out[7] = -w24 - w33 - w84 - w90;
    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w36, w9, -0.5f) - w45 + w51, w54, 0.5f) + w57, w66, -0.5f) + w69 + w78, w81, -0.5f) - w84;
    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w3, w12, 0.5f), w24, -0.5f), w27, -0.5f), w33, 0.5f), w36, -0.5f), w42, -0.5f), w45, 0.5f), w48, 0.5f), w51, -0.5f), w54, -0.5f), w57, 0.5f), w60, -0.5f), w63, -0.5f), w69, 0.5f), w72, 0.5f), w75, -0.5f), w78, -0.5f), w81, -0.5f), w87, 0.5f), w93, 0.5f), w96, 0.5f);
