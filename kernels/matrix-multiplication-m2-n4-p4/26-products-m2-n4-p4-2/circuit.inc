/* Generated from circuit C009861,
 * matrix-multiplication-26-products-m2-n4-p4-2.txt by tools/circuit_body.py:
 * 26 products and 122 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V w1 = y[7] - y[8] + y[11];

    const V w2 = x[2] * w1;

    const V w3 = x[1] - x[2];

    const V w4 = w3 * y[7];

    const V w5 = x[2] - x[5];
    const V w6 = y[7] + y[9];

    const V w7 = w5 * w6;

    const V w8 = x[2] - x[6];
    const V w9 = y[9] - y[11] + y[15];

    const V w10 = w8 * w9;

    const V w11 = x[2] - x[6] - x[7];
    const V w12 = y[8] - y[15];

    const V w13 = w11 * w12;

    const V w14 = x[6] + x[7];
    const V w15 = y[3] - y[8];

    const V w16 = w14 * w15;

    const V w17 = x[5] - x[6];

    const V w18 = w17 * y[9];

    const V w19 = x[4] + x[6] + x[7];

    const V w20 = w19 * y[3];

    const V w21 = x[0] + x[6] + x[7];
    const V w22 = y[3] + y[10];

    const V w23 = w21 * w22;

    const V w24 = y[1] + y[4] + y[5] + y[9];

    const V w25 = x[5] * w24;

    const V w26 = x[0] - x[5];
    const V w27 = y[1] - y[6];

    const V w28 = w26 * w27;

    const V w29 = x[1] - x[5];
    const V w30 = y[5] + y[6] - y[7] + y[13];

    const V w31 = w29 * w30;

    const V w32 = x[1] - x[3] - x[5];
    const V w33 = y[4] - y[13];

    const V w34 = w32 * w33;

    const V w35 = x[1] - x[3] - x[5] + x[7];

    const V w36 = w35 * y[13];

    const V w37 = x[1] - x[3];

    const V w38 = w37 * y[4];

    const V w39 = x[0] - x[1];

    const V w40 = w39 * y[6];

    const V w41 = x[4] - x[5];

    const V w42 = w41 * y[1];

    const V w43 = x[2] + x[3] - x[6] - x[7];
    const V w44 = y[10] + y[15];

    const V w45 = w43 * w44;

    const V w46 = y[0] - y[2] - y[3] - y[6] + y[10];

    const V w47 = x[0] * w46;

    const V w48 = x[0] + x[2] + x[3];

    const V w49 = w48 * y[10];

    const V w50 = x[0] - x[4];
    const V w51 = y[1] + y[2] + y[3] - y[10] + y[14];

    const V w52 = w50 * w51;

    const V w53 = x[0] - x[4] + x[7];
    const V w54 = y[0] - y[3] - y[10] + y[14];

    const V w55 = w53 * w54;

    const V w56 = x[4] - x[7];
    const V w57 = y[0] - y[3];

    const V w58 = w56 * w57;

    const V w59 = x[0] - x[3] - x[4] + x[7];
    const V w60 = y[10] - y[14];

    const V w61 = w59 * w60;

    const V w62 = y[0] - y[3] - y[8] + y[12] + y[13];

    const V w63 = x[7] * w62;

    const V w64 = y[4] + y[10] + y[12] - y[14] - y[15];

    const V w65 = x[3] * w64;

    out[0] = w13 - w16 + w23 + w38 + w45 - w49 + w55 + w58 + w61 + w65;
    out[1] = w4 + w7 + w25 + w28 + w31 + w34 - w38 + w40;
    out[2] = -w40 - w47 + w49 + w55 + w58 + w61;
    out[3] = w2 + w4 + w13 - w16 + w23 + w45 - w49;
    out[4] = w20 - w16 - w34 - w36 + w38 + w58 + w63;
    out[5] = w25 - w18 + w34 + w36 - w38 + w42;
    out[6] = w23 - w20 + w28 - w42 - w47 - w52 + w55 + w58;
    out[7] = w2 - w7 + w10 + w13 - w16 - w18 + w20;
