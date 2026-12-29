/* Generated from circuit C011565,
 * matrix-multiplication-17-products-m2-n3-p3.txt by tools/circuit_body.py:
 * 17 products and 30 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[3] * x[4];
    const V w2 = y[0] * y[3];
    const V w3 = y[1] * y[4];
    const V w4 = y[2] * y[5];

    const V w5 = x[0] + y[3];
    const V w6 = x[1] + y[0];

    const V w7 = w5 * w6;

    const V w8 = w7 - w0;
    const V w9 = w8 - w2;

    const V w10 = x[2] * y[6];

    out[0] = w9 + w10;
    const V w12 = x[0] + y[4];
    const V w13 = x[1] + y[1];

    const V w14 = w12 * w13;

    const V w15 = w14 - w0;
    const V w16 = w15 - w3;

    const V w17 = x[2] * y[7];

    out[1] = w16 + w17;
    const V w19 = x[0] + y[5];
    const V w20 = x[1] + y[2];

    const V w21 = w19 * w20;

    const V w22 = w21 - w0;
    const V w23 = w22 - w4;

    const V w24 = x[2] * y[8];

    out[2] = w23 + w24;
    const V w26 = x[3] + y[3];
    const V w27 = x[4] + y[0];

    const V w28 = w26 * w27;

    const V w29 = w28 - w1;
    const V w30 = w29 - w2;

    const V w31 = x[5] * y[6];

    out[3] = w30 + w31;
    const V w33 = x[3] + y[4];
    const V w34 = x[4] + y[1];

    const V w35 = w33 * w34;

    const V w36 = w35 - w1;
    const V w37 = w36 - w3;

    const V w38 = x[5] * y[7];

    out[4] = w37 + w38;
    const V w40 = x[3] + y[5];
    const V w41 = x[4] + y[2];

    const V w42 = w40 * w41;

    const V w43 = w42 - w1;
    const V w44 = w43 - w4;

    const V w45 = x[5] * y[8];

    out[5] = w44 + w45;
