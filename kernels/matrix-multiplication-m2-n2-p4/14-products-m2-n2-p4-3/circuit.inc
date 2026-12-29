/* Generated from circuit C009813,
 * matrix-multiplication-14-products-m2-n2-p4-3.txt by tools/circuit_body.py:
 * 14 products and 36 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] - y[4];

    const V w2 = x[2] * w1;

    const V w3 = x[0] - x[2];
    const V w4 = y[0] - y[1];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[3];
    const V w7 = y[4] - y[5];

    const V w8 = w6 * w7;

    const V w9 = y[5] - y[1];

    const V w10 = x[1] * w9;

    const V w11 = x[2] + x[3];

    const V w12 = w11 * y[4];

    const V w13 = x[0] + x[1];

    const V w14 = w13 * y[1];

    const V w15 = x[1] + x[2];
    const V w16 = y[4] - y[1];

    const V w17 = w15 * w16;

    const V w18 = y[2] - y[6];

    const V w19 = x[2] * w18;

    const V w20 = x[0] - x[2];
    const V w21 = y[2] - y[3];

    const V w22 = w20 * w21;

    const V w23 = x[1] - x[3];
    const V w24 = y[6] - y[7];

    const V w25 = w23 * w24;

    const V w26 = y[7] - y[3];

    const V w27 = x[1] * w26;

    const V w28 = x[2] + x[3];

    const V w29 = w28 * y[6];

    const V w30 = x[0] + x[1];

    const V w31 = w30 * y[3];

    const V w32 = x[1] + x[2];
    const V w33 = y[6] - y[3];

    const V w34 = w32 * w33;

    out[0] = w2 + w5 + w14 + w17;
    out[1] = w10 + w14;
    out[2] = w19 + w22 + w31 + w34;
    out[3] = w27 + w31;
    out[4] = w2 + w12;
    out[5] = w8 + w10 + w12 - w17;
    out[6] = w19 + w29;
    out[7] = w25 + w27 + w29 - w34;
