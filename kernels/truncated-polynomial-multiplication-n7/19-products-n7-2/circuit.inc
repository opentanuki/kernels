/* Generated from circuit C011043,
 * truncated-polynomial-multiplication-19-products-n7-2.txt by
 * tools/circuit_body.py: 19 products and 54 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[4] * y[4];

    const V w2 = x[0] + x[4];
    const V w3 = y[0] + y[4];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[2] * y[2];
    const V w8 = x[6] * y[6];

    const V w9 = x[2] + x[6];
    const V w10 = y[2] + y[6];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[2];
    const V w15 = x[4] + x[6];
    const V w16 = y[0] + y[2];
    const V w17 = y[4] + y[6];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 - w0;
    const V w26 = w24 - w6;
    const V w27 = w25 - w7;
    const V w28 = w26 - w13;
    const V w29 = w6 + w7;

    const V w30 = x[1] * y[1];
    const V w31 = x[5] * y[5];

    const V w32 = x[1] + x[5];
    const V w33 = y[1] + y[5];

    const V w34 = w32 * w33;

    const V w35 = w34 - w30;
    const V w36 = w35 - w31;

    const V w37 = x[3] * y[3];

    const V w38 = x[1] + x[3];
    const V w39 = y[1] + y[3];

    const V w40 = w38 * w39;

    const V w41 = w40 - w30;
    const V w42 = w41 - w37;
    const V w43 = w36 + w37;
    const V w44 = x[0] + x[1];
    const V w45 = x[2] + x[3];
    const V w46 = x[4] + x[5];
    const V w47 = y[0] + y[1];
    const V w48 = y[2] + y[3];
    const V w49 = y[4] + y[5];

    const V w50 = w44 * w47;
    const V w51 = w46 * w49;

    const V w52 = w44 + w46;
    const V w53 = w47 + w49;

    const V w54 = w52 * w53;

    const V w55 = w54 - w50;
    const V w56 = w55 - w51;

    const V w57 = w45 * w48;

    const V w58 = w44 + w45;
    const V w59 = w47 + w48;

    const V w60 = w58 * w59;

    const V w61 = w60 - w50;
    const V w62 = w61 - w57;
    const V w63 = w56 + w57;
    const V w64 = w50 - w0;
    const V w65 = w62 - w27;
    const V w66 = w63 - w29;
    out[1] = w64 - w30;
    out[3] = w65 - w42;
    out[5] = w66 - w43;
    out[2] = w27 + w30;
    out[4] = w29 + w42;
    out[6] = w28 + w43;
    out[0] = w0;
