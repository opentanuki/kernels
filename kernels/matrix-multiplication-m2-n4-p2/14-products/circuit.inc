/* Generated from circuit C011886,
 * matrix-multiplication-14-products-m2-n4-p2.txt by tools/circuit_body.py:
 * 14 products and 35 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[1] - x[3];

    const V w2 = w0 * y[5];
    const V w3 = w1 * y[7];

    const V w4 = w2 + w3;
    const V w5 = x[4] - x[6];
    const V w6 = x[5] - x[7];

    const V w7 = w5 * y[0];
    const V w8 = w6 * y[2];

    const V w9 = w7 + w8;
    const V w10 = y[0] + y[4];
    const V w11 = y[2] + y[6];

    const V w12 = x[6] * w10;
    const V w13 = x[7] * w11;

    const V w14 = w12 + w13;
    const V w15 = y[1] + y[5];
    const V w16 = y[3] + y[7];

    const V w17 = x[0] * w15;
    const V w18 = x[1] * w16;

    const V w19 = w17 + w18;
    const V w20 = x[0] + x[6];
    const V w21 = x[1] + x[7];
    const V w22 = y[5] - y[0];
    const V w23 = y[7] - y[2];

    const V w24 = w20 * w22;
    const V w25 = w21 * w23;

    const V w26 = w24 + w25;
    const V w27 = x[0] + x[4];
    const V w28 = x[1] + x[5];
    const V w29 = y[0] + y[1];
    const V w30 = y[2] + y[3];

    const V w31 = w27 * w29;
    const V w32 = w28 * w30;

    const V w33 = w31 + w32;
    const V w34 = x[2] + x[6];
    const V w35 = x[3] + x[7];
    const V w36 = y[4] + y[5];
    const V w37 = y[6] + y[7];

    const V w38 = w34 * w36;
    const V w39 = w35 * w37;

    const V w40 = w38 + w39;
    const V w41 = w4 - w14;
    const V w42 = w41 - w26;
    out[0] = w42 + w40;
    out[1] = w19 - w4;
    out[2] = w9 + w14;
    const V w46 = w9 + w19;
    const V w47 = w26 - w46;
    out[3] = w47 + w33;
