/* Generated from circuit C011422,
 * finite-impulse-response-filtering-16-products-m4-r5.txt by
 * tools/circuit_body.py: 16 products and 50 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[0] - y[3];
    const V w1 = y[1] - y[4];
    const V w2 = y[2] - y[5];
    const V w3 = y[3] - y[6];
    const V w4 = y[4] - y[7];
    const V w5 = w0 - w2;
    const V w6 = w1 - w3;
    const V w7 = w2 - w4;
    const V w8 = w5 - w6;

    const V w9 = x[0] * w8;

    const V w10 = w7 - w6;

    const V w11 = x[1] * w10;

    const V w12 = x[0] + x[1];

    const V w13 = w12 * w6;

    const V w14 = w9 + w13;
    const V w15 = w11 + w13;
    const V w16 = w4 - w2;

    const V w17 = x[2] * w16;

    const V w18 = x[0] + x[2];
    const V w19 = w2 - w3;

    const V w20 = w18 * w19;

    const V w21 = w4 - w3;

    const V w22 = x[1] * w21;

    const V w23 = w18 + x[1];

    const V w24 = w23 * w3;

    const V w25 = w20 + w24;
    const V w26 = w22 + w24;
    const V w27 = w14 + w25;
    const V w28 = w15 + w26;
    const V w29 = w17 + w25;
    const V w30 = y[6] - y[3];
    const V w31 = y[7] - y[4];

    const V w32 = x[3] * w30;
    const V w33 = x[4] * w31;

    const V w34 = w32 + w33;
    const V w35 = x[0] + x[3];
    const V w36 = x[1] + x[4];
    const V w37 = y[3] - y[5];
    const V w38 = y[4] - y[6];
    const V w39 = y[5] - y[7];
    const V w40 = w37 - w38;

    const V w41 = w35 * w40;

    const V w42 = w39 - w38;

    const V w43 = w36 * w42;

    const V w44 = w35 + w36;

    const V w45 = w44 * w38;

    const V w46 = w41 + w45;
    const V w47 = w43 + w45;
    const V w48 = y[7] - y[5];

    const V w49 = x[2] * w48;

    const V w50 = w35 + x[2];
    const V w51 = y[5] - y[6];

    const V w52 = w50 * w51;

    const V w53 = y[7] - y[6];

    const V w54 = w36 * w53;

    const V w55 = w50 + w36;

    const V w56 = w55 * y[6];

    const V w57 = w52 + w56;
    const V w58 = w54 + w56;
    const V w59 = w46 + w57;
    const V w60 = w47 + w58;
    const V w61 = w49 + w57;
    out[0] = w27 + w59;
    out[1] = w28 + w60;
    out[2] = w29 + w61;
    out[3] = w34 + w59;
