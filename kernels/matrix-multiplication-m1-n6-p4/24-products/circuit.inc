/* Generated from circuit C010672,
 * matrix-multiplication-24-products-m1-n6-p4.txt by tools/circuit_body.py:
 * 24 products and 20 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[0] * y[2];
    const V w3 = x[0] * y[3];
    const V w4 = x[1] * y[4];
    const V w5 = x[1] * y[5];
    const V w6 = x[1] * y[6];
    const V w7 = x[1] * y[7];
    const V w8 = x[2] * y[8];
    const V w9 = x[2] * y[9];
    const V w10 = x[2] * y[10];
    const V w11 = x[2] * y[11];
    const V w12 = x[3] * y[12];
    const V w13 = x[3] * y[13];
    const V w14 = x[3] * y[14];
    const V w15 = x[3] * y[15];
    const V w16 = x[4] * y[16];
    const V w17 = x[4] * y[17];
    const V w18 = x[4] * y[18];
    const V w19 = x[4] * y[19];
    const V w20 = x[5] * y[20];
    const V w21 = x[5] * y[21];
    const V w22 = x[5] * y[22];
    const V w23 = x[5] * y[23];

    const V w24 = w0 + w4;
    const V w25 = w24 + w8;
    const V w26 = w25 + w12;
    const V w27 = w26 + w16;
    out[0] = w27 + w20;
    const V w29 = w1 + w5;
    const V w30 = w29 + w9;
    const V w31 = w30 + w13;
    const V w32 = w31 + w17;
    out[1] = w32 + w21;
    const V w34 = w2 + w6;
    const V w35 = w34 + w10;
    const V w36 = w35 + w14;
    const V w37 = w36 + w18;
    out[2] = w37 + w22;
    const V w39 = w3 + w7;
    const V w40 = w39 + w11;
    const V w41 = w40 + w15;
    const V w42 = w41 + w19;
    out[3] = w42 + w23;
