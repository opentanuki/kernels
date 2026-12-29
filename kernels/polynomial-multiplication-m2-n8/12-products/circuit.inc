/* Generated from circuit C010906,
 * polynomial-multiplication-12-products-m2-n8.txt by tools/circuit_body.py:
 * 12 products and 16 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = y[0] + y[1];

    const V w2 = x[0] * y[0];
    const V w3 = w0 * w1;
    const V w4 = x[1] * y[1];

    out[1] = w3 - w2 - w4;
    const V w6 = y[2] + y[3];

    const V w7 = x[0] * y[2];
    const V w8 = w0 * w6;
    const V w9 = x[1] * y[3];

    out[3] = w8 - w7 - w9;
    out[2] = w4 + w7;
    const V w12 = y[4] + y[5];

    const V w13 = x[0] * y[4];
    const V w14 = w0 * w12;
    const V w15 = x[1] * y[5];

    out[5] = w14 - w13 - w15;
    out[4] = w9 + w13;
    const V w18 = y[6] + y[7];

    const V w19 = x[0] * y[6];
    const V w20 = w0 * w18;
    const V w21 = x[1] * y[7];

    out[7] = w20 - w19 - w21;
    out[6] = w15 + w19;
    out[0] = w2;
    out[8] = w21;
