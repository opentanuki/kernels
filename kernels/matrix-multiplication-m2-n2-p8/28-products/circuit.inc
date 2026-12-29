/* Generated from circuit C010255,
 * matrix-multiplication-28-products-m2-n2-p8.txt by tools/circuit_body.py:
 * 28 products and 72 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] - y[8];

    const V w2 = x[2] * w1;

    const V w3 = x[0] - x[2];
    const V w4 = y[0] - y[1];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[3];
    const V w7 = y[8] - y[9];

    const V w8 = w6 * w7;

    const V w9 = y[9] - y[1];

    const V w10 = x[1] * w9;

    const V w11 = x[2] + x[3];

    const V w12 = w11 * y[8];

    const V w13 = x[0] + x[1];

    const V w14 = w13 * y[1];

    const V w15 = x[1] + x[2];
    const V w16 = y[8] - y[1];

    const V w17 = w15 * w16;

    const V w18 = y[2] - y[10];

    const V w19 = x[2] * w18;

    const V w20 = x[0] - x[2];
    const V w21 = y[2] - y[3];

    const V w22 = w20 * w21;

    const V w23 = x[1] - x[3];
    const V w24 = y[10] - y[11];

    const V w25 = w23 * w24;

    const V w26 = y[11] - y[3];

    const V w27 = x[1] * w26;

    const V w28 = x[2] + x[3];

    const V w29 = w28 * y[10];

    const V w30 = x[0] + x[1];

    const V w31 = w30 * y[3];

    const V w32 = x[1] + x[2];
    const V w33 = y[10] - y[3];

    const V w34 = w32 * w33;

    const V w35 = y[4] - y[12];

    const V w36 = x[2] * w35;

    const V w37 = x[0] - x[2];
    const V w38 = y[4] - y[5];

    const V w39 = w37 * w38;

    const V w40 = x[1] - x[3];
    const V w41 = y[12] - y[13];

    const V w42 = w40 * w41;

    const V w43 = y[13] - y[5];

    const V w44 = x[1] * w43;

    const V w45 = x[2] + x[3];

    const V w46 = w45 * y[12];

    const V w47 = x[0] + x[1];

    const V w48 = w47 * y[5];

    const V w49 = x[1] + x[2];
    const V w50 = y[12] - y[5];

    const V w51 = w49 * w50;

    const V w52 = y[6] - y[14];

    const V w53 = x[2] * w52;

    const V w54 = x[0] - x[2];
    const V w55 = y[6] - y[7];

    const V w56 = w54 * w55;

    const V w57 = x[1] - x[3];
    const V w58 = y[14] - y[15];

    const V w59 = w57 * w58;

    const V w60 = y[15] - y[7];

    const V w61 = x[1] * w60;

    const V w62 = x[2] + x[3];

    const V w63 = w62 * y[14];

    const V w64 = x[0] + x[1];

    const V w65 = w64 * y[7];

    const V w66 = x[1] + x[2];
    const V w67 = y[14] - y[7];

    const V w68 = w66 * w67;

    out[0] = w2 + w5 + w14 + w17;
    out[1] = w10 + w14;
    out[2] = w19 + w22 + w31 + w34;
    out[3] = w27 + w31;
    out[4] = w36 + w39 + w48 + w51;
    out[5] = w44 + w48;
    out[6] = w53 + w56 + w65 + w68;
    out[7] = w61 + w65;
    out[8] = w2 + w12;
    out[9] = w8 + w10 + w12 - w17;
    out[10] = w19 + w29;
    out[11] = w25 + w27 + w29 - w34;
    out[12] = w36 + w46;
    out[13] = w42 + w44 + w46 - w51;
    out[14] = w53 + w63;
    out[15] = w59 + w61 + w63 - w68;
