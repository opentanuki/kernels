/* Generated from circuit C011557,
 * matrix-multiplication-24-products-m3-n3-p3-2.txt by tools/circuit_body.py:
 * 24 products and 45 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[3] * x[4];
    const V w2 = x[6] * x[7];
    const V w3 = y[0] * y[3];
    const V w4 = y[1] * y[4];
    const V w5 = y[2] * y[5];

    const V w6 = x[0] + y[3];
    const V w7 = x[1] + y[0];

    const V w8 = w6 * w7;

    const V w9 = w8 - w0;
    const V w10 = w9 - w3;

    const V w11 = x[2] * y[6];

    out[0] = w10 + w11;
    const V w13 = x[0] + y[4];
    const V w14 = x[1] + y[1];

    const V w15 = w13 * w14;

    const V w16 = w15 - w0;
    const V w17 = w16 - w4;

    const V w18 = x[2] * y[7];

    out[1] = w17 + w18;
    const V w20 = x[0] + y[5];
    const V w21 = x[1] + y[2];

    const V w22 = w20 * w21;

    const V w23 = w22 - w0;
    const V w24 = w23 - w5;

    const V w25 = x[2] * y[8];

    out[2] = w24 + w25;
    const V w27 = x[3] + y[3];
    const V w28 = x[4] + y[0];

    const V w29 = w27 * w28;

    const V w30 = w29 - w1;
    const V w31 = w30 - w3;

    const V w32 = x[5] * y[6];

    out[3] = w31 + w32;
    const V w34 = x[3] + y[4];
    const V w35 = x[4] + y[1];

    const V w36 = w34 * w35;

    const V w37 = w36 - w1;
    const V w38 = w37 - w4;

    const V w39 = x[5] * y[7];

    out[4] = w38 + w39;
    const V w41 = x[3] + y[5];
    const V w42 = x[4] + y[2];

    const V w43 = w41 * w42;

    const V w44 = w43 - w1;
    const V w45 = w44 - w5;

    const V w46 = x[5] * y[8];

    out[5] = w45 + w46;
    const V w48 = x[6] + y[3];
    const V w49 = x[7] + y[0];

    const V w50 = w48 * w49;

    const V w51 = w50 - w2;
    const V w52 = w51 - w3;

    const V w53 = x[8] * y[6];

    out[6] = w52 + w53;
    const V w55 = x[6] + y[4];
    const V w56 = x[7] + y[1];

    const V w57 = w55 * w56;

    const V w58 = w57 - w2;
    const V w59 = w58 - w4;

    const V w60 = x[8] * y[7];

    out[7] = w59 + w60;
    const V w62 = x[6] + y[5];
    const V w63 = x[7] + y[2];

    const V w64 = w62 * w63;

    const V w65 = w64 - w2;
    const V w66 = w65 - w5;

    const V w67 = x[8] * y[8];

    out[8] = w66 + w67;
