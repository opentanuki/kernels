/* Generated from circuit C012278, cyclic-convolution-32-products-n6.txt by
 * tools/circuit_body.py: 32 products and 42 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[4] * y[4];
    const V w2 = x[4] * y[2];
    const V w3 = x[2] * y[4];

    const V w4 = w2 + w3;

    const V w5 = x[2] * y[2];

    const V w6 = x[0] + x[4];
    const V w7 = y[0] + y[4];

    const V w8 = w6 * w7;
    const V w9 = w6 * y[2];
    const V w10 = x[2] * w7;

    const V w11 = w9 + w10;
    const V w12 = w0 + w1;
    const V w13 = w8 - w12;
    const V w14 = w11 - w4;
    const V w15 = w14 + w1;

    const V w16 = x[0] * y[3];
    const V w17 = x[4] * y[1];
    const V w18 = x[4] * y[5];
    const V w19 = x[2] * y[1];

    const V w20 = w18 + w19;

    const V w21 = x[2] * y[5];

    const V w22 = y[3] + y[1];

    const V w23 = w6 * w22;
    const V w24 = w6 * y[5];
    const V w25 = x[2] * w22;

    const V w26 = w24 + w25;
    const V w27 = w16 + w17;
    const V w28 = w23 - w27;
    const V w29 = w26 - w20;
    const V w30 = w29 + w17;

    const V w31 = x[3] * y[0];
    const V w32 = x[1] * y[4];
    const V w33 = x[1] * y[2];
    const V w34 = x[5] * y[4];

    const V w35 = w33 + w34;

    const V w36 = x[5] * y[2];

    const V w37 = x[3] + x[1];

    const V w38 = w37 * w7;
    const V w39 = w37 * y[2];
    const V w40 = x[5] * w7;

    const V w41 = w39 + w40;
    const V w42 = w31 + w32;
    const V w43 = w38 - w42;
    const V w44 = w41 - w35;
    const V w45 = w44 + w32;

    const V w46 = x[3] * y[3];
    const V w47 = x[1] * y[1];
    const V w48 = x[1] * y[5];
    const V w49 = x[5] * y[1];

    const V w50 = w48 + w49;

    const V w51 = x[5] * y[5];
    const V w52 = w37 * w22;
    const V w53 = w37 * y[5];
    const V w54 = x[5] * w22;

    const V w55 = w53 + w54;
    const V w56 = w46 + w47;
    const V w57 = w52 - w56;
    const V w58 = w55 - w50;
    const V w59 = w58 + w47;
    const V w60 = w0 + w4;
    const V w61 = w60 + w46;
    out[0] = w61 + w50;
    const V w63 = w28 + w21;
    const V w64 = w63 + w43;
    out[1] = w64 + w36;
    out[2] = w15 + w59;
    const V w67 = w16 + w20;
    const V w68 = w67 + w31;
    out[3] = w68 + w35;
    const V w70 = w13 + w5;
    const V w71 = w70 + w57;
    out[4] = w71 + w51;
    out[5] = w30 + w45;
