/* Generated from circuit C012154,
 * matrix-multiplication-22-products-m2-n3-p4-2.txt by tools/circuit_body.py:
 * 22 products and 39 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];

    const V w1 = w0 * y[6];
    const V w2 = w0 * y[7];

    const V w3 = x[3] - x[4];

    const V w4 = w3 * y[0];
    const V w5 = w3 * y[1];

    const V w6 = y[0] + y[4];
    const V w7 = y[1] + y[5];

    const V w8 = x[4] * w6;
    const V w9 = x[4] * w7;

    const V w10 = y[2] + y[6];
    const V w11 = y[3] + y[7];

    const V w12 = x[0] * w10;
    const V w13 = x[0] * w11;

    const V w14 = x[0] + x[4];
    const V w15 = y[6] - y[0];
    const V w16 = y[7] - y[1];

    const V w17 = w14 * w15;
    const V w18 = w14 * w16;

    const V w19 = x[0] + x[3];
    const V w20 = y[0] + y[2];
    const V w21 = y[1] + y[3];

    const V w22 = w19 * w20;
    const V w23 = w19 * w21;

    const V w24 = x[1] + x[4];
    const V w25 = y[4] + y[6];
    const V w26 = y[5] + y[7];

    const V w27 = w24 * w25;
    const V w28 = w24 * w26;

    const V w29 = w1 - w8;
    const V w30 = w2 - w9;
    const V w31 = w29 - w17;
    const V w32 = w30 - w18;
    const V w33 = w31 + w27;
    const V w34 = w32 + w28;
    const V w35 = w12 - w1;
    const V w36 = w13 - w2;
    const V w37 = w4 + w8;
    const V w38 = w5 + w9;
    const V w39 = w4 + w12;
    const V w40 = w5 + w13;
    const V w41 = w17 - w39;
    const V w42 = w18 - w40;
    const V w43 = w41 + w22;
    const V w44 = w42 + w23;

    const V w45 = x[2] * y[8];

    out[0] = w33 + w45;

    const V w47 = x[2] * y[9];

    out[1] = w34 + w47;

    const V w49 = x[2] * y[10];

    out[2] = w35 + w49;

    const V w51 = x[2] * y[11];

    out[3] = w36 + w51;

    const V w53 = x[5] * y[8];

    out[4] = w37 + w53;

    const V w55 = x[5] * y[9];

    out[5] = w38 + w55;

    const V w57 = x[5] * y[10];

    out[6] = w43 + w57;

    const V w59 = x[5] * y[11];

    out[7] = w44 + w59;
