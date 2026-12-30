/* Generated from circuit C010547,
 * matrix-multiplication-13-products-m4-n2-p2-2.txt by tools/circuit_body.py:
 * 13 products and 33 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[4];
    const V w3 = x[0] + x[6];

    const V w4 = w1 * x[3];
    const V w5 = w2 * x[5];
    const V w6 = w3 * x[7];

    const V w7 = x[0] + y[2];

    const V w8 = y[0] * w7;

    const V w9 = x[1] - y[0];

    const V w10 = y[2] * w9;

    out[0] = w8 + w10;
    const V w12 = y[0] + x[3];
    const V w13 = y[2] + w1;

    const V w14 = w12 * w13;

    out[2] = w14 - w8 - w4;
    const V w16 = y[0] + x[5];
    const V w17 = y[2] + w2;

    const V w18 = w16 * w17;

    out[4] = w18 - w8 - w5;
    const V w20 = y[0] + x[7];
    const V w21 = y[2] + w3;

    const V w22 = w20 * w21;

    out[6] = w22 - w8 - w6;
    const V w24 = x[0] + y[3];

    const V w25 = y[1] * w24;

    const V w26 = x[1] - y[1];

    const V w27 = y[3] * w26;

    out[1] = w25 + w27;
    const V w29 = y[1] + x[3];
    const V w30 = y[3] + w1;

    const V w31 = w29 * w30;

    out[3] = w31 - w25 - w4;
    const V w33 = y[1] + x[5];
    const V w34 = y[3] + w2;

    const V w35 = w33 * w34;

    out[5] = w35 - w25 - w5;
    const V w37 = y[1] + x[7];
    const V w38 = y[3] + w3;

    const V w39 = w37 * w38;

    out[7] = w39 - w25 - w6;
