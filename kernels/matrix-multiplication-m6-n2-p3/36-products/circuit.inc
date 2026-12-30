/* Generated from circuit C010692,
 * matrix-multiplication-36-products-m6-n2-p3.txt by tools/circuit_body.py:
 * 36 products and 18 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[3];

    out[0] = w0 + w1;

    const V w3 = x[0] * y[1];
    const V w4 = x[1] * y[4];

    out[1] = w3 + w4;

    const V w6 = x[0] * y[2];
    const V w7 = x[1] * y[5];

    out[2] = w6 + w7;

    const V w9 = x[2] * y[0];
    const V w10 = x[3] * y[3];

    out[3] = w9 + w10;

    const V w12 = x[2] * y[1];
    const V w13 = x[3] * y[4];

    out[4] = w12 + w13;

    const V w15 = x[2] * y[2];
    const V w16 = x[3] * y[5];

    out[5] = w15 + w16;

    const V w18 = x[4] * y[0];
    const V w19 = x[5] * y[3];

    out[6] = w18 + w19;

    const V w21 = x[4] * y[1];
    const V w22 = x[5] * y[4];

    out[7] = w21 + w22;

    const V w24 = x[4] * y[2];
    const V w25 = x[5] * y[5];

    out[8] = w24 + w25;

    const V w27 = x[6] * y[0];
    const V w28 = x[7] * y[3];

    out[9] = w27 + w28;

    const V w30 = x[6] * y[1];
    const V w31 = x[7] * y[4];

    out[10] = w30 + w31;

    const V w33 = x[6] * y[2];
    const V w34 = x[7] * y[5];

    out[11] = w33 + w34;

    const V w36 = x[8] * y[0];
    const V w37 = x[9] * y[3];

    out[12] = w36 + w37;

    const V w39 = x[8] * y[1];
    const V w40 = x[9] * y[4];

    out[13] = w39 + w40;

    const V w42 = x[8] * y[2];
    const V w43 = x[9] * y[5];

    out[14] = w42 + w43;

    const V w45 = x[10] * y[0];
    const V w46 = x[11] * y[3];

    out[15] = w45 + w46;

    const V w48 = x[10] * y[1];
    const V w49 = x[11] * y[4];

    out[16] = w48 + w49;

    const V w51 = x[10] * y[2];
    const V w52 = x[11] * y[5];

    out[17] = w51 + w52;
