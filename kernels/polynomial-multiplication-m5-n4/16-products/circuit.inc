/* Generated from circuit C010866,
 * polynomial-multiplication-16-products-m5-n4.txt by tools/circuit_body.py:
 * 16 products and 46 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 3 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = x[0] - x[1];
    const V w3 = y[0] - y[1];

    const V w4 = w2 * w3;

    const V w5 = w0 + w1;
    const V w6 = w4 - w5;

    const V w7 = x[2] * y[2];

    const V w8 = x[0] - x[2];
    const V w9 = y[0] - y[2];

    const V w10 = w8 * w9;
    const V w11 = x[1] * y[1];

    const V w12 = w8 - x[1];
    const V w13 = w9 - y[1];

    const V w14 = w12 * w13;

    const V w15 = w10 + w11;
    const V w16 = w14 - w15;
    const V w17 = w0 + w7;
    const V w18 = w10 - w17;
    const V w19 = w6 - w16;
    const V w20 = w11 - w1;
    const V w21 = w1 - w18;
    const V w22 = w7 - w20;

    const V w23 = x[3] * y[3];
    const V w24 = x[4] * y[3];

    const V w25 = x[0] - x[3];
    const V w26 = x[1] - x[4];
    const V w27 = y[0] - y[3];

    const V w28 = w25 * w27;
    const V w29 = w26 * y[1];

    const V w30 = w25 - w26;
    const V w31 = w27 - y[1];

    const V w32 = w30 * w31;

    const V w33 = w28 + w29;
    const V w34 = w32 - w33;

    const V w35 = x[2] * y[2];

    const V w36 = w25 - x[2];
    const V w37 = w27 - y[2];

    const V w38 = w36 * w37;
    const V w39 = w26 * y[1];

    const V w40 = w36 - w26;
    const V w41 = w37 - y[1];

    const V w42 = w40 * w41;

    const V w43 = w38 + w39;
    const V w44 = w42 - w43;
    const V w45 = w28 + w35;
    const V w46 = w38 - w45;
    const V w47 = w34 - w44;
    const V w48 = w39 - w29;
    const V w49 = w29 - w46;
    const V w50 = w35 - w48;
    const V w51 = w0 + w23;
    const V w52 = w24 - w6;
    const V w53 = w28 - w51;
    const V w54 = w34 + w52;
    const V w55 = w49 - w21;
    const V w56 = w19 - w47;
    const V w57 = w50 - w22;
    const V w58 = w19 + w53;
    out[4] = w22 + w54;
    out[6] = w23 - w56;
    out[7] = w24 - w57;
    out[1] = -w6;
    out[3] = -w58;
    out[5] = -w55;
    out[0] = w0;
    out[2] = w21;
