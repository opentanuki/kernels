/* Generated from circuit C012136,
 * matrix-multiplication-21-products-m2-n2-p3.txt by tools/circuit_body.py:
 * 21 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 9 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] * y[0];

    const V w2 = -y[2];

    const V w3 = x[0] * w2;
    const V w4 = x[1] * y[0];

    const V w5 = -y[2];

    const V w6 = x[1] * w5;
    const V w7 = x[2] * y[0];

    const V w8 = -y[2];

    const V w9 = x[2] * w8;

    const V w10 = -y[0];

    const V w11 = x[1] * w10;

    const V w12 = y[2] + y[3];

    const V w13 = x[1] * w12;

    const V w14 = -y[1];

    const V w15 = x[2] * w14;
    const V w16 = x[2] * y[0];

    const V w17 = y[0] + y[1];

    const V w18 = x[2] * w17;

    const V w19 = -x[3];
    const V w20 = -y[3];

    const V w21 = w19 * w20;

    const V w22 = -y[0];

    const V w23 = x[2] * w22;
    const V w24 = x[0] * y[0];
    const V w25 = x[0] * y[2];

    const V w26 = -x[0] - x[2];

    const V w27 = w26 * y[0];
    const V w28 = x[3] * y[4];

    const V w29 = x[0] + x[2];

    const V w30 = w29 * y[1];
    const V w31 = x[1] * y[4];
    const V w32 = x[1] * y[5];
    const V w33 = x[3] * y[5];

    out[0] = w1 - w3 + w6 - w7 + w13 - w23 - w25;
    out[1] = w4 + w11 + w15 + w30 + w31;
    out[2] = w25 + w32;
    out[3] = w3 + w7 + w16 + w21 + w23 + w25;
    out[4] = w18 + w24 + w27 + w28;
    out[5] = w33 - w9;
