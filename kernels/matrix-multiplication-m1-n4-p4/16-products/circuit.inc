/* Generated from circuit C010636,
 * matrix-multiplication-16-products-m1-n4-p4.txt by tools/circuit_body.py:
 * 16 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[1] * y[4];
    const V w3 = x[2] * y[8];
    const V w4 = x[3] * y[12];

    out[0] = w1 + w2 + w3 + w4;

    const V w6 = x[0] * y[1];
    const V w7 = x[1] * y[5];
    const V w8 = x[2] * y[9];
    const V w9 = x[3] * y[13];

    out[1] = w6 + w7 + w8 + w9;

    const V w11 = x[0] * y[2];
    const V w12 = x[1] * y[6];
    const V w13 = x[2] * y[10];
    const V w14 = x[3] * y[14];

    out[2] = w11 + w12 + w13 + w14;

    const V w16 = x[0] * y[3];
    const V w17 = x[1] * y[7];
    const V w18 = x[2] * y[11];
    const V w19 = x[3] * y[15];

    out[3] = w16 + w17 + w18 + w19;
