/* Generated from circuit C011556,
 * matrix-multiplication-61-products-m4-n4-p4.txt by tools/circuit_body.py:
 * 61 products and 144 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[0] * y[1];
    const V w3 = x[0] * y[2];
    const V w4 = x[1] * y[4];
    const V w5 = x[1] * y[5];
    const V w6 = x[1] * y[6];
    const V w7 = x[2] * y[8];
    const V w8 = x[2] * y[9];
    const V w9 = x[2] * y[10];
    const V w10 = x[4] * y[0];
    const V w11 = x[4] * y[1];
    const V w12 = x[4] * y[2];
    const V w13 = x[5] * y[4];
    const V w14 = x[5] * y[5];
    const V w15 = x[5] * y[6];
    const V w16 = x[6] * y[8];
    const V w17 = x[6] * y[9];
    const V w18 = x[6] * y[10];
    const V w19 = x[8] * y[0];
    const V w20 = x[8] * y[1];
    const V w21 = x[8] * y[2];
    const V w22 = x[9] * y[4];
    const V w23 = x[9] * y[5];
    const V w24 = x[9] * y[6];
    const V w25 = x[10] * y[8];
    const V w26 = x[10] * y[9];
    const V w27 = x[10] * y[10];

    const V w28 = x[15] + x[3];
    const V w29 = y[15] + y[3];

    const V w30 = w28 * w29;

    const V w31 = x[15] + x[3] - x[12];
    const V w32 = y[15] + y[3] - y[12];

    const V w33 = w31 * w32;

    const V w34 = x[15] + x[7] - x[12];
    const V w35 = y[15] + y[7] - y[12];

    const V w36 = w34 * w35;

    const V w37 = x[15] + x[7] - x[12] - x[13];
    const V w38 = y[15] + y[7] - y[12] - y[13];

    const V w39 = w37 * w38;

    const V w40 = x[15] + x[11] - x[12] - x[13];
    const V w41 = y[15] + y[11] - y[12] - y[13];

    const V w42 = w40 * w41;

    const V w43 = x[15] + x[11] - x[12] - x[13] - x[14];
    const V w44 = y[15] + y[11] - y[12] - y[13] - y[14];

    const V w45 = w43 * w44;

    const V w46 = x[15] - x[12] - x[13] - x[14];
    const V w47 = y[15] - y[12] - y[13] - y[14];

    const V w48 = w46 * w47;

    const V w49 = x[0] - x[15] - x[3] + x[12];

    const V w50 = w49 * y[3];

    const V w51 = x[1] + x[13];

    const V w52 = w51 * y[7];

    const V w53 = x[2] + x[14];

    const V w54 = w53 * y[11];
    const V w55 = x[4] * y[3];

    const V w56 = x[5] - x[15] - x[7] + x[12] + x[13];

    const V w57 = w56 * y[7];

    const V w58 = x[6] + x[14];

    const V w59 = w58 * y[11];
    const V w60 = x[8] * y[3];
    const V w61 = x[9] * y[7];

    const V w62 = x[10] - x[15] - x[11] + x[12] + x[13] + x[14];

    const V w63 = w62 * y[11];

    const V w64 = y[0] - y[15] - y[3] + y[12];

    const V w65 = x[12] * w64;

    const V w66 = y[1] + y[13];

    const V w67 = x[12] * w66;

    const V w68 = y[2] + y[14];

    const V w69 = x[12] * w68;
    const V w70 = x[13] * y[4];

    const V w71 = y[5] - y[15] - y[7] + y[12] + y[13];

    const V w72 = x[13] * w71;

    const V w73 = y[6] + y[14];

    const V w74 = x[13] * w73;
    const V w75 = x[14] * y[8];
    const V w76 = x[14] * y[9];

    const V w77 = y[10] - y[15] - y[11] + y[12] + y[13] + y[14];

    const V w78 = x[14] * w77;
    const V w79 = x[3] * y[12];
    const V w80 = x[7] * y[12];
    const V w81 = x[11] * y[12];
    const V w82 = x[3] * y[13];
    const V w83 = x[7] * y[13];
    const V w84 = x[11] * y[13];
    const V w85 = x[3] * y[14];
    const V w86 = x[7] * y[14];
    const V w87 = x[11] * y[14];

    out[0] = w1 + w4 + w7 + w79;
    out[1] = w2 + w5 + w8 + w82;
    out[2] = w3 + w6 + w9 + w85;
    out[3] = w33 - w36 + w39 - w42 + w45 - w48 + w50 + w52 + w54 + w79 + w83 + w87;
    out[4] = w10 + w13 + w16 + w80;
    out[5] = w11 + w14 + w17 + w83;
    out[6] = w12 + w15 + w18 + w86;
    out[7] = w39 - w42 + w45 - w48 + w55 + w57 + w59 + w80 + w83 + w87;
    out[8] = w19 + w22 + w25 + w81;
    out[9] = w20 + w23 + w26 + w84;
    out[10] = w21 + w24 + w27 + w87;
    out[11] = w45 - w48 + w60 + w61 + w63 + w81 + w84 + w87;
    out[12] = w30 - w33 + w65 + w70 + w75 - w79;
    out[13] = w36 - w39 + w67 + w72 + w76 - w83;
    out[14] = w42 - w45 + w69 + w74 + w78 - w87;
    out[15] = w30 - w33 + w36 - w39 + w42 - w45 + w48 - w79 - w83 - w87;
