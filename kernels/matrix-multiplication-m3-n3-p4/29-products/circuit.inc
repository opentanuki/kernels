/* Generated from circuit C009867,
 * matrix-multiplication-29-products-m3-n3-p4.txt by tools/circuit_body.py:
 * 29 products and 148 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V w1 = y[0] - y[8] - y[11];

    const V w2 = x[5] * w1;

    const V w3 = x[3] + x[5];

    const V w4 = w3 * y[0];

    const V w5 = x[5] + x[6];
    const V w6 = y[0] + y[9];

    const V w7 = w5 * w6;

    const V w8 = x[0] + x[3] + x[5];
    const V w9 = OT_FMA(y[0] - y[8] - y[10], y[11], -2);

    const V w10 = w8 * w9;

    const V w11 = x[0] + x[2] + x[3] + x[5];
    const V w12 = OT_FMA(y[8] + y[10], y[11], 2);

    const V w13 = w11 * w12;

    const V w14 = x[5] - x[8];
    const V w15 = y[4] - y[8] - y[9];

    const V w16 = w14 * w15;

    const V w17 = x[6] + x[8];

    const V w18 = w17 * y[9];

    const V w19 = x[5] - x[7] - x[8];
    const V w20 = y[4] + y[11];

    const V w21 = w19 * w20;

    const V w22 = y[1] + y[3] - y[9];

    const V w23 = x[6] * w22;

    const V w24 = x[4] + x[5] - x[7] - x[8];

    const V w25 = w24 * y[4];

    const V w26 = x[2] - x[6] - x[8];
    const V w27 = y[1] + y[2] + y[3] - y[9];

    const V w28 = w26 * w27;

    const V w29 = x[0] + x[2] - x[6] - x[8];
    const V w30 = y[1] + y[2] + y[3];

    const V w31 = w29 * w30;

    const V w32 = x[3] - x[6];
    const V w33 = y[0] + y[1] + y[5];

    const V w34 = w32 * w33;

    const V w35 = x[3] - x[4] - x[6];
    const V w36 = y[3] - y[5];

    const V w37 = w35 * w36;

    const V w38 = x[3] - x[4];

    const V w39 = w38 * y[3];

    const V w40 = x[2] - x[8];
    const V w41 = y[1] + y[2] + y[3] + y[6] - y[9] - y[10];

    const V w42 = w40 * w41;

    const V w43 = x[0] + x[3] - x[4];
    const V w44 = y[3] + y[6] + y[7];

    const V w45 = w43 * w44;

    const V w46 = x[2] - x[7] - x[8];
    const V w47 = y[6] + y[11];

    const V w48 = w46 * w47;

    const V w49 = y[5] + y[7] - y[11];

    const V w50 = x[7] * w49;

    const V w51 = y[5] + y[6] + y[7];

    const V w52 = x[1] * w51;

    const V w53 = x[1] + x[2] - x[7] - x[8];

    const V w54 = w53 * y[6];

    const V w55 = y[3] + y[4] + y[7];

    const V w56 = x[4] * w55;

    const V w57 = x[7] + x[8];

    const V w58 = w57 * y[11];
    const V w59 = x[0] * y[2];

    const V w60 = x[0] + x[3];
    const V w61 = OT_FMA(y[0] + y[2] + y[3] + y[6] + y[7] - y[8] - y[10], y[11], -2);

    const V w62 = w60 * w61;

    const V w63 = x[0] - x[1] + x[3] - x[4];
    const V w64 = y[6] + y[7];

    const V w65 = w63 * w64;

    const V w66 = x[3] - x[4] - x[6] + x[7];

    const V w67 = w66 * y[5];

    const V w68 = y[10] + y[11];

    const V w69 = x[2] * w68;

    const V w70 = y[4] + y[5] + y[7];

    const V w71 = x[1] * w70;

    out[0] = w10 - w4 + w13 - w48 - w52 + w54 - w58 - w69 + w71;
    out[1] = w18 - w28 + w31 + w39 - w45 + w52 - w59 + w65;
    out[2] = w54 - w48 - w58 + w59 + w69;
    out[3] = w45 - w39 + w48 - w54 + w58 - w65;
    out[4] = w4 - w2 - w21 + w25 - w58;
    out[5] = w7 - w4 + w23 + w34 + w37 - w39;
    out[6] = w2 - w10 - w21 + w25 - w45 - w56 - w58 - w59 + w62;
    out[7] = w21 - w25 + w39 + w56 + w58;
    out[8] = w7 - w2 + w16 - w18 - w21 - w58;
    out[9] = w18 + w23 + w37 - w39 + w67;
    out[10] = -w23 - w28 + w42 - w48 - w58 + w69;
    out[11] = w39 - w37 + w50 + w58 - w67;
