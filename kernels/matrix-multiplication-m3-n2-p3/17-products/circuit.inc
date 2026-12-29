/* Generated from circuit C011887,
 * matrix-multiplication-17-products-m3-n2-p3.txt by tools/circuit_body.py:
 * 17 products and 23 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];

    const V w1 = w0 * y[4];

    const V w2 = x[2] - x[3];

    const V w3 = w2 * y[0];

    const V w4 = y[0] + y[3];

    const V w5 = x[3] * w4;

    const V w6 = y[1] + y[4];

    const V w7 = x[0] * w6;

    const V w8 = x[0] + x[3];
    const V w9 = y[4] - y[0];

    const V w10 = w8 * w9;

    const V w11 = x[0] + x[2];
    const V w12 = y[0] + y[1];

    const V w13 = w11 * w12;

    const V w14 = x[1] + x[3];
    const V w15 = y[3] + y[4];

    const V w16 = w14 * w15;

    const V w17 = w1 - w5;
    const V w18 = w17 - w10;
    out[0] = w18 + w16;
    out[1] = w7 - w1;
    out[3] = w3 + w5;
    const V w22 = w3 + w7;
    const V w23 = w10 - w22;
    out[4] = w23 + w13;

    const V w25 = x[0] * y[2];
    const V w26 = x[1] * y[5];

    out[2] = w25 + w26;

    const V w28 = x[2] * y[2];
    const V w29 = x[3] * y[5];

    out[5] = w28 + w29;

    const V w31 = x[4] * y[0];
    const V w32 = x[5] * y[3];

    out[6] = w31 + w32;

    const V w34 = x[4] * y[1];
    const V w35 = x[5] * y[4];

    out[7] = w34 + w35;

    const V w37 = x[4] * y[2];
    const V w38 = x[5] * y[5];

    out[8] = w37 + w38;
