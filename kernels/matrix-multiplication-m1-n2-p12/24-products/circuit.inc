/* Generated from circuit C010658,
 * matrix-multiplication-24-products-m1-n2-p12.txt by tools/circuit_body.py:
 * 24 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[0] * y[2];
    const V w3 = x[0] * y[3];
    const V w4 = x[0] * y[4];
    const V w5 = x[0] * y[5];
    const V w6 = x[0] * y[6];
    const V w7 = x[0] * y[7];
    const V w8 = x[0] * y[8];
    const V w9 = x[0] * y[9];
    const V w10 = x[0] * y[10];
    const V w11 = x[0] * y[11];
    const V w12 = x[1] * y[12];
    const V w13 = x[1] * y[13];
    const V w14 = x[1] * y[14];
    const V w15 = x[1] * y[15];
    const V w16 = x[1] * y[16];
    const V w17 = x[1] * y[17];
    const V w18 = x[1] * y[18];
    const V w19 = x[1] * y[19];
    const V w20 = x[1] * y[20];
    const V w21 = x[1] * y[21];
    const V w22 = x[1] * y[22];
    const V w23 = x[1] * y[23];

    out[0] = w0 + w12;
    out[1] = w1 + w13;
    out[2] = w2 + w14;
    out[3] = w3 + w15;
    out[4] = w4 + w16;
    out[5] = w5 + w17;
    out[6] = w6 + w18;
    out[7] = w7 + w19;
    out[8] = w8 + w20;
    out[9] = w9 + w21;
    out[10] = w10 + w22;
    out[11] = w11 + w23;
