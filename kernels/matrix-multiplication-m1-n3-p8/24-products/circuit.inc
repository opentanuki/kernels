/* Generated from circuit C010666,
 * matrix-multiplication-24-products-m1-n3-p8.txt by tools/circuit_body.py:
 * 24 products and 16 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[0] * y[2];
    const V w3 = x[0] * y[3];
    const V w4 = x[0] * y[4];
    const V w5 = x[0] * y[5];
    const V w6 = x[0] * y[6];
    const V w7 = x[0] * y[7];
    const V w8 = x[1] * y[8];
    const V w9 = x[1] * y[9];
    const V w10 = x[1] * y[10];
    const V w11 = x[1] * y[11];
    const V w12 = x[1] * y[12];
    const V w13 = x[1] * y[13];
    const V w14 = x[1] * y[14];
    const V w15 = x[1] * y[15];
    const V w16 = x[2] * y[16];
    const V w17 = x[2] * y[17];
    const V w18 = x[2] * y[18];
    const V w19 = x[2] * y[19];
    const V w20 = x[2] * y[20];
    const V w21 = x[2] * y[21];
    const V w22 = x[2] * y[22];
    const V w23 = x[2] * y[23];

    const V w24 = w0 + w8;
    out[0] = w24 + w16;
    const V w26 = w1 + w9;
    out[1] = w26 + w17;
    const V w28 = w2 + w10;
    out[2] = w28 + w18;
    const V w30 = w3 + w11;
    out[3] = w30 + w19;
    const V w32 = w4 + w12;
    out[4] = w32 + w20;
    const V w34 = w5 + w13;
    out[5] = w34 + w21;
    const V w36 = w6 + w14;
    out[6] = w36 + w22;
    const V w38 = w7 + w15;
    out[7] = w38 + w23;
