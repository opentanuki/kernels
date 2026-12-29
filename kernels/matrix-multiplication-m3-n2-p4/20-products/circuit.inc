/* Generated from circuit C010227,
 * matrix-multiplication-20-products-m3-n2-p4.txt by tools/circuit_body.py:
 * 20 products and 70 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] - x[2] + x[4];
    const V w2 = x[1] - x[3] + x[5];
    const V w3 = y[0] + y[4];

    const V w4 = x[1] * w3;

    const V w5 = x[0] - x[1];

    const V w6 = w5 * y[0];

    const V w7 = x[2] - x[3];

    const V w8 = w7 * y[5];

    const V w9 = y[1] + y[5];

    const V w10 = x[2] * w9;

    const V w11 = y[2] + y[6];

    const V w12 = x[5] * w11;

    const V w13 = x[4] - x[5];

    const V w14 = w13 * y[2];

    const V w15 = w1 - w2;

    const V w16 = w15 * y[7];

    const V w17 = y[3] + y[7];

    const V w18 = w1 * w17;

    const V w19 = w6 + w4;
    out[5] = w10 - w8;
    const V w21 = w14 + w12;
    const V w22 = w18 - w16;
    const V w23 = x[0] + x[2];
    const V w24 = x[1] + x[3];
    const V w25 = y[0] + y[1];
    const V w26 = y[4] + y[5];

    const V w27 = w24 * w26;
    const V w28 = w23 * w25;

    const V w29 = x[2] + x[1];
    const V w30 = y[0] - y[5];

    const V w31 = w29 * w30;

    out[1] = -w6 - w10 + w28 - w31;
    const V w33 = w8 - w4 + w27 + w31;
    const V w34 = x[4] + x[2];
    const V w35 = x[5] + x[3];
    const V w36 = y[2] + y[1];
    const V w37 = y[6] + y[5];

    const V w38 = w35 * w37;
    const V w39 = w34 * w36;

    const V w40 = x[2] + x[5];
    const V w41 = y[2] - y[5];

    const V w42 = w40 * w41;

    out[9] = -w14 - w10 + w39 - w42;
    const V w44 = w8 - w12 + w38 + w42;
    const V w45 = x[4] + w1;
    const V w46 = x[5] + w2;
    const V w47 = y[2] + y[3];
    const V w48 = y[6] + y[7];

    const V w49 = w46 * w48;
    const V w50 = w45 * w47;

    const V w51 = w1 + x[5];
    const V w52 = y[2] - y[7];

    const V w53 = w51 * w52;

    const V w54 = -w14 - w18 + w50 - w53;
    const V w55 = w16 - w12 + w49 + w53;
    const V w56 = x[0] + w1;
    const V w57 = x[1] + w2;
    const V w58 = y[0] + y[3];
    const V w59 = y[4] + y[7];

    const V w60 = w57 * w59;
    const V w61 = w56 * w58;

    const V w62 = w1 + x[1];
    const V w63 = y[0] - y[7];

    const V w64 = w62 * w63;

    const V w65 = -w6 - w18 + w61 - w64;
    const V w66 = w16 - w4 + w60 + w64;
    out[8] = w66 - w19 + w33;
    out[2] = w44 - w21 + w55;
    out[7] = w54 - w22 + w65;
    out[0] = w19;
    out[3] = w65;
    out[4] = w33;
    out[6] = w44;
    out[10] = w21;
    out[11] = w54;
