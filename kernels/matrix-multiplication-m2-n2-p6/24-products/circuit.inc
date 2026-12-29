/* Generated from circuit C010682,
 * matrix-multiplication-24-products-m2-n2-p6.txt by tools/circuit_body.py:
 * 24 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[6];

    out[0] = w0 + w1;

    const V w3 = x[0] * y[1];
    const V w4 = x[1] * y[7];

    out[1] = w3 + w4;

    const V w6 = x[0] * y[2];
    const V w7 = x[1] * y[8];

    out[2] = w6 + w7;

    const V w9 = x[0] * y[3];
    const V w10 = x[1] * y[9];

    out[3] = w9 + w10;

    const V w12 = x[0] * y[4];
    const V w13 = x[1] * y[10];

    out[4] = w12 + w13;

    const V w15 = x[0] * y[5];
    const V w16 = x[1] * y[11];

    out[5] = w15 + w16;

    const V w18 = x[2] * y[0];
    const V w19 = x[3] * y[6];

    out[6] = w18 + w19;

    const V w21 = x[2] * y[1];
    const V w22 = x[3] * y[7];

    out[7] = w21 + w22;

    const V w24 = x[2] * y[2];
    const V w25 = x[3] * y[8];

    out[8] = w24 + w25;

    const V w27 = x[2] * y[3];
    const V w28 = x[3] * y[9];

    out[9] = w27 + w28;

    const V w30 = x[2] * y[4];
    const V w31 = x[3] * y[10];

    out[10] = w30 + w31;

    const V w33 = x[2] * y[5];
    const V w34 = x[3] * y[11];

    out[11] = w33 + w34;
