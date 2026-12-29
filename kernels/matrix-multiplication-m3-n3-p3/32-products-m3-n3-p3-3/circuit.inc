/* Generated from circuit C011574,
 * matrix-multiplication-32-products-m3-n3-p3-3.txt by tools/circuit_body.py:
 * 32 products and 26 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];

    const V w2 = x[4] + x[8];
    const V w3 = y[4] + y[8];

    const V w4 = w2 * w3;
    const V w5 = x[0] * y[1];
    const V w6 = x[0] * y[2];
    const V w7 = x[1] * y[3];
    const V w8 = x[1] * y[4];
    const V w9 = x[1] * y[5];
    const V w10 = x[2] * y[6];
    const V w11 = x[2] * y[7];
    const V w12 = x[2] * y[8];
    const V w13 = x[3] * y[0];
    const V w14 = x[3] * y[1];
    const V w15 = x[3] * y[2];
    const V w16 = x[4] * y[3];
    const V w17 = x[4] * y[5];
    const V w18 = x[5] * y[6];
    const V w19 = x[5] * y[7];
    const V w20 = x[5] * y[8];
    const V w21 = x[6] * y[0];
    const V w22 = x[6] * y[1];
    const V w23 = x[6] * y[2];
    const V w24 = x[7] * y[3];
    const V w25 = x[7] * y[4];
    const V w26 = x[7] * y[5];
    const V w27 = x[8] * y[6];
    const V w28 = x[8] * y[7];
    const V w29 = x[4] * y[4];
    const V w30 = x[4] * y[8];
    const V w31 = x[4] * y[8];
    const V w32 = x[8] * y[4];
    const V w33 = x[8] * y[4];
    const V w34 = x[8] * y[8];

    out[0] = w1 + w7 + w10;
    out[1] = w5 + w8 + w11;
    out[2] = w6 + w9 + w12;
    out[3] = w13 + w16 + w18;
    out[4] = w4 + w14 + w19 - w30 - w32 - w34;
    out[5] = w15 + w17 + w20;
    out[6] = w21 + w24 + w27;
    out[7] = w22 + w25 + w28;
    out[8] = w4 + w23 + w26 - w29 - w31 - w33;
