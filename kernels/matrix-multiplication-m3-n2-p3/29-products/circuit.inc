/* Generated from circuit C011864,
 * matrix-multiplication-29-products-m3-n2-p3.txt by tools/circuit_body.py:
 * 29 products and 36 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 11 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] * y[1];
    const V w2 = x[1] * y[0];
    const V w3 = x[4] * y[0];

    const V w4 = -x[5];

    const V w5 = w4 * y[0];

    const V w6 = -x[0];

    const V w7 = w6 * y[0];

    const V w8 = y[2] - y[5];

    const V w9 = x[4] * w8;
    const V w10 = x[4] * y[0];

    const V w11 = y[0] + y[1];

    const V w12 = x[2] * w11;
    const V w13 = x[2] * y[2];

    const V w14 = -x[0] - x[1];
    const V w15 = -y[0];

    const V w16 = w14 * w15;

    const V w17 = x[4] + x[5];

    const V w18 = w17 * y[5];

    const V w19 = -x[2];
    const V w20 = -y[0];

    const V w21 = w19 * w20;

    const V w22 = -x[2];

    const V w23 = w22 * y[4];

    const V w24 = -x[4];
    const V w25 = -y[0];

    const V w26 = w24 * w25;
    const V w27 = x[5] * y[4];
    const V w28 = x[5] * y[0];
    const V w29 = x[5] * y[3];
    const V w30 = x[2] * y[4];
    const V w31 = x[0] * y[1];

    const V w32 = y[2] - y[5];

    const V w33 = x[0] * w32;

    const V w34 = x[0] + x[1];

    const V w35 = w34 * y[5];

    const V w36 = -y[1];

    const V w37 = x[2] * w36;
    const V w38 = x[1] * y[3];
    const V w39 = x[3] * y[3];
    const V w40 = x[1] * y[4];
    const V w41 = x[2] * y[1];

    const V w42 = x[2] + x[4];

    const V w43 = w42 * y[1];

    const V w44 = -y[3] - y[4];

    const V w45 = x[3] * w44;
    const V w46 = x[3] * y[5];

    out[0] = w5 - w7 + w28 + w38;
    out[1] = w31 - w1 + w40 + w41;
    out[2] = w1 - w2 + w7 + w16 + w33 + w35 + w37;
    out[3] = w12 - w1 + w39;
    out[4] = w1 - w39 - w45;
    out[5] = w3 + w13 - w23 - w26 - w30 + w46;
    out[6] = w3 + w29;
    out[7] = w21 - w12 + w27 + w43;
    out[8] = w9 - w3 + w10 + w18;
