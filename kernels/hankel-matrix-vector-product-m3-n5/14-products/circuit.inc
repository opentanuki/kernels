/* Generated from circuit C012033,
 * hankel-matrix-vector-product-14-products-m3-n5.txt by
 * tools/circuit_body.py: 14 products and 42 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[1] + x[4];
    const V w2 = x[2] + x[5];
    const V w3 = x[3] + x[6];
    const V w4 = w0 + w2;
    const V w5 = w1 + w3;
    const V w6 = w2 + x[4];
    const V w7 = w4 + w5;

    const V w8 = y[0] * w7;

    const V w9 = y[0] - y[1];

    const V w10 = w9 * w5;

    const V w11 = w5 + w6;

    const V w12 = y[1] * w11;

    const V w13 = w8 - w10;
    const V w14 = w12 + w10;
    const V w15 = y[0] - y[2];
    const V w16 = w2 + w3;

    const V w17 = w15 * w16;

    const V w18 = w15 - y[1];

    const V w19 = w18 * w3;

    const V w20 = w3 + x[4];

    const V w21 = y[1] * w20;

    const V w22 = w17 - w19;
    const V w23 = w21 + w19;
    const V w24 = w2 + x[4];

    const V w25 = y[2] * w24;

    const V w26 = w13 - w22;
    const V w27 = w14 - w23;
    const V w28 = w25 + w22;
    const V w29 = y[1] - y[4];
    const V w30 = y[0] - y[3];
    const V w31 = x[3] + x[5];
    const V w32 = x[4] + x[6];
    const V w33 = w31 + w32;

    const V w34 = w30 * w33;

    const V w35 = w30 - w29;

    const V w36 = w35 * w32;

    const V w37 = w32 + x[5];

    const V w38 = w29 * w37;

    const V w39 = w34 - w36;
    const V w40 = w38 + w36;
    const V w41 = w30 - y[2];
    const V w42 = x[5] + x[6];

    const V w43 = w41 * w42;

    const V w44 = w41 - w29;

    const V w45 = w44 * x[6];
    const V w46 = w29 * x[6];

    const V w47 = w43 - w45;
    const V w48 = w46 + w45;

    const V w49 = y[2] * x[5];

    const V w50 = w39 - w47;
    const V w51 = w40 - w48;
    const V w52 = w49 + w47;
    out[0] = w26 - w50;
    out[1] = w27 - w51;
    out[2] = w28 - w52;
