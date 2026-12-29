/* Generated from circuit C010434,
 * matrix-multiplication-36-products-m3-n3-p5-2.txt by tools/circuit_body.py:
 * 36 products and 185 linear gates, of which 7 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V w1 = x[8] * y[10];

    const V w2 = x[2] + x[5];
    const V w3 = y[4] - y[9] - y[14];

    const V w4 = w2 * w3;

    const V w5 = x[2] - x[4] + x[5];
    const V w6 = y[4] - y[9] - y[10] - y[14];

    const V w7 = w5 * w6;

    const V w8 = x[0] + x[2] - x[4] + x[5];
    const V w9 = y[4] + y[8];

    const V w10 = w8 * w9;

    const V w11 = x[3] + x[4] - x[6];
    const V w12 = y[4] - y[5] - y[9] - y[10] - y[14];

    const V w13 = w11 * w12;

    const V w14 = x[3] - x[6];
    const V w15 = y[0] + y[4] - y[5] - y[9] - y[10] - y[14];

    const V w16 = w14 * w15;

    const V w17 = x[4] - x[5];
    const V w18 = y[10] + y[14];

    const V w19 = w17 * w18;

    const V w20 = x[3] + x[4] - x[6] - x[8];
    const V w21 = y[6] + y[7] - y[10] - y[14];

    const V w22 = w20 * w21;
    const V w23 = x[2] * y[10];

    const V w24 = x[3] + x[4] - x[6] - x[7];
    const V w25 = y[5] + y[6] + y[7] + y[9];

    const V w26 = w24 * w25;

    const V w27 = x[1] - x[2] + x[4] - x[5];
    const V w28 = y[8] + y[9];

    const V w29 = w27 * w28;

    const V w30 = x[0] + x[1];

    const V w31 = w30 * y[8];

    const V w32 = x[3] + x[4];

    const V w33 = w32 * y[4];

    const V w34 = x[0] + x[2] + x[3] + x[5];
    const V w35 = y[2] + y[3] + y[4];

    const V w36 = w34 * w35;

    const V w37 = x[0] + x[1] + x[7];
    const V w38 = y[0] + y[3] - y[8] - y[13];

    const V w39 = w37 * w38;

    const V w40 = y[3] - y[8] - y[13];

    const V w41 = x[0] * w40;

    const V w42 = x[0] + x[1] + x[7] - x[8];
    const V w43 = y[1] + y[13];

    const V w44 = w42 * w43;
    const V w45 = x[7] * y[5];
    const V w46 = x[6] * y[0];

    const V w47 = x[7] - x[8];
    const V w48 = y[6] + y[7];

    const V w49 = w47 * w48;

    const V w50 = x[3] - x[6] - x[8];
    const V w51 = y[1] - y[6] - y[7] - y[11] - y[12];

    const V w52 = w50 * w51;

    const V w53 = x[0] + x[2] + x[5];
    const V w54 = y[2] + y[3] - y[8] - y[13];

    const V w55 = w53 * w54;

    const V w56 = x[1] + x[7] - x[8];
    const V w57 = y[1] - y[6] - y[7] - y[11];

    const V w58 = w56 * w57;

    const V w59 = x[1] + x[7];
    const V w60 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[1], y[0], 2), y[3], 2), y[5], -2) + y[6], y[8], -2) + y[11], y[13], -2);

    const V w61 = w59 * w60;

    const V w62 = x[3] - x[6];
    const V w63 = y[1] + y[2] - y[6] - y[7] - y[11] - y[12];

    const V w64 = w62 * w63;

    const V w65 = x[0] + x[1] + x[6] + x[7];
    const V w66 = y[0] + y[1] + y[3];

    const V w67 = w65 * w66;

    const V w68 = x[6] + x[8];

    const V w69 = w68 * y[1];

    const V w70 = x[3] + x[5] - x[6] - x[8];
    const V w71 = y[10] + y[11] + y[12] + y[14];

    const V w72 = w70 * w71;
    const V w73 = x[3] * y[2];

    const V w74 = x[1] + x[7];
    const V w75 = y[0] + y[3] - y[5] - y[8] - y[13];

    const V w76 = w74 * w75;

    const V w77 = x[2] + x[5];
    const V w78 = y[2] + y[3] - y[8] - y[12] - y[13];

    const V w79 = w77 * w78;
    const V w80 = x[5] * y[12];

    const V w81 = x[1] - x[2] + x[7] - x[8];
    const V w82 = y[11] + y[13];

    const V w83 = w81 * w82;

    const V w84 = x[0] + x[2];

    const V w85 = w84 * y[13];
    const V w86 = x[1] * y[7];
    const V w87 = x[4] * y[7];

    out[0] = w23 + w39 - w41 - w45 - w76;
    out[1] = w44 - w49 - w58 - w83 - w85 - w86;
    out[2] = w55 - w41 - w79 - w80 + w86;
    out[3] = w31 + w41 + w85;
    out[4] = w10 - w7 + w19 - w23 + w29 - w31;
    out[5] = w4 - w7 - w13 + w16 - w23 + w46;
    out[6] = w19 + w22 + w52 + w69 + w72 - w80 - w87;
    out[7] = w73 + w80 + w87;
    out[8] = -w10 - w33 + w36 - w55 - w73 - w85;
    out[9] = w7 - w4 - w19 + w23 + w33;
    out[10] = w1 + w45 + w46;
    out[11] = OT_FMA(w49 + w58 + w61 + w69, w76, -2) + w86;
    out[12] = OT_FMA(w52 - w58 - w61 - w64 + w73, w76, 2) - w86;
    out[13] = -w31 - w39 - w44 - w46 + w67 - w69;
    out[14] = -w1 - w13 + w22 - w26 + w33 - w45 - w49;
