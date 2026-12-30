/* Generated from circuit C012140,
 * matrix-multiplication-23-products-m2-n2-p4.txt by tools/circuit_body.py:
 * 23 products and 31 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 12 negations. Inputs x, y and output
 * out. */
    const V w1 = x[3] - x[0];
    const V w2 = -y[4];

    const V w3 = w1 * w2;

    const V w4 = x[3] - x[0];
    const V w5 = y[5] + y[7];

    const V w6 = w4 * w5;

    const V w7 = -x[1];

    const V w8 = w7 * y[4];

    const V w9 = -x[1];
    const V w10 = -y[5];

    const V w11 = w9 * w10;
    const V w12 = x[3] * y[4];
    const V w13 = x[0] * y[0];

    const V w14 = -y[5] - y[7];

    const V w15 = x[0] * w14;

    const V w16 = -x[0];
    const V w17 = -y[3] - y[4];

    const V w18 = w16 * w17;

    const V w19 = -y[3] - y[4];

    const V w20 = x[1] * w19;

    const V w21 = y[5] + y[7];

    const V w22 = x[1] * w21;
    const V w23 = x[3] * y[7];

    const V w24 = x[1] - x[0];

    const V w25 = w24 * y[1];
    const V w26 = x[2] * y[1];

    const V w27 = -x[1];

    const V w28 = w27 * y[6];
    const V w29 = x[2] * y[2];
    const V w30 = x[0] * y[2];

    const V w31 = -x[1];

    const V w32 = w31 * y[3];
    const V w33 = x[2] * y[2];
    const V w34 = x[2] * y[3];

    const V w35 = x[1] + x[3];

    const V w36 = w35 * y[6];

    const V w37 = -x[1];

    const V w38 = w37 * y[5];
    const V w39 = x[2] * y[0];

    const V w40 = y[1] + y[5];

    const V w41 = x[1] * w40;

    out[0] = w13 - w8;
    out[1] = w41 - w25;
    out[2] = w8 - w20 - w28 - w29 + w30 + w32 + w33;
    out[3] = -w3 - w11 - w12 + w18 + w22;
    out[4] = w11 + w12 + w38 + w39;
    out[5] = w6 - w15 - w23 + w26;
    out[6] = w28 + w29 + w36;
    out[7] = w23 + w34;
