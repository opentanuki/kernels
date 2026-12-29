/* Generated from circuit C009818,
 * matrix-multiplication-26-products-m2-n4-p4.txt by tools/circuit_body.py:
 * 26 products and 136 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 7 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[4];
    const V w2 = -y[3] - y[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = -y[12] - y[4] + y[0];

    const V w5 = x[0] * w4;

    const V w6 = y[9] - y[8] + y[1] - y[5];

    const V w7 = x[5] * w6;

    const V w8 = x[1] + x[5];
    const V w9 = y[2] - y[6] - y[4] + y[5];

    const V w10 = w8 * w9;

    const V w11 = x[2] + x[6];
    const V w12 = -y[2] - y[11] + y[7] - y[9] + y[8] + y[10];

    const V w13 = w11 * w12;

    const V w14 = -y[8] - y[14] + y[13] - y[6] + y[2] + y[10];

    const V w15 = x[2] * w14;

    const V w16 = y[13] + y[3] + y[11] - y[7] - y[15];

    const V w17 = x[7] * w16;

    const V w18 = x[3] + x[7];
    const V w19 = -y[7] - y[12] - y[14] + y[13] + y[15];

    const V w20 = w18 * w19;

    const V w21 = x[4] + x[5];
    const V w22 = y[1] - y[8];

    const V w23 = w21 * w22;

    const V w24 = x[0] + x[1];
    const V w25 = y[4] - y[2];

    const V w26 = w24 * w25;

    const V w27 = x[0] - x[5];
    const V w28 = y[1] - y[4];

    const V w29 = w27 * w28;

    const V w30 = x[6] + x[5];
    const V w31 = y[9] - y[7] - y[8];

    const V w32 = w30 * w31;

    const V w33 = x[2] + x[1];
    const V w34 = y[6] - y[13] - y[2];

    const V w35 = w33 * w34;

    const V w36 = x[2] - x[5];
    const V w37 = y[9] - y[8] - y[6] + y[2];

    const V w38 = w36 * w37;

    const V w39 = x[6] + x[7];
    const V w40 = y[11] - y[7];

    const V w41 = w39 * w40;

    const V w42 = x[2] + x[3];
    const V w43 = y[14] - y[13];

    const V w44 = w42 * w43;

    const V w45 = x[2] - x[7];
    const V w46 = y[11] - y[7] - y[14] + y[13];

    const V w47 = w45 * w46;

    const V w48 = x[4] + x[7];

    const V w49 = w48 * y[3];

    const V w50 = x[0] + x[3];

    const V w51 = w50 * y[12];

    const V w52 = x[0] - x[7];
    const V w53 = y[3] - y[12];

    const V w54 = w52 * w53;

    const V w55 = x[6] + x[4] + x[5];
    const V w56 = -y[8];

    const V w57 = w55 * w56;

    const V w58 = x[2] + x[0] + x[1] + x[6] + x[4] + x[5];

    const V w59 = w58 * y[2];

    const V w60 = x[2] + x[6] + x[4] + x[5];
    const V w61 = y[2] - y[8];

    const V w62 = w60 * w61;

    const V w63 = x[3] + x[2] + x[1] + x[7] + x[6] + x[5];

    const V w64 = w63 * y[7];

    const V w65 = x[3] + x[2] + x[1];

    const V w66 = w65 * y[13];

    const V w67 = -x[3] - x[2] - x[1] - x[7];
    const V w68 = y[13] - y[7];

    const V w69 = w67 * w68;

    out[0] = w5 + w26 + w51 + w57 + w59 - w62;
    out[1] = w7 + w10 + w26 + w29 + w35 + w38 + w57 + w59 - w62 + w66;
    out[2] = w15 + w35 + w44 + w57 + w59 - w62 + w66;
    out[3] = w17 + w20 + w44 + w47 + w51 + w54 + w66 + w69;
    out[4] = w3 - w5 + w23 + w29 + w49 + w54 - w57;
    out[5] = w23 - w7 + w32 - w57 + w64 - w66 - w69;
    out[6] = w13 - w15 + w32 + w38 + w41 + w47 - w57 + w62 + w64 - w66 - w69;
    out[7] = w41 - w17 + w49 + w64 - w66 - w69;
