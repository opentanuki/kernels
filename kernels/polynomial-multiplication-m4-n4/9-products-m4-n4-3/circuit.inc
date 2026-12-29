/* Generated from circuit C009753,
 * polynomial-multiplication-9-products-m4-n4-3.txt by tools/circuit_body.py:
 * 9 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = x[0] + x[1];
    const V w3 = w0 + w1;
    const V w4 = x[2] + x[3];
    const V w5 = y[0] + y[2];
    const V w6 = y[1] + y[3];
    const V w7 = y[0] + y[1];
    const V w8 = w5 + w6;
    const V w9 = y[2] + y[3];

    const V w10 = x[0] * y[0];
    const V w11 = w2 * w7;
    const V w12 = x[1] * y[1];
    const V w13 = w0 * w5;
    const V w14 = w3 * w8;
    const V w15 = w1 * w6;
    const V w16 = x[2] * y[2];
    const V w17 = w4 * w9;
    const V w18 = x[3] * y[3];

    const V w19 = w13 - w10 - w16;
    const V w20 = w14 - w11 - w17;
    const V w21 = w15 - w12 - w18;
    out[1] = w11 - w10 - w12;
    out[3] = w20 - w19 - w21;
    out[5] = w17 - w16 - w18;
    out[2] = w12 + w19;
    out[4] = w21 + w16;
    out[0] = w10;
    out[6] = w18;
