/* Generated from circuit C010597,
 * matrix-multiplication-41-products-m3-n3-p5.txt by tools/circuit_body.py:
 * 41 products and 110 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[4];
    const V w2 = y[0] + y[6];

    const V w3 = w1 * w2;

    const V w4 = x[3] + x[4];

    const V w5 = w4 * y[0];

    const V w6 = y[1] - y[6];

    const V w7 = x[0] * w6;

    const V w8 = y[5] - y[0];

    const V w9 = x[4] * w8;

    const V w10 = x[0] + x[1];

    const V w11 = w10 * y[6];

    const V w12 = x[3] - x[0];
    const V w13 = y[0] + y[1];

    const V w14 = w12 * w13;

    const V w15 = x[1] - x[4];
    const V w16 = y[5] + y[6];

    const V w17 = w15 * w16;

    const V w18 = x[0] + x[4];
    const V w19 = y[2] + y[8];

    const V w20 = w18 * w19;

    const V w21 = x[3] + x[4];

    const V w22 = w21 * y[2];

    const V w23 = y[3] - y[8];

    const V w24 = x[0] * w23;

    const V w25 = y[7] - y[2];

    const V w26 = x[4] * w25;

    const V w27 = x[0] + x[1];

    const V w28 = w27 * y[8];

    const V w29 = x[3] - x[0];
    const V w30 = y[2] + y[3];

    const V w31 = w29 * w30;

    const V w32 = x[1] - x[4];
    const V w33 = y[7] + y[8];

    const V w34 = w32 * w33;

    const V w35 = x[8] + x[2];
    const V w36 = y[14] + y[4];

    const V w37 = w35 * w36;

    const V w38 = x[8] + x[2] - x[6];
    const V w39 = y[14] + y[4] - y[10];

    const V w40 = w38 * w39;

    const V w41 = x[8] + x[5] - x[6];
    const V w42 = y[14] + y[9] - y[10];

    const V w43 = w41 * w42;

    const V w44 = x[8] + x[5] - x[6] - x[7];
    const V w45 = y[14] + y[9] - y[10] - y[11];

    const V w46 = w44 * w45;

    const V w47 = x[8] - x[6] - x[7];
    const V w48 = y[14] - y[10] - y[11];

    const V w49 = w47 * w48;
    const V w50 = x[8] * y[12];
    const V w51 = x[8] * y[13];

    const V w52 = x[0] - x[8] - x[2] + x[6];

    const V w53 = w52 * y[4];

    const V w54 = x[1] + x[7];

    const V w55 = w54 * y[9];
    const V w56 = x[3] * y[4];

    const V w57 = x[4] - x[8] - x[5] + x[6] + x[7];

    const V w58 = w57 * y[9];

    const V w59 = y[0] - y[14] - y[4] + y[10];

    const V w60 = x[6] * w59;

    const V w61 = y[1] + y[11];

    const V w62 = x[6] * w61;
    const V w63 = x[6] * y[2];
    const V w64 = x[6] * y[3];
    const V w65 = x[7] * y[5];

    const V w66 = y[6] - y[14] - y[9] + y[10] + y[11];

    const V w67 = x[7] * w66;
    const V w68 = x[7] * y[7];
    const V w69 = x[7] * y[8];
    const V w70 = x[2] * y[10];
    const V w71 = x[5] * y[10];
    const V w72 = x[2] * y[11];
    const V w73 = x[5] * y[11];
    const V w74 = x[2] * y[12];
    const V w75 = x[5] * y[12];
    const V w76 = x[2] * y[13];
    const V w77 = x[5] * y[13];

    out[0] = w3 + w9 - w11 + w17 + w70;
    out[1] = w7 + w11 + w72;
    out[2] = w20 + w26 - w28 + w34 + w74;
    out[3] = w24 + w28 + w76;
    out[4] = w40 - w43 + w46 - w49 + w53 + w55 + w70 + w73;
    out[5] = w5 + w9 + w71;
    out[6] = w3 - w5 + w7 + w14 + w73;
    out[7] = w22 + w26 + w75;
    out[8] = w20 - w22 + w24 + w31 + w77;
    out[9] = w46 - w49 + w56 + w58 + w71 + w73;
    out[10] = w37 - w40 + w60 + w65 - w70;
    out[11] = w43 - w46 + w62 + w67 - w73;
    out[12] = w50 + w63 + w68;
    out[13] = w51 + w64 + w69;
    out[14] = w37 - w40 + w43 - w46 + w49 - w70 - w73;
