/* Generated from circuit C009884,
 * matrix-multiplication-13-products-m2-n2-p4.txt by tools/circuit_body.py:
 * 13 products and 45 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 5 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + y[4];
    const V w2 = x[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = x[0] - y[4];
    const V w5 = x[1] - y[0];

    const V w6 = w4 * w5;

    const V w7 = w3 + w6;
    const V w8 = 0.5f*w7;
    const V w9 = x[0] + y[5];
    const V w10 = x[1] + y[1];

    const V w11 = w9 * w10;

    const V w12 = x[0] - y[5];
    const V w13 = x[1] - y[1];

    const V w14 = w12 * w13;

    const V w15 = w11 + w14;
    const V w16 = 0.5f*w15;
    const V w17 = x[0] + y[6];
    const V w18 = x[1] + y[2];

    const V w19 = w17 * w18;

    const V w20 = x[0] - y[6];
    const V w21 = x[1] - y[2];

    const V w22 = w20 * w21;

    const V w23 = w19 + w22;
    const V w24 = 0.5f*w23;
    const V w25 = x[0] + y[7];
    const V w26 = x[1] + y[3];

    const V w27 = w25 * w26;

    const V w28 = x[0] - y[7];
    const V w29 = x[1] - y[3];

    const V w30 = w28 * w29;

    const V w31 = w27 + w30;
    const V w32 = 0.5f*w31;
    const V w33 = x[2] + y[4];
    const V w34 = x[3] + y[0];

    const V w35 = w33 * w34;

    const V w36 = x[2] - y[4];
    const V w37 = x[3] - y[0];

    const V w38 = w36 * w37;

    const V w39 = w35 + w38;
    const V w40 = 0.5f*w39;
    const V w41 = x[2] + y[5];
    const V w42 = x[3] + y[1];

    const V w43 = w41 * w42;

    const V w44 = w40 + w16 - w8;
    const V w45 = x[2] + y[6];
    const V w46 = x[3] + y[2];

    const V w47 = w45 * w46;

    const V w48 = w40 + w24 - w8;
    const V w49 = x[2] + y[7];
    const V w50 = x[3] + y[3];

    const V w51 = w49 * w50;

    const V w52 = w40 + w32 - w8;
    out[0] = w3 - w8;
    out[1] = w11 - w16;
    out[2] = w19 - w24;
    out[3] = w27 - w32;
    out[4] = w35 - w40;
    out[5] = w43 - w44;
    out[6] = w47 - w48;
    out[7] = w51 - w52;
