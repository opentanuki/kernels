/* Generated from circuit C010640,
 * matrix-multiplication-16-products-m2-n4-p2.txt by tools/circuit_body.py:
 * 16 products and 32 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[2] * x[3];

    const V w2 = w0 + w1;

    const V w3 = x[4] * x[5];
    const V w4 = x[6] * x[7];

    const V w5 = w3 + w4;

    const V w6 = y[0] * y[2];
    const V w7 = y[4] * y[6];

    const V w8 = w6 + w7;

    const V w9 = y[1] * y[3];
    const V w10 = y[5] * y[7];

    const V w11 = w9 + w10;
    const V w12 = x[0] + y[2];
    const V w13 = x[1] + y[0];

    const V w14 = w12 * w13;

    const V w15 = x[2] + y[6];
    const V w16 = x[3] + y[4];

    const V w17 = w15 * w16;

    const V w18 = w14 + w17;
    const V w19 = w18 - w2;
    out[0] = w19 - w8;
    const V w21 = x[0] + y[3];
    const V w22 = x[1] + y[1];

    const V w23 = w21 * w22;

    const V w24 = x[2] + y[7];
    const V w25 = x[3] + y[5];

    const V w26 = w24 * w25;

    const V w27 = w23 + w26;
    const V w28 = w27 - w2;
    out[1] = w28 - w11;
    const V w30 = x[4] + y[2];
    const V w31 = x[5] + y[0];

    const V w32 = w30 * w31;

    const V w33 = x[6] + y[6];
    const V w34 = x[7] + y[4];

    const V w35 = w33 * w34;

    const V w36 = w32 + w35;
    const V w37 = w36 - w5;
    out[2] = w37 - w8;
    const V w39 = x[4] + y[3];
    const V w40 = x[5] + y[1];

    const V w41 = w39 * w40;

    const V w42 = x[6] + y[7];
    const V w43 = x[7] + y[5];

    const V w44 = w42 * w43;

    const V w45 = w41 + w44;
    const V w46 = w45 - w5;
    out[3] = w46 - w11;
