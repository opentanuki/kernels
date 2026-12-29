/* Generated from circuit C009865,
 * matrix-multiplication-18-products-m2-n2-p5-3.txt by tools/circuit_body.py:
 * 18 products and 65 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 3 negations. Inputs x, y and output
 * out. */
    const V w1 = y[1] - y[6];

    const V w2 = x[2] * w1;

    const V w3 = x[2] + x[3];

    const V w4 = w3 * y[6];

    const V w5 = x[1] + x[2];
    const V w6 = y[4] - y[6];

    const V w7 = w5 * w6;

    const V w8 = x[1] - x[3];
    const V w9 = y[6] - y[9];

    const V w10 = w8 * w9;

    const V w11 = x[0] - x[2];
    const V w12 = y[1] - y[4];

    const V w13 = w11 * w12;

    const V w14 = y[4] - y[9];

    const V w15 = x[1] * w14;

    const V w16 = x[0] + x[1];

    const V w17 = w16 * y[4];

    const V w18 = y[0] + y[5];

    const V w19 = x[2] * w18;

    const V w20 = x[2] - x[3];

    const V w21 = w20 * y[5];

    const V w22 = x[1] + x[2] - x[3];
    const V w23 = y[2] - y[5];

    const V w24 = w22 * w23;

    const V w25 = y[5] - y[8];

    const V w26 = x[1] * w25;

    const V w27 = y[7] + y[8];

    const V w28 = x[1] * w27;

    const V w29 = x[1] - x[3];
    const V w30 = y[2] + y[7];

    const V w31 = w29 * w30;

    const V w32 = x[0] - x[1] - x[2] + x[3];

    const V w33 = w32 * y[2];

    const V w34 = y[2] + y[3];

    const V w35 = x[0] * w34;

    const V w36 = x[0] - x[2];
    const V w37 = y[2] - y[3] + y[7] - y[8];

    const V w38 = w36 * w37;

    const V w39 = y[0] - y[3];

    const V w40 = x[0] * w39;

    const V w41 = x[0] - x[1] - x[2] + x[3];
    const V w42 = y[2] + y[7] - y[8];

    const V w43 = w41 * w42;

    out[0] = -w21 - w24 - w33 + w35 + w40;
    out[1] = w2 - w7 + w13 + w17;
    out[2] = w21 + w24 + w26 + w28 + w33;
    out[3] = -w21 - w24 - w26 - w33 + w35;
    out[4] = w17 - w15;
    out[5] = w19 - w21;
    out[6] = w2 + w4;
    out[7] = w21 + w24 + w26 + w28 - w31;
    out[8] = -w21 - w24 - w26 - w31 - w33 + w35 + w38 - w43;
    out[9] = w4 + w7 + w10 - w15;
