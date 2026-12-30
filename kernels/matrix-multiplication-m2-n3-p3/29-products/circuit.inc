/* Generated from circuit C012158,
 * matrix-multiplication-29-products-m2-n3-p3.txt by tools/circuit_body.py:
 * 29 products and 39 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 11 negations. Inputs x, y and output
 * out. */
    const V w1 = y[6] - y[3] - y[1] + y[4];

    const V w2 = x[1] * w1;
    const V w3 = x[0] * y[0];

    const V w4 = -y[6];

    const V w5 = x[0] * w4;

    const V w6 = y[7] + y[2] - y[8];

    const V w7 = x[0] * w6;

    const V w8 = y[6] - y[0];

    const V w9 = x[0] * w8;
    const V w10 = x[0] * y[8];

    const V w11 = x[2] - x[5];

    const V w12 = w11 * y[8];

    const V w13 = x[0] + x[1];
    const V w14 = y[1] - y[5];

    const V w15 = w13 * w14;
    const V w16 = x[2] * y[7];

    const V w17 = -x[0];

    const V w18 = w17 * y[6];
    const V w19 = x[5] * y[8];

    const V w20 = -x[0];
    const V w21 = -y[7];

    const V w22 = w20 * w21;

    const V w23 = -x[0];

    const V w24 = w23 * y[5];

    const V w25 = -y[7];

    const V w26 = x[4] * w25;
    const V w27 = x[4] * y[5];
    const V w28 = x[0] * y[0];
    const V w29 = x[3] * y[2];

    const V w30 = -y[7];

    const V w31 = x[4] * w30;
    const V w32 = x[1] * y[3];

    const V w33 = x[2] - x[5];

    const V w34 = w33 * y[6];

    const V w35 = -x[1];

    const V w36 = w35 * y[6];
    const V w37 = x[5] * y[6];
    const V w38 = x[3] * y[0];

    const V w39 = y[1] - y[4];

    const V w40 = x[3] * w39;
    const V w41 = x[1] * y[3];
    const V w42 = x[1] * y[5];
    const V w43 = x[4] * y[3];

    const V w44 = -x[3] - x[4];
    const V w45 = -y[4];

    const V w46 = w44 * w45;
    const V w47 = x[5] * y[7];

    out[0] = -w9 - w18 + w32 + w34 + w37;
    out[1] = w2 + w15 + w16 - w24 - w26 + w31 + w36 + w41 + w42;
    out[2] = w7 + w10 + w12 + w19 - w22 + w42;
    out[3] = w5 - w18 + w37 + w38 + w43;
    out[4] = w40 + w46 + w47;
    out[5] = w19 - w3 + w27 + w28 + w29;
