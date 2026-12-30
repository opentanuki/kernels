/* Generated from circuit C011967,
 * polynomial-multiplication-18-products-m6-n6.txt by tools/circuit_body.py:
 * 18 products and 59 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];
    const V w2 = x[2] * y[2];

    const V w3 = x[0] + x[1];
    const V w4 = y[0] + y[1];

    const V w5 = w3 * w4;

    const V w6 = w0 + w1;
    const V w7 = w5 - w6;
    const V w8 = x[0] + x[2];
    const V w9 = y[0] + y[2];

    const V w10 = w8 * w9;

    const V w11 = w0 + w2;
    const V w12 = w10 - w11;
    const V w13 = w1 + w12;
    const V w14 = x[1] + x[2];
    const V w15 = y[1] + y[2];

    const V w16 = w14 * w15;

    const V w17 = w1 + w2;
    const V w18 = w16 - w17;

    const V w19 = x[3] * y[3];
    const V w20 = x[4] * y[4];
    const V w21 = x[5] * y[5];

    const V w22 = x[3] + x[4];
    const V w23 = y[3] + y[4];

    const V w24 = w22 * w23;

    const V w25 = w19 + w20;
    const V w26 = w24 - w25;
    const V w27 = x[3] + x[5];
    const V w28 = y[3] + y[5];

    const V w29 = w27 * w28;

    const V w30 = w19 + w21;
    const V w31 = w29 - w30;
    const V w32 = w20 + w31;
    const V w33 = x[4] + x[5];
    const V w34 = y[4] + y[5];

    const V w35 = w33 * w34;

    const V w36 = w20 + w21;
    const V w37 = w35 - w36;
    const V w38 = x[0] + x[3];
    const V w39 = x[1] + x[4];
    const V w40 = x[2] + x[5];
    const V w41 = y[0] + y[3];
    const V w42 = y[1] + y[4];
    const V w43 = y[2] + y[5];

    const V w44 = w38 * w41;
    const V w45 = w39 * w42;
    const V w46 = w40 * w43;

    const V w47 = w38 + w39;
    const V w48 = w41 + w42;

    const V w49 = w47 * w48;

    const V w50 = w44 + w45;
    const V w51 = w49 - w50;
    const V w52 = w38 + w40;
    const V w53 = w41 + w43;

    const V w54 = w52 * w53;

    const V w55 = w44 + w46;
    const V w56 = w54 - w55;
    const V w57 = w45 + w56;
    const V w58 = w39 + w40;
    const V w59 = w42 + w43;

    const V w60 = w58 * w59;

    const V w61 = w45 + w46;
    const V w62 = w60 - w61;
    const V w63 = w0 + w19;
    const V w64 = w7 + w26;
    const V w65 = w13 + w32;
    const V w66 = w18 + w37;
    const V w67 = w2 + w21;
    const V w68 = w44 - w63;
    const V w69 = w51 - w64;
    out[5] = w57 - w65;
    const V w71 = w62 - w66;
    const V w72 = w46 - w67;
    out[3] = w18 + w68;
    out[4] = w2 + w69;
    out[6] = w19 + w71;
    out[7] = w26 + w72;
    out[0] = w0;
    out[1] = w7;
    out[2] = w13;
    out[8] = w32;
    out[9] = w37;
    out[10] = w21;
