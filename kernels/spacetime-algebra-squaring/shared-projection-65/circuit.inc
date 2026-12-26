/* Generated from circuit C001334,
 * spacetime-algebra-squaring-shared-projection-65.txt by
 * tools/circuit_body.py: 65 products and 65 linear gates, of which 42 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[6] * x[7];
    const V w2 = x[10] * x[11];
    const V w3 = x[12] * x[13];

    const V w4 = OT_FMA(OT_FMA(OT_FMA(2*w0, w1, -2), w2, -2), w3, -2);
    const V w5 = x[0] + x[1];

    const V w6 = w5 * w5;
    const V w7 = x[0] * x[2];
    const V w8 = x[5] * x[7];
    const V w9 = x[9] * x[11];
    const V w10 = x[12] * x[14];
    const V w11 = x[0] * x[3];
    const V w12 = x[4] * x[7];
    const V w13 = x[8] * x[11];
    const V w14 = x[12] * x[15];
    const V w15 = x[0] * x[4];
    const V w16 = x[3] * x[7];
    const V w17 = x[9] * x[13];
    const V w18 = x[10] * x[14];
    const V w19 = x[0] * x[5];
    const V w20 = x[2] * x[7];
    const V w21 = x[8] * x[13];
    const V w22 = x[10] * x[15];

    const V w23 = x[6] + x[7];

    const V w24 = w23 * w23;
    const V w25 = x[0] * x[6];
    const V w26 = x[1] * x[7];

    const V w27 = OT_FMA(2*w25, w26, 2);

    const V w28 = w5 * w23;
    const V w29 = x[8] * x[14];
    const V w30 = x[9] * x[15];
    const V w31 = x[2] * x[5];
    const V w32 = x[3] * x[4];
    const V w33 = x[0] * x[8];
    const V w34 = x[3] * x[11];
    const V w35 = x[5] * x[13];
    const V w36 = x[6] * x[14];
    const V w37 = x[0] * x[9];
    const V w38 = x[2] * x[11];
    const V w39 = x[4] * x[13];
    const V w40 = x[6] * x[15];

    const V w41 = x[10] + x[11];

    const V w42 = w41 * w41;
    const V w43 = x[0] * x[10];
    const V w44 = x[1] * x[11];

    const V w45 = OT_FMA(2*w43, w44, 2);

    const V w46 = w5 * w41;
    const V w47 = x[4] * x[14];
    const V w48 = x[5] * x[15];
    const V w49 = x[2] * x[9];
    const V w50 = x[3] * x[8];

    const V w51 = x[12] + x[13];

    const V w52 = w51 * w51;
    const V w53 = x[0] * x[12];
    const V w54 = x[1] * x[13];

    const V w55 = OT_FMA(2*w53, w54, 2);

    const V w56 = w5 * w51;
    const V w57 = x[2] * x[14];
    const V w58 = x[3] * x[15];
    const V w59 = x[4] * x[9];
    const V w60 = x[5] * x[8];
    const V w61 = x[0] * x[14];
    const V w62 = x[2] * x[12];
    const V w63 = x[4] * x[10];
    const V w64 = x[6] * x[8];
    const V w65 = x[0] * x[15];
    const V w66 = x[3] * x[12];
    const V w67 = x[5] * x[10];
    const V w68 = x[6] * x[9];

    const V w69 = x[3] + x[2];
    const V w70 = x[3] - x[2];

    const V w71 = w69 * w70;

    const V w72 = x[5] + x[4];
    const V w73 = x[5] - x[4];

    const V w74 = w72 * w73;

    const V w75 = x[9] + x[8];
    const V w76 = x[9] - x[8];

    const V w77 = w75 * w76;

    const V w78 = x[14] + x[15];
    const V w79 = x[14] - x[15];

    const V w80 = w78 * w79;

    out[0] = w6 + w71 + w74 + w77 + w80 - w4 - w24 - w42 - w52;
    out[2] = OT_FMA(OT_FMA(OT_FMA(2*w7, w8, -2), w9, -2), w10, -2);
    out[3] = OT_FMA(OT_FMA(OT_FMA(2*w11, w12, -2), w13, -2), w14, -2);
    out[4] = OT_FMA(OT_FMA(OT_FMA(2*w15, w16, 2), w18, 2), w17, -2);
    out[5] = OT_FMA(OT_FMA(OT_FMA(2*w19, w20, 2), w22, 2), w21, -2);
    out[6] = OT_FMA(OT_FMA(w27, w30, 2), w29, -2);
    out[7] = OT_FMA(OT_FMA(2*w28, w32, 2) - w27, w31, -2);
    out[8] = OT_FMA(OT_FMA(OT_FMA(2*w33, w34, 2), w35, 2), w36, -2);
    out[9] = OT_FMA(OT_FMA(OT_FMA(2*w37, w38, 2), w39, 2), w40, -2);
    out[10] = OT_FMA(OT_FMA(w45, w47, 2), w48, -2);
    out[11] = OT_FMA(OT_FMA(2*w46, w50, 2) - w45, w49, -2);
    out[12] = OT_FMA(OT_FMA(w55, w58, 2), w57, -2);
    out[13] = OT_FMA(OT_FMA(2*w56, w60, 2) - w55, w59, -2);
    out[14] = OT_FMA(OT_FMA(OT_FMA(2*w61, w62, 2), w64, 2), w63, -2);
    out[15] = OT_FMA(OT_FMA(OT_FMA(2*w65, w66, 2), w68, 2), w67, -2);
    out[1] = w4;
