/* Generated from circuit C009885,
 * matrix-multiplication-13-products-m2-n2-p4-2.txt by tools/circuit_body.py:
 * 13 products and 33 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];

    const V w4 = w1 * y[5];
    const V w5 = w2 * y[6];
    const V w6 = w3 * y[7];

    const V w7 = y[0] + x[1];

    const V w8 = x[0] * w7;

    const V w9 = y[4] - x[0];

    const V w10 = x[1] * w9;

    const V w11 = x[0] + y[5];
    const V w12 = x[1] + w1;

    const V w13 = w11 * w12;

    const V w14 = x[0] + y[6];
    const V w15 = x[1] + w2;

    const V w16 = w14 * w15;

    const V w17 = x[0] + y[7];
    const V w18 = x[1] + w3;

    const V w19 = w17 * w18;

    const V w20 = y[0] + x[3];

    const V w21 = x[2] * w20;

    const V w22 = y[4] - x[2];

    const V w23 = x[3] * w22;

    const V w24 = x[2] + y[5];
    const V w25 = x[3] + w1;

    const V w26 = w24 * w25;

    const V w27 = x[2] + y[6];
    const V w28 = x[3] + w2;

    const V w29 = w27 * w28;

    const V w30 = x[2] + y[7];
    const V w31 = x[3] + w3;

    const V w32 = w30 * w31;

    out[0] = w8 + w10;
    out[1] = w13 - w8 - w4;
    out[2] = w16 - w8 - w5;
    out[3] = w19 - w8 - w6;
    out[4] = w21 + w23;
    out[5] = w26 - w21 - w4;
    out[6] = w29 - w21 - w5;
    out[7] = w32 - w21 - w6;
