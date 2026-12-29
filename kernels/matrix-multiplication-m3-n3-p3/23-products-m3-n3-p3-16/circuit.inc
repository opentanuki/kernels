/* Generated from circuit C009899,
 * matrix-multiplication-23-products-m3-n3-p3-16.txt by
 * tools/circuit_body.py: 23 products and 146 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 10 negations.
 * Inputs x, y and output out. */
    const V w1 = x[2] - x[3] + x[5] - x[7] + x[8];
    const V w2 = y[2] - y[3] + y[5] - y[7] + y[8];

    const V w3 = w1 * w2;

    const V w4 = x[1] + x[4];
    const V w5 = y[1] + y[4];

    const V w6 = w4 * w5;

    const V w7 = x[5] - x[3] - x[6] + x[8];
    const V w8 = y[5] - y[3] - y[6] + y[8];

    const V w9 = w7 * w8;

    const V w10 = x[4] - x[3];
    const V w11 = y[4] - y[3];

    const V w12 = w10 * w11;

    const V w13 = x[8] - x[7];
    const V w14 = y[8] - y[7];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[1] - x[4];
    const V w17 = y[3] - y[1] - y[4];

    const V w18 = w16 * w17;

    const V w19 = x[3] - x[5] + x[7] - x[8];
    const V w20 = y[3] - y[5] + y[7] - y[8];

    const V w21 = w19 * w20;

    const V w22 = -x[2] - x[5] + x[7] - x[8];
    const V w23 = -y[2] - y[5] + y[7] - y[8];

    const V w24 = w22 * w23;

    const V w25 = x[3] - x[2] - x[5] + x[6] - x[8];
    const V w26 = y[3] - y[2] - y[5] + y[6] - y[8];

    const V w27 = w25 * w26;

    const V w28 = y[7] - y[6];

    const V w29 = x[5] * w28;

    const V w30 = x[7] - x[6];
    const V w31 = y[4] - y[5] + y[7] - y[8];

    const V w32 = w30 * w31;

    const V w33 = x[4] - x[5] + x[7] - x[8];

    const V w34 = w33 * y[5];
    const V w35 = x[0] * y[0];

    const V w36 = x[2] + x[5] + x[8];
    const V w37 = y[2] + y[5] + y[8];

    const V w38 = w36 * w37;

    const V w39 = -x[6];
    const V w40 = y[1] - y[2] + y[4] - y[5] + y[7] - y[8];

    const V w41 = w39 * w40;

    const V w42 = x[1] - x[2] + x[4] - x[5] + x[7] - x[8];
    const V w43 = -y[2] - y[5];

    const V w44 = w42 * w43;

    const V w45 = -x[2] - x[5];
    const V w46 = -y[6];

    const V w47 = w45 * w46;

    const V w48 = x[1] - x[0] - x[3] + x[4] - x[6] + x[7];
    const V w49 = -y[2];

    const V w50 = w48 * w49;

    const V w51 = -x[2];
    const V w52 = y[3] + y[6];

    const V w53 = w51 * w52;

    const V w54 = x[3] + x[6];
    const V w55 = y[1] - y[0] - y[3] + y[4] - y[6] + y[7];

    const V w56 = w54 * w55;

    const V w57 = x[1] - x[2];

    const V w58 = w57 * y[3];

    const V w59 = y[0] - y[1] + y[3] - y[4];

    const V w60 = x[3] * w59;

    const V w61 = x[0] - x[1] + x[3] - x[4];
    const V w62 = y[1] - y[2];

    const V w63 = w61 * w62;

    out[0] = w35 - w53 + w58;
    out[1] = -w3 - w9 - w12 + w18 + w21 + w27 + w50 - w53 + w58 + w63;
    out[2] = w27 - w9 - w34 - w44 + w50 - w53;
    out[3] = w6 - w18 + w47 + w53 - w58 + w60;
    out[4] = w6 + w12 - w18 + w29 + w47 + w53 - w58;
    out[5] = -w3 - w15 + w21 + w24 + w29 + w34 + w47 + w53;
    out[6] = w3 - w24 - w27 + w38 - w41 - w47 - w56 - w60;
    out[7] = w3 + w9 - w21 - w24 - w27 - w29 + w32 + w38 - w41 - w47;
    out[8] = w3 + w9 + w15 - w21 - w24 - w27 - w29 + w38 - w47;
