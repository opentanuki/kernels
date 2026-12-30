/* Generated from circuit C010599,
 * matrix-multiplication-41-products-m5-n3-p3.txt by tools/circuit_body.py:
 * 41 products and 110 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[4];
    const V w2 = y[0] + y[4];

    const V w3 = w1 * w2;

    const V w4 = x[3] + x[4];

    const V w5 = w4 * y[0];

    const V w6 = y[1] - y[4];

    const V w7 = x[0] * w6;

    const V w8 = y[3] - y[0];

    const V w9 = x[4] * w8;

    const V w10 = x[0] + x[1];

    const V w11 = w10 * y[4];

    const V w12 = x[3] - x[0];
    const V w13 = y[0] + y[1];

    const V w14 = w12 * w13;

    const V w15 = x[1] - x[4];
    const V w16 = y[3] + y[4];

    const V w17 = w15 * w16;

    const V w18 = x[6] + x[10];
    const V w19 = y[0] + y[4];

    const V w20 = w18 * w19;

    const V w21 = x[9] + x[10];

    const V w22 = w21 * y[0];

    const V w23 = y[1] - y[4];

    const V w24 = x[6] * w23;

    const V w25 = y[3] - y[0];

    const V w26 = x[10] * w25;

    const V w27 = x[6] + x[7];

    const V w28 = w27 * y[4];

    const V w29 = x[9] - x[6];
    const V w30 = y[0] + y[1];

    const V w31 = w29 * w30;

    const V w32 = x[7] - x[10];
    const V w33 = y[3] + y[4];

    const V w34 = w32 * w33;

    const V w35 = x[14] + x[2];
    const V w36 = y[8] + y[2];

    const V w37 = w35 * w36;

    const V w38 = x[14] + x[2] - x[12];
    const V w39 = y[8] + y[2] - y[6];

    const V w40 = w38 * w39;

    const V w41 = x[14] + x[5] - x[12];
    const V w42 = y[8] + y[5] - y[6];

    const V w43 = w41 * w42;

    const V w44 = x[14] + x[5] - x[12] - x[13];
    const V w45 = y[8] + y[5] - y[6] - y[7];

    const V w46 = w44 * w45;

    const V w47 = x[14] - x[12] - x[13];
    const V w48 = y[8] - y[6] - y[7];

    const V w49 = w47 * w48;
    const V w50 = x[8] * y[8];
    const V w51 = x[11] * y[8];

    const V w52 = x[0] - x[14] - x[2] + x[12];

    const V w53 = w52 * y[2];

    const V w54 = x[1] + x[13];

    const V w55 = w54 * y[5];
    const V w56 = x[3] * y[2];

    const V w57 = x[4] - x[14] - x[5] + x[12] + x[13];

    const V w58 = w57 * y[5];
    const V w59 = x[6] * y[2];
    const V w60 = x[7] * y[5];
    const V w61 = x[9] * y[2];
    const V w62 = x[10] * y[5];

    const V w63 = y[0] - y[8] - y[2] + y[6];

    const V w64 = x[12] * w63;

    const V w65 = y[1] + y[7];

    const V w66 = x[12] * w65;
    const V w67 = x[13] * y[3];

    const V w68 = y[4] - y[8] - y[5] + y[6] + y[7];

    const V w69 = x[13] * w68;
    const V w70 = x[2] * y[6];
    const V w71 = x[5] * y[6];
    const V w72 = x[8] * y[6];
    const V w73 = x[11] * y[6];
    const V w74 = x[2] * y[7];
    const V w75 = x[5] * y[7];
    const V w76 = x[8] * y[7];
    const V w77 = x[11] * y[7];

    out[0] = w3 + w9 - w11 + w17 + w70;
    out[1] = w7 + w11 + w74;
    out[2] = w40 - w43 + w46 - w49 + w53 + w55 + w70 + w75;
    out[3] = w5 + w9 + w71;
    out[4] = w3 - w5 + w7 + w14 + w75;
    out[5] = w46 - w49 + w56 + w58 + w71 + w75;
    out[6] = w20 + w26 - w28 + w34 + w72;
    out[7] = w24 + w28 + w76;
    out[8] = w50 + w59 + w60;
    out[9] = w22 + w26 + w73;
    out[10] = w20 - w22 + w24 + w31 + w77;
    out[11] = w51 + w61 + w62;
    out[12] = w37 - w40 + w64 + w67 - w70;
    out[13] = w43 - w46 + w66 + w69 - w75;
    out[14] = w37 - w40 + w43 - w46 + w49 - w70 - w75;
