/* Generated from circuit C009887,
 * matrix-multiplication-16-products-m2-n2-p5.txt by tools/circuit_body.py:
 * 16 products and 42 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];
    const V w4 = y[0] + y[4];

    const V w5 = w1 * y[6];
    const V w6 = w2 * y[7];
    const V w7 = w3 * y[8];
    const V w8 = w4 * y[9];

    const V w9 = y[0] + x[1];

    const V w10 = x[0] * w9;

    const V w11 = y[5] - x[0];

    const V w12 = x[1] * w11;

    const V w13 = x[0] + y[6];
    const V w14 = x[1] + w1;

    const V w15 = w13 * w14;

    const V w16 = x[0] + y[7];
    const V w17 = x[1] + w2;

    const V w18 = w16 * w17;

    const V w19 = x[0] + y[8];
    const V w20 = x[1] + w3;

    const V w21 = w19 * w20;

    const V w22 = x[0] + y[9];
    const V w23 = x[1] + w4;

    const V w24 = w22 * w23;

    const V w25 = y[0] + x[3];

    const V w26 = x[2] * w25;

    const V w27 = y[5] - x[2];

    const V w28 = x[3] * w27;

    const V w29 = x[2] + y[6];
    const V w30 = x[3] + w1;

    const V w31 = w29 * w30;

    const V w32 = x[2] + y[7];
    const V w33 = x[3] + w2;

    const V w34 = w32 * w33;

    const V w35 = x[2] + y[8];
    const V w36 = x[3] + w3;

    const V w37 = w35 * w36;

    const V w38 = x[2] + y[9];
    const V w39 = x[3] + w4;

    const V w40 = w38 * w39;

    out[0] = w10 + w12;
    out[1] = w15 - w10 - w5;
    out[2] = w18 - w10 - w6;
    out[3] = w21 - w10 - w7;
    out[4] = w24 - w10 - w8;
    out[5] = w26 + w28;
    out[6] = w31 - w26 - w5;
    out[7] = w34 - w26 - w6;
    out[8] = w37 - w26 - w7;
    out[9] = w40 - w26 - w8;
