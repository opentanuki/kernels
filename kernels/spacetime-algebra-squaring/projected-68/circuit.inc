/* Generated from circuit C001266,
 * spacetime-algebra-squaring-projected-68.txt by tools/circuit_body.py: 68
 * products and 65 linear gates, of which 45 are weighted gates OT_FMA(v, u,
 * w), with 15 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[6] * x[7];
    const V w2 = x[10] * x[11];
    const V w3 = x[12] * x[13];

    const V w4 = OT_FMA(OT_FMA(OT_FMA(2*w0, w1, -2), w2, -2), w3, -2);

    const V w5 = x[0] * x[2];
    const V w6 = x[5] * x[7];
    const V w7 = x[9] * x[11];
    const V w8 = x[12] * x[14];

    out[2] = OT_FMA(OT_FMA(OT_FMA(2*w5, w6, -2), w7, -2), w8, -2);

    const V w10 = x[0] * x[3];
    const V w11 = x[4] * x[7];
    const V w12 = x[8] * x[11];
    const V w13 = x[12] * x[15];

    out[3] = OT_FMA(OT_FMA(OT_FMA(2*w10, w11, -2), w12, -2), w13, -2);

    const V w15 = x[0] * x[4];
    const V w16 = x[3] * x[7];
    const V w17 = x[9] * x[13];
    const V w18 = x[10] * x[14];

    out[4] = OT_FMA(OT_FMA(OT_FMA(2*w15, w16, 2), w18, 2), w17, -2);

    const V w20 = x[0] * x[5];
    const V w21 = x[2] * x[7];
    const V w22 = x[8] * x[13];
    const V w23 = x[10] * x[15];

    out[5] = OT_FMA(OT_FMA(OT_FMA(2*w20, w21, 2), w23, 2), w22, -2);

    const V w25 = x[0] * x[6];
    const V w26 = x[1] * x[7];
    const V w27 = x[8] * x[14];
    const V w28 = x[9] * x[15];

    out[6] = OT_FMA(OT_FMA(OT_FMA(2*w25, w26, 2), w28, 2), w27, -2);

    const V w30 = x[0] * x[7];
    const V w31 = x[1] * x[6];
    const V w32 = x[2] * x[5];
    const V w33 = x[3] * x[4];

    out[7] = OT_FMA(OT_FMA(OT_FMA(2*w30, w31, 2), w33, 2), w32, -2);

    const V w35 = x[0] * x[8];
    const V w36 = x[3] * x[11];
    const V w37 = x[5] * x[13];
    const V w38 = x[6] * x[14];

    out[8] = OT_FMA(OT_FMA(OT_FMA(2*w35, w36, 2), w37, 2), w38, -2);

    const V w40 = x[0] * x[9];
    const V w41 = x[2] * x[11];
    const V w42 = x[4] * x[13];
    const V w43 = x[6] * x[15];

    out[9] = OT_FMA(OT_FMA(OT_FMA(2*w40, w41, 2), w42, 2), w43, -2);

    const V w45 = x[0] * x[10];
    const V w46 = x[1] * x[11];
    const V w47 = x[4] * x[14];
    const V w48 = x[5] * x[15];

    out[10] = OT_FMA(OT_FMA(OT_FMA(2*w45, w46, 2), w47, 2), w48, -2);

    const V w50 = x[0] * x[11];
    const V w51 = x[1] * x[10];
    const V w52 = x[2] * x[9];
    const V w53 = x[3] * x[8];

    out[11] = OT_FMA(OT_FMA(OT_FMA(2*w50, w51, 2), w53, 2), w52, -2);

    const V w55 = x[0] * x[12];
    const V w56 = x[1] * x[13];
    const V w57 = x[2] * x[14];
    const V w58 = x[3] * x[15];

    out[12] = OT_FMA(OT_FMA(OT_FMA(2*w55, w56, 2), w58, 2), w57, -2);

    const V w60 = x[0] * x[13];
    const V w61 = x[1] * x[12];
    const V w62 = x[4] * x[9];
    const V w63 = x[5] * x[8];

    out[13] = OT_FMA(OT_FMA(OT_FMA(2*w60, w61, 2), w63, 2), w62, -2);

    const V w65 = x[0] * x[14];
    const V w66 = x[2] * x[12];
    const V w67 = x[4] * x[10];
    const V w68 = x[6] * x[8];

    out[14] = OT_FMA(OT_FMA(OT_FMA(2*w65, w66, 2), w68, 2), w67, -2);

    const V w70 = x[0] * x[15];
    const V w71 = x[3] * x[12];
    const V w72 = x[5] * x[10];
    const V w73 = x[6] * x[9];

    out[15] = OT_FMA(OT_FMA(OT_FMA(2*w70, w71, 2), w73, 2), w72, -2);
    const V w75 = x[0] + x[1];

    const V w76 = w75 * w75;

    const V w77 = x[6] + x[7];

    const V w78 = w77 * w77;

    const V w79 = x[10] + x[11];

    const V w80 = w79 * w79;

    const V w81 = x[12] + x[13];

    const V w82 = w81 * w81;

    const V w83 = x[3] + x[2];
    const V w84 = x[3] - x[2];

    const V w85 = w83 * w84;

    const V w86 = x[5] + x[4];
    const V w87 = x[5] - x[4];

    const V w88 = w86 * w87;

    const V w89 = x[9] + x[8];
    const V w90 = x[9] - x[8];

    const V w91 = w89 * w90;

    const V w92 = x[14] + x[15];
    const V w93 = x[14] - x[15];

    const V w94 = w92 * w93;

    out[0] = w76 + w85 + w88 + w91 + w94 - w4 - w78 - w80 - w82;
    out[1] = w4;
