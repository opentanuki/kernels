/* Generated from circuit C012002,
 * hankel-matrix-vector-product-17-products-m5-n5.txt by
 * tools/circuit_body.py: 17 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[1] + x[4];
    const V w2 = x[2] + x[5];
    const V w3 = x[3] + x[6];
    const V w4 = x[4] + x[7];
    const V w5 = w0 + w2;
    const V w6 = w1 + w3;
    const V w7 = w2 + w4;
    const V w8 = w5 + w6;

    const V w9 = y[0] * w8;

    const V w10 = y[0] - y[1];

    const V w11 = w10 * w6;

    const V w12 = w6 + w7;

    const V w13 = y[1] * w12;

    const V w14 = w9 - w11;
    const V w15 = w13 + w11;
    const V w16 = y[0] - y[2];
    const V w17 = w2 + w3;

    const V w18 = w16 * w17;

    const V w19 = w16 - y[1];

    const V w20 = w19 * w3;

    const V w21 = w3 + w4;

    const V w22 = y[1] * w21;

    const V w23 = w18 - w20;
    const V w24 = w22 + w20;
    const V w25 = w2 + w4;

    const V w26 = y[2] * w25;

    const V w27 = w14 - w23;
    const V w28 = w15 - w24;
    const V w29 = w26 + w23;
    const V w30 = y[1] - y[4];
    const V w31 = y[0] - y[3];
    const V w32 = x[3] + x[5];
    const V w33 = x[4] + x[6];
    const V w34 = x[5] + x[7];
    const V w35 = w32 + w33;

    const V w36 = w31 * w35;

    const V w37 = w31 - w30;

    const V w38 = w37 * w33;

    const V w39 = w33 + w34;

    const V w40 = w30 * w39;

    const V w41 = w36 - w38;
    const V w42 = w40 + w38;
    const V w43 = w31 - y[2];
    const V w44 = x[5] + x[6];

    const V w45 = w43 * w44;

    const V w46 = w43 - w30;

    const V w47 = w46 * x[6];

    const V w48 = x[6] + x[7];

    const V w49 = w30 * w48;

    const V w50 = w45 - w47;
    const V w51 = w49 + w47;
    const V w52 = x[5] + x[7];

    const V w53 = y[2] * w52;

    const V w54 = w41 - w50;
    const V w55 = w42 - w51;
    const V w56 = w53 + w50;
    const V w57 = x[3] + x[6];
    const V w58 = x[4] + x[7];
    const V w59 = x[5] + x[8];
    const V w60 = w57 + w58;

    const V w61 = y[3] * w60;

    const V w62 = y[3] - y[4];

    const V w63 = w62 * w58;

    const V w64 = w58 + w59;

    const V w65 = y[4] * w64;

    const V w66 = w61 - w63;
    const V w67 = w65 + w63;
    out[0] = w27 - w54;
    out[1] = w28 - w55;
    out[2] = w29 - w56;
    out[3] = w66 + w54;
    out[4] = w67 + w55;
