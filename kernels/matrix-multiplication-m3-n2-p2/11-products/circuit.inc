/* Generated from circuit C010637,
 * matrix-multiplication-11-products-m3-n2-p2.txt by tools/circuit_body.py:
 * 11 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[2] * x[3];
    const V w2 = x[4] * x[5];
    const V w3 = y[0] * y[2];
    const V w4 = y[1] * y[3];

    const V w5 = x[0] + y[2];
    const V w6 = x[1] + y[0];

    const V w7 = w5 * w6;

    const V w8 = w7 - w0;
    out[0] = w8 - w3;
    const V w10 = x[0] + y[3];
    const V w11 = x[1] + y[1];

    const V w12 = w10 * w11;

    const V w13 = w12 - w0;
    out[1] = w13 - w4;
    const V w15 = x[2] + y[2];
    const V w16 = x[3] + y[0];

    const V w17 = w15 * w16;

    const V w18 = w17 - w1;
    out[2] = w18 - w3;
    const V w20 = x[2] + y[3];
    const V w21 = x[3] + y[1];

    const V w22 = w20 * w21;

    const V w23 = w22 - w1;
    out[3] = w23 - w4;
    const V w25 = x[4] + y[2];
    const V w26 = x[5] + y[0];

    const V w27 = w25 * w26;

    const V w28 = w27 - w2;
    out[4] = w28 - w3;
    const V w30 = x[4] + y[3];
    const V w31 = x[5] + y[1];

    const V w32 = w30 * w31;

    const V w33 = w32 - w2;
    out[5] = w33 - w4;
