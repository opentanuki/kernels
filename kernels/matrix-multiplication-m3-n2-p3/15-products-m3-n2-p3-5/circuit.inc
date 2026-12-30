/* Generated from circuit C011955,
 * matrix-multiplication-15-products-m3-n2-p3-5.txt by tools/circuit_body.py:
 * 15 products and 55 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[3];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[4];

    const V w7 = y[1] + y[4];

    const V w8 = x[2] * w7;
    const V w9 = x[5] * y[5];
    const V w10 = x[4] * y[2];

    const V w11 = x[1] - x[2];
    const V w12 = y[0] - y[4];

    const V w13 = w11 * w12;

    const V w14 = x[1] - x[3];
    const V w15 = y[3] + y[4];

    const V w16 = w14 * w15;

    const V w17 = x[0] - x[2];
    const V w18 = y[0] + y[1];

    const V w19 = w17 * w18;

    const V w20 = x[3] - x[5];
    const V w21 = y[1] - y[2] + y[4] - y[5];

    const V w22 = w20 * w21;

    const V w23 = x[2] - x[3] - x[4] + x[5];
    const V w24 = y[1] - y[2];

    const V w25 = w23 * w24;

    const V w26 = x[2] - x[3] + x[5];
    const V w27 = y[1] - y[2] + y[4];

    const V w28 = w26 * w27;

    const V w29 = x[1] - x[0] + x[4] - x[5];
    const V w30 = y[5] - y[3];

    const V w31 = w29 * w30;

    const V w32 = x[4] - x[0];
    const V w33 = y[2] - y[0] - y[3] + y[5];

    const V w34 = w32 * w33;

    const V w35 = x[1] - x[0] + x[4];
    const V w36 = -y[0] - y[3] + y[5];

    const V w37 = w35 * w36;

    out[0] = w2 + w4;
    out[1] = w8 - w4 - w13 + w19;
    out[2] = w2 + w10 - w34 + w37;
    out[3] = w2 + w6 - w13 - w16;
    out[4] = w8 - w6;
    out[5] = w8 + w9 - w22 - w28;
    out[6] = w4 + w9 + w31 - w37;
    out[7] = w10 - w6 - w25 + w28;
    out[8] = w9 + w10;
