/* Generated from circuit C009750,
 * quaternion-sandwich-product-14-products-2.txt by tools/circuit_body.py: 14
 * products and 43 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 7 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[3] + x[1];
    const V w2 = x[0] - x[2];
    const V w3 = x[3] - x[1];
    const V w4 = w0 + w1;
    const V w5 = w0 - w1;
    const V w6 = w2 + w3;
    const V w7 = w2 - w3;
    const V w8 = 0.25f*w4;
    const V w9 = 0.25f*w5;
    const V w10 = 0.25f*w6;
    const V w11 = 0.25f*w7;
    const V w12 = 2*x[3];
    const V w13 = 2*x[1];
    const V w14 = 2*x[2];
    const V w16 = y[0] + y[2];
    const V w17 = y[0] - y[2];
    const V w18 = w16 + y[1];
    const V w19 = w16 - y[1];
    const V w20 = w17 + y[1];
    const V w21 = w17 - y[1];

    const V w22 = w8 * w18;
    const V w23 = w9 * w19;
    const V w24 = w10 * w20;
    const V w25 = w11 * w21;

    const V w26 = w22 + w23;
    const V w27 = w22 - w23;
    const V w28 = w24 + w25;
    const V w29 = w24 - w25;
    const V w30 = w26 + w28;
    const V w31 = w27 + w29;
    const V w32 = w26 - w28;
    const V w33 = w27 - w29;

    const V w34 = w12 * y[1];

    const V w35 = w30 - w34;

    const V w36 = w13 * y[2];

    const V w37 = w31 - w36;

    const V w38 = w14 * y[0];

    const V w39 = w32 - w38;
    const V w40 = w35 + w39;
    const V w41 = w37 + w33;
    const V w42 = w35 - w39;
    const V w43 = w37 - w33;
    const V w44 = w40 + w41;
    const V w45 = w40 - w41;
    const V w46 = w42 + w43;
    const V w47 = w42 - w43;

    const V w48 = w8 * w44;
    const V w49 = w9 * w45;
    const V w50 = w10 * w46;
    const V w51 = w11 * w47;

    const V w52 = w48 + w49;
    const V w53 = w48 - w49;
    const V w54 = w50 + w51;
    const V w55 = w50 - w51;
    const V w56 = w52 + w54;
    const V w57 = w53 + w55;
    const V w58 = w52 - w54;

    const V w60 = w12 * w37;

    out[0] = w56 - w60;

    const V w62 = w13 * w39;

    out[1] = w57 - w62;

    const V w64 = w14 * w35;

    out[2] = w58 - w64;
