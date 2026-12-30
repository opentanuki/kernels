/* Generated from circuit C011014,
 * truncated-polynomial-multiplication-19-products-n7.txt by
 * tools/circuit_body.py: 19 products and 40 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = x[0] + x[1];
    const V w3 = y[0] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[2] * y[2];
    const V w8 = x[3] * y[3];

    const V w9 = x[2] + x[3];
    const V w10 = y[2] + y[3];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[2];
    const V w15 = x[1] + x[3];
    const V w16 = y[0] + y[2];
    const V w17 = y[1] + y[3];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 - w0;
    const V w26 = w24 - w6;
    const V w27 = w19 - w1;
    const V w28 = w25 - w7;
    out[3] = w26 - w13;
    const V w30 = w27 - w8;
    out[2] = w1 + w28;
    const V w32 = w30 + w7;

    const V w33 = x[4] * y[0];
    const V w34 = x[5] * y[1];

    const V w35 = x[4] + x[5];

    const V w36 = w35 * w3;

    const V w37 = w36 - w33;
    const V w38 = w37 - w34;

    const V w39 = x[6] * y[0];
    const V w40 = x[4] * y[2];

    const V w41 = w34 + w39;
    const V w42 = w41 + w40;

    const V w43 = x[0] * y[4];
    const V w44 = x[1] * y[5];

    const V w45 = y[4] + y[5];

    const V w46 = w2 * w45;

    const V w47 = w46 - w43;
    const V w48 = w47 - w44;

    const V w49 = x[2] * y[4];
    const V w50 = x[0] * y[6];

    const V w51 = w44 + w49;
    const V w52 = w51 + w50;
    const V w53 = w32 + w33;
    out[4] = w53 + w43;
    const V w55 = w13 + w38;
    out[5] = w55 + w48;
    const V w57 = w8 + w42;
    out[6] = w57 + w52;
    out[0] = w0;
    out[1] = w6;
