/* Generated from circuit C009862,
 * matrix-multiplication-25-products-m2-n3-p5-2.txt by tools/circuit_body.py:
 * 25 products and 113 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 3 negations. Inputs x, y and output
 * out. */
    const V w1 = y[6] + y[11];

    const V w2 = x[5] * w1;

    const V w3 = x[4] - x[5];

    const V w4 = w3 * y[6];

    const V w5 = x[1] + x[4] - x[5];
    const V w6 = y[6] + y[10] + y[11];

    const V w7 = w5 * w6;

    const V w8 = y[5] - y[8];

    const V w9 = x[1] * w8;

    const V w10 = x[1] + x[4];
    const V w11 = y[0] - y[5] - y[6] - y[10] - y[11];

    const V w12 = w10 * w11;

    const V w13 = x[1] + x[3] + x[4];
    const V w14 = y[0] - y[8];

    const V w15 = w13 * w14;

    const V w16 = x[3] + x[4];

    const V w17 = w16 * y[8];

    const V w18 = x[0] + x[1] + x[3] + x[4];

    const V w19 = w18 * y[0];
    const V w20 = x[3] * y[1];
    const V w21 = x[2] * y[10];

    const V w22 = x[1] - x[2] + x[4] - x[5];
    const V w23 = y[1] + y[2] - y[10] - y[11] - y[12];

    const V w24 = w22 * w23;

    const V w25 = x[0] - x[1] + x[2] - x[4] + x[5];
    const V w26 = y[1] + y[2] - y[12];

    const V w27 = w25 * w26;

    const V w28 = x[0] - x[1] + x[2] + x[3] - x[4] + x[5];
    const V w29 = y[1] + y[2] - y[7] - y[9] - y[12];

    const V w30 = w28 * w29;

    const V w31 = x[0] - x[1] + x[2] + x[3] + x[5];
    const V w32 = y[7] + y[9] + y[12];

    const V w33 = w31 * w32;

    const V w34 = x[0] + x[2] + x[3] + x[5];
    const V w35 = y[4] + y[7] + y[9] + y[12];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[3] + x[5];
    const V w38 = y[4] + y[13] - y[14];

    const V w39 = w37 * w38;

    const V w40 = x[2] + x[5];
    const V w41 = y[4] - y[14];

    const V w42 = w40 * w41;
    const V w43 = x[4] * y[9];

    const V w44 = y[2] - y[12];

    const V w45 = x[0] * w44;

    const V w46 = y[3] - y[4] - y[8] - y[13] + y[14];

    const V w47 = x[3] * w46;

    const V w48 = y[7] + y[12];

    const V w49 = x[1] * w48;

    const V w50 = x[3] + x[5];
    const V w51 = y[13] - y[14];

    const V w52 = w50 * w51;

    const V w53 = x[0] - x[1] + x[2];

    const V w54 = w53 * y[12];

    const V w55 = y[0] - y[2] - y[3] + y[12];

    const V w56 = x[0] * w55;
    const V w57 = x[2] * y[13];

    out[0] = w9 - w15 - w17 + w19 + w21;
    out[1] = w7 - w4 - w21 + w24 + w27 - w45;
    out[2] = w45 + w49 + w54;
    out[3] = -w15 - w17 + w19 - w45 - w56 + w57;
    out[4] = w36 - w33 - w39 - w49 + w52 + w57;
    out[5] = -w2 - w7 - w9 - w12 + w15 + w17;
    out[6] = w2 + w4 + w20;
    out[7] = -w20 - w27 + w30 + w33 - w43 - w54;
    out[8] = w17 + w39 - w42 + w47 - w57;
    out[9] = w39 - w42 + w43 - w52 - w57;
