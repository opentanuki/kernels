/* Generated from circuit C012135,
 * matrix-multiplication-48-products-m3-n3-p3.txt by tools/circuit_body.py:
 * 48 products and 51 linear gates, of which 1 is a weighted gate OT_FMA(v,
 * u, w), with 2 separate scalings and 20 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] * y[1];

    const V w2 = -x[2];

    const V w3 = w2 * y[3];
    const V w4 = x[6] * y[3];

    const V w5 = 2*y[8];

    const V w6 = x[6] * w5;
    const V w7 = x[8] * y[0];
    const V w8 = x[8] * y[6];
    const V w9 = x[2] * y[8];

    const V w10 = -x[4];

    const V w11 = w10 * y[5];

    const V w12 = -x[8];

    const V w13 = w12 * y[8];

    const V w14 = -x[3];

    const V w15 = w14 * y[4];
    const V w16 = x[4] * y[3];
    const V w17 = x[4] * y[4];

    const V w18 = -y[5];

    const V w19 = x[4] * w18;

    const V w20 = -x[7];
    const V w21 = -y[5];

    const V w22 = w20 * w21;

    const V w23 = -x[0];

    const V w24 = w23 * y[0];
    const V w25 = x[1] * y[0];
    const V w26 = x[1] * y[3];

    const V w27 = -x[2];
    const V w28 = y[3] + y[7];

    const V w29 = w27 * w28;

    const V w30 = x[3] + x[8];

    const V w31 = w30 * y[0];
    const V w32 = x[6] * y[2];

    const V w33 = -x[7];

    const V w34 = w33 * y[3];

    const V w35 = -2*x[1];

    const V w36 = w35 * y[3];
    const V w37 = x[6] * y[0];
    const V w38 = x[6] * y[2];
    const V w39 = x[0] * y[2];
    const V w40 = x[0] * y[6];

    const V w41 = -x[3];

    const V w42 = w41 * y[2];
    const V w43 = x[5] * y[6];

    const V w44 = -x[3];

    const V w45 = w44 * y[4];

    const V w46 = -x[3];

    const V w47 = w46 * y[8];
    const V w48 = x[4] * y[4];
    const V w49 = x[7] * y[4];
    const V w50 = x[3] * y[2];

    const V w51 = -y[5];

    const V w52 = x[1] * w51;
    const V w53 = x[4] * y[3];
    const V w54 = x[6] * y[3];

    const V w55 = -x[0];

    const V w56 = w55 * y[6];
    const V w57 = x[2] * y[6];
    const V w58 = x[8] * y[7];

    const V w59 = -y[8];

    const V w60 = x[8] * w59;

    const V w61 = -x[1];
    const V w62 = y[0] - y[4];

    const V w63 = w61 * w62;

    const V w64 = -y[1];

    const V w65 = x[6] * w64;

    const V w66 = OT_FMA(y[2], y[8], -2);

    const V w67 = x[6] * w66;

    const V w68 = -x[3];

    const V w69 = w68 * y[8];
    const V w70 = x[4] * y[5];
    const V w71 = x[5] * y[8];
    const V w72 = x[5] * y[7];
    const V w73 = x[3] * y[1];

    out[0] = w15 + w16 - w24 - w26 + w32 - w36 - w38 - w45 - w53 + w57;
    out[1] = w1 + w3 + w6 + w25 - w29 - w32 + w63 + w67;
    out[2] = w9 + w11 - w19 + w39 - w52;
    out[3] = -w4 - w7 + w15 + w16 + w31 - w40 - w42 + w43 - w45 - w50 + w54 - w56;
    out[4] = w13 - w47 + w48 - w60 + w69 + w72 + w73;
    out[5] = w50 + w70 + w71;
    out[6] = w8 - w34 + w37;
    out[7] = w49 + w58 - w65;
    out[8] = w17 - w13 + w22 + w32 - w48;
