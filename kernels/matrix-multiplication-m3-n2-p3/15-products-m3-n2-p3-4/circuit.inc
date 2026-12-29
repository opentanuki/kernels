/* Generated from circuit C010639,
 * matrix-multiplication-15-products-m3-n2-p3-4.txt by tools/circuit_body.py:
 * 15 products and 36 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[2] * x[3];
    const V w2 = x[4] * x[5];
    const V w3 = y[0] * y[3];
    const V w4 = y[1] * y[4];
    const V w5 = y[2] * y[5];

    const V w6 = x[0] + y[3];
    const V w7 = x[1] + y[0];

    const V w8 = w6 * w7;

    const V w9 = w8 - w0;
    out[0] = w9 - w3;
    const V w11 = x[0] + y[4];
    const V w12 = x[1] + y[1];

    const V w13 = w11 * w12;

    const V w14 = w13 - w0;
    out[1] = w14 - w4;
    const V w16 = x[0] + y[5];
    const V w17 = x[1] + y[2];

    const V w18 = w16 * w17;

    const V w19 = w18 - w0;
    out[2] = w19 - w5;
    const V w21 = x[2] + y[3];
    const V w22 = x[3] + y[0];

    const V w23 = w21 * w22;

    const V w24 = w23 - w1;
    out[3] = w24 - w3;
    const V w26 = x[2] + y[4];
    const V w27 = x[3] + y[1];

    const V w28 = w26 * w27;

    const V w29 = w28 - w1;
    out[4] = w29 - w4;
    const V w31 = x[2] + y[5];
    const V w32 = x[3] + y[2];

    const V w33 = w31 * w32;

    const V w34 = w33 - w1;
    out[5] = w34 - w5;
    const V w36 = x[4] + y[3];
    const V w37 = x[5] + y[0];

    const V w38 = w36 * w37;

    const V w39 = w38 - w2;
    out[6] = w39 - w3;
    const V w41 = x[4] + y[4];
    const V w42 = x[5] + y[1];

    const V w43 = w41 * w42;

    const V w44 = w43 - w2;
    out[7] = w44 - w4;
    const V w46 = x[4] + y[5];
    const V w47 = x[5] + y[2];

    const V w48 = w46 * w47;

    const V w49 = w48 - w2;
    out[8] = w49 - w5;
