/* Generated from circuit C009877,
 * matrix-multiplication-15-products-m2-n3-p3-3.txt by tools/circuit_body.py:
 * 15 products and 76 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 3 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[1];

    const V w2 = w1 * y[2];

    const V w3 = x[2] - x[0] + x[3] + x[4] - x[5];
    const V w4 = y[1] - y[0] + y[3];

    const V w5 = w3 * w4;

    const V w6 = x[0] + x[1] - x[2] - x[3] - x[4] + x[5];
    const V w7 = y[2] + y[3];

    const V w8 = w6 * w7;

    const V w9 = x[1] - x[2] - x[4] + x[5];
    const V w10 = y[5] - y[2];

    const V w11 = w9 * w10;

    const V w12 = x[0] - x[2] - x[3] + x[5];
    const V w13 = y[3] - y[0];

    const V w14 = w12 * w13;

    const V w15 = y[0] - y[3] + y[4] + y[7];

    const V w16 = x[4] * w15;

    const V w17 = y[4] - y[2] + y[5];

    const V w18 = x[1] * w17;

    const V w19 = x[4] - x[5];
    const V w20 = y[1] + y[7];

    const V w21 = w19 * w20;

    const V w22 = x[0] - x[2];

    const V w23 = w22 * y[1];

    const V w24 = -x[2] - x[4] + x[5];
    const V w25 = y[1] + y[2] - y[5] + y[7];

    const V w26 = w24 * w25;

    const V w27 = x[5] - x[2];
    const V w28 = y[0] + y[5] + y[6] + y[8];

    const V w29 = w27 * w28;

    const V w30 = -x[3] - x[4];
    const V w31 = y[0] + y[6];

    const V w32 = w30 * w31;

    const V w33 = y[1] + y[7] + y[8];

    const V w34 = x[2] * w33;

    const V w35 = -x[3] - x[4] + x[5];
    const V w36 = y[1] + y[6];

    const V w37 = w35 * w36;

    const V w38 = x[2] + x[3] + x[4] - x[5];
    const V w39 = y[0] + y[2] + y[6];

    const V w40 = w38 * w39;

    out[0] = w5 - w2 + w8 + w23 + w37 + w40;
    out[1] = w18 - w11 - w21 + w23 - w26;
    out[2] = w2 + w11 + w21 + w26 + w34;
    out[3] = w5 + w14 + w23 - w32 + w37;
    out[4] = w5 + w14 + w16 - w21 + w23;
    out[5] = w21 + w26 + w29 + w32 + w34 + w40;
