/* Generated from circuit C011885,
 * matrix-multiplication-17-products-m3-n3-p2-2.txt by tools/circuit_body.py:
 * 17 products and 26 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];

    const V w1 = w0 * y[3];

    const V w2 = x[3] - x[4];

    const V w3 = w2 * y[0];

    const V w4 = y[0] + y[2];

    const V w5 = x[4] * w4;

    const V w6 = y[1] + y[3];

    const V w7 = x[0] * w6;

    const V w8 = x[0] + x[4];
    const V w9 = y[3] - y[0];

    const V w10 = w8 * w9;

    const V w11 = x[0] + x[3];
    const V w12 = y[0] + y[1];

    const V w13 = w11 * w12;

    const V w14 = x[1] + x[4];
    const V w15 = y[2] + y[3];

    const V w16 = w14 * w15;

    const V w17 = w1 - w5;
    const V w18 = w17 - w10;
    const V w19 = w18 + w16;
    const V w20 = w7 - w1;
    const V w21 = w3 + w5;
    const V w22 = w3 + w7;
    const V w23 = w10 - w22;
    const V w24 = w23 + w13;

    const V w25 = x[2] * y[4];

    out[0] = w19 + w25;

    const V w27 = x[2] * y[5];

    out[1] = w20 + w27;

    const V w29 = x[5] * y[4];

    out[2] = w21 + w29;

    const V w31 = x[5] * y[5];

    out[3] = w24 + w31;

    const V w33 = x[6] * y[0];
    const V w34 = x[7] * y[2];

    const V w35 = w33 + w34;

    const V w36 = x[8] * y[4];

    out[4] = w35 + w36;

    const V w38 = x[6] * y[1];
    const V w39 = x[7] * y[3];

    const V w40 = w38 + w39;

    const V w41 = x[8] * y[5];

    out[5] = w40 + w41;
