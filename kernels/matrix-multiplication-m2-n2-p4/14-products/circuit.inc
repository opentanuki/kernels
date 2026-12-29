/* Generated from circuit C009756,
 * matrix-multiplication-14-products-m2-n2-p4.txt by tools/circuit_body.py:
 * 14 products and 32 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * x[1];
    const V w2 = x[2] * x[3];
    const V w3 = y[0] * y[4];
    const V w4 = y[1] * y[5];
    const V w5 = y[2] * y[6];
    const V w6 = y[3] * y[7];

    const V w7 = x[0] + y[4];
    const V w8 = x[1] + y[0];

    const V w9 = w7 * w8;

    out[0] = w9 - w1 - w3;
    const V w11 = x[0] + y[5];
    const V w12 = x[1] + y[1];

    const V w13 = w11 * w12;

    out[1] = w13 - w1 - w4;
    const V w15 = x[0] + y[6];
    const V w16 = x[1] + y[2];

    const V w17 = w15 * w16;

    out[2] = w17 - w1 - w5;
    const V w19 = x[0] + y[7];
    const V w20 = x[1] + y[3];

    const V w21 = w19 * w20;

    out[3] = w21 - w1 - w6;
    const V w23 = x[2] + y[4];
    const V w24 = x[3] + y[0];

    const V w25 = w23 * w24;

    out[4] = w25 - w2 - w3;
    const V w27 = x[2] + y[5];
    const V w28 = x[3] + y[1];

    const V w29 = w27 * w28;

    out[5] = w29 - w2 - w4;
    const V w31 = x[2] + y[6];
    const V w32 = x[3] + y[2];

    const V w33 = w31 * w32;

    out[6] = w33 - w2 - w5;
    const V w35 = x[2] + y[7];
    const V w36 = x[3] + y[3];

    const V w37 = w35 * w36;

    out[7] = w37 - w2 - w6;
