/* Generated from circuit C011432,
 * finite-impulse-response-filtering-15-products-m2-r11.txt by
 * tools/circuit_body.py: 15 products and 44 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = y[2] - y[1];
    const V w2 = w0 + x[1];
    const V w3 = 0.5f*w2;
    const V w4 = y[1] + y[2];

    const V w5 = w3 * w4;

    const V w6 = w0 - x[1];
    const V w7 = 0.5f*w6;

    const V w8 = w7 * w1;

    const V w9 = y[0] - y[2];

    const V w10 = x[0] * w9;

    const V w11 = w10 + w5;
    const V w12 = w11 + w8;
    const V w13 = w5 - w8;
    const V w14 = y[1] - y[3];

    const V w15 = x[2] * w14;

    const V w16 = w13 - w15;
    const V w17 = x[3] + x[5];
    const V w18 = y[5] - y[4];
    const V w19 = w17 + x[4];
    const V w20 = 0.5f*w19;
    const V w21 = y[4] + y[5];

    const V w22 = w20 * w21;

    const V w23 = w17 - x[4];
    const V w24 = 0.5f*w23;

    const V w25 = w24 * w18;

    const V w26 = y[3] - y[5];

    const V w27 = x[3] * w26;

    const V w28 = w27 + w22;
    const V w29 = w28 + w25;
    const V w30 = w22 - w25;
    const V w31 = y[4] - y[6];

    const V w32 = x[5] * w31;

    const V w33 = w30 - w32;
    const V w34 = w12 + w29;
    const V w35 = w16 + w33;
    const V w36 = x[6] + x[8];
    const V w37 = y[8] - y[7];
    const V w38 = w36 + x[7];
    const V w39 = 0.5f*w38;
    const V w40 = y[7] + y[8];

    const V w41 = w39 * w40;

    const V w42 = w36 - x[7];
    const V w43 = 0.5f*w42;

    const V w44 = w43 * w37;

    const V w45 = y[6] - y[8];

    const V w46 = x[6] * w45;

    const V w47 = w46 + w41;
    const V w48 = w47 + w44;
    const V w49 = w41 - w44;
    const V w50 = y[7] - y[9];

    const V w51 = x[8] * w50;

    const V w52 = w49 - w51;
    const V w53 = w34 + w48;
    const V w54 = w35 + w52;
    const V w55 = x[9] + x[10];

    const V w56 = w55 * y[10];

    const V w57 = y[9] - y[10];

    const V w58 = x[9] * w57;

    const V w59 = w56 + w58;
    const V w60 = y[11] - y[10];

    const V w61 = x[10] * w60;

    const V w62 = w56 + w61;
    out[0] = w53 + w59;
    out[1] = w54 + w62;
