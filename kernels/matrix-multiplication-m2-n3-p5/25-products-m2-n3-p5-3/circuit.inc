/* Generated from circuit C009878,
 * matrix-multiplication-25-products-m2-n3-p5-3.txt by tools/circuit_body.py:
 * 25 products and 199 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 15 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[0] - x[2];
    const V w2 = y[3] - y[1] - y[6] + y[8];

    const V w3 = w1 * w2;

    const V w4 = x[0] - x[1] - x[2];
    const V w5 = -y[1] - y[5] - y[6] + y[8] + y[9];

    const V w6 = w4 * w5;

    const V w7 = x[2] - x[0] + x[4];
    const V w8 = -y[0] - y[2] + y[4] - y[5] + y[9];

    const V w9 = w7 * w8;

    const V w10 = x[1] - x[4];

    const V w11 = w10 * y[7];

    const V w12 = -x[1] - x[2];
    const V w13 = y[1] + y[6];

    const V w14 = w12 * w13;

    const V w15 = x[0] - x[2];
    const V w16 = y[4] - y[0] - y[5] + y[9];

    const V w17 = w15 * w16;

    const V w18 = -x[2];
    const V w19 = OT_FMA(y[1] - y[0] - y[3] + y[4], y[8], -2) - y[10] + y[11] + y[13] + y[14];

    const V w20 = w18 * w19;

    const V w21 = x[3] + x[5];
    const V w22 = -y[6] - y[9] + y[11] + y[14];

    const V w23 = w21 * w22;

    const V w24 = -x[3];
    const V w25 = -y[4] - y[6] - y[9] + y[11] + y[14];

    const V w26 = w24 * w25;

    const V w27 = x[0] - x[1] - x[2] - x[3] + x[4] + x[5];
    const V w28 = y[6] + y[9];

    const V w29 = w27 * w28;

    const V w30 = OT_FMA(y[1] - y[0] - y[3] + y[4] + y[6], y[8], -2) - y[10] + y[13] + y[14];

    const V w31 = x[2] * w30;

    const V w32 = x[1] - x[0] + x[3] - x[4];
    const V w33 = y[8] - y[6];

    const V w34 = w32 * w33;

    const V w35 = x[2] - x[5];
    const V w36 = -y[2] - y[6] - y[9] - y[12] + y[13] + y[14];

    const V w37 = w35 * w36;

    const V w38 = -x[4];
    const V w39 = y[4] - y[0] - y[5] - y[6] - y[7] + y[9] + y[11] + y[12];

    const V w40 = w38 * w39;

    const V w41 = x[0] - x[1] - x[2];

    const V w42 = w41 * y[1];

    const V w43 = x[2] - x[0] + x[3] - x[5];

    const V w44 = w43 * y[2];

    const V w45 = x[3] - x[2] - x[4];
    const V w46 = y[4] - y[0] + y[6] - y[8] - y[10] + y[14];

    const V w47 = w45 * w46;

    const V w48 = x[4] - x[3];
    const V w49 = y[4] - y[0] - y[10] + y[14];

    const V w50 = w48 * w49;

    const V w51 = -x[4] - x[5];
    const V w52 = y[2] - y[6] - y[9] + y[11] + y[12];

    const V w53 = w51 * w52;

    const V w54 = x[5] - x[2];
    const V w55 = -y[6] - y[9] + y[13] + y[14];

    const V w56 = w54 * w55;

    const V w57 = x[2] + x[3];
    const V w58 = OT_FMA(y[3] - y[1], y[6], -2) + y[8] - y[9] + y[11] + y[14];

    const V w59 = w57 * w58;

    const V w60 = x[3] - x[4] - x[5];
    const V w61 = y[2] - y[10] + y[14];

    const V w62 = w60 * w61;

    const V w63 = x[2] + x[4];
    const V w64 = y[2] - y[6] + y[11] + y[12];

    const V w65 = w63 * w64;

    const V w66 = x[0] - x[3];
    const V w67 = y[3] + y[4] + y[8] + y[9];

    const V w68 = w66 * w67;

    const V w69 = x[1] - x[0] + x[2] + x[3];
    const V w70 = y[1] + y[6] + y[9];

    const V w71 = w69 * w70;

    out[0] = w3 + w6 + w14 - w17 + w20 + w26 + w31 + w34 + w42 + w47 + w50 + w59 + w68 + w71;
    out[1] = -w14 - w20 - w31 + w42;
    out[2] = w9 + w11 + w17 + w20 + w31 + w40 + w65;
    out[3] = -w3 - w14 + w31 + w34 + w42 + w47 + w50;
    out[4] = w3 + w14 + w20 + w26 + w31 + w59 + w68 + w71;
    out[5] = -w9 - w17 + w20 + w23 + w26 + w31 + w37 - w44 + w50 + w53 + w56 + w62 + w65;
    out[6] = w29 - w20 - w31 - w37 + w42 - w53 - w56 - w65 + w71;
    out[7] = w9 + w17 + w20 + w31 + w37 + w40 + w44 + w56 + w65;
    out[8] = w29 - w23 + w31 - w37 + w42 + w47 + w50 - w53 + w59 - w65 + w71;
    out[9] = w20 + w23 + w26 + w31 + w37 + w53 + w56 + w65;
