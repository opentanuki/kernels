/* Generated from circuit C009769,
 * matrix-multiplication-23-products-m3-n3-p3-6.txt by tools/circuit_body.py:
 * 23 products and 84 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 3 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] - y[3] - y[6];

    const V w2 = x[8] * w1;

    const V w3 = x[7] - x[8];

    const V w4 = w3 * y[3];

    const V w5 = x[6] + x[8];

    const V w6 = w5 * y[0];

    const V w7 = x[6] + x[7];

    const V w8 = w7 * y[1];

    const V w9 = x[5] - x[8];
    const V w10 = y[6] + y[7];

    const V w11 = w9 * w10;

    const V w12 = x[4] - x[5];

    const V w13 = w12 * y[7];

    const V w14 = x[4] - x[7];
    const V w15 = y[1] - y[3] - y[4];

    const V w16 = w14 * w15;

    const V w17 = x[4] - x[8];
    const V w18 = y[3] - y[7];

    const V w19 = w17 * w18;

    const V w20 = y[1] - y[4] - y[7];

    const V w21 = x[4] * w20;

    const V w22 = x[3] + x[8];

    const V w23 = w22 * y[0];

    const V w24 = x[3] + x[4];

    const V w25 = w24 * y[1];

    const V w26 = x[2] - x[5];
    const V w27 = y[4] + y[5] + y[7] + y[8];

    const V w28 = w26 * w27;

    const V w29 = x[2] - x[8];
    const V w30 = y[6] + y[8];

    const V w31 = w29 * w30;

    const V w32 = x[2] + x[4] - x[5];
    const V w33 = y[4] + y[5] + y[7];

    const V w34 = w32 * w33;

    const V w35 = x[1] - x[2] - x[4] + x[5];
    const V w36 = y[4] + y[5];

    const V w37 = w35 * w36;

    const V w38 = x[1] - x[8];

    const V w39 = w38 * y[3];

    const V w40 = x[0] - x[3];
    const V w41 = y[1] + y[2];

    const V w42 = w40 * w41;

    const V w43 = x[0] - x[6] - x[7];
    const V w44 = y[1] + y[5];

    const V w45 = w43 * w44;

    const V w46 = x[0] - x[6];
    const V w47 = y[0] + y[2] - y[5];

    const V w48 = w46 * w47;

    const V w49 = y[1] + y[2] - y[8];

    const V w50 = x[0] * w49;

    const V w51 = x[0] + x[8];
    const V w52 = y[0] + y[8];

    const V w53 = w51 * w52;

    const V w54 = x[0] + x[2];

    const V w55 = w54 * y[8];

    const V w56 = x[0] + x[1] - x[6] - x[7];

    const V w57 = w56 * y[5];

    out[0] = w31 - w2 + w39 + w53 - w55;
    out[1] = w8 - w13 + w34 + w37 + w45 - w57;
    out[2] = -w8 - w45 + w50 + w55 + w57;
    out[3] = w11 - w2 + w13 + w19 + w23;
    out[4] = -w13 - w21 + w25;
    out[5] = w21 - w25 - w28 + w34 - w42 + w50 + w55;
    out[6] = w4 - w2 + w6;
    out[7] = w8 - w4 + w16 + w19 - w21;
    out[8] = -w6 - w8 - w45 - w48 + w50 + w53;
