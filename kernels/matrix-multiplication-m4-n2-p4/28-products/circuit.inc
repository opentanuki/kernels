/* Generated from circuit C011900,
 * matrix-multiplication-28-products-m4-n2-p4.txt by tools/circuit_body.py:
 * 28 products and 52 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[2] - x[3];

    const V w2 = w0 * y[6];
    const V w3 = w0 * y[7];
    const V w4 = w1 * y[6];
    const V w5 = w1 * y[7];

    const V w6 = x[4] - x[5];
    const V w7 = x[6] - x[7];

    const V w8 = w6 * y[0];
    const V w9 = w6 * y[1];
    const V w10 = w7 * y[0];
    const V w11 = w7 * y[1];

    const V w12 = y[0] + y[4];
    const V w13 = y[1] + y[5];

    const V w14 = x[5] * w12;
    const V w15 = x[5] * w13;
    const V w16 = x[7] * w12;
    const V w17 = x[7] * w13;

    const V w18 = y[2] + y[6];
    const V w19 = y[3] + y[7];

    const V w20 = x[0] * w18;
    const V w21 = x[0] * w19;
    const V w22 = x[2] * w18;
    const V w23 = x[2] * w19;

    const V w24 = x[0] + x[5];
    const V w25 = x[2] + x[7];
    const V w26 = y[6] - y[0];
    const V w27 = y[7] - y[1];

    const V w28 = w24 * w26;
    const V w29 = w24 * w27;
    const V w30 = w25 * w26;
    const V w31 = w25 * w27;

    const V w32 = x[0] + x[4];
    const V w33 = x[2] + x[6];
    const V w34 = y[0] + y[2];
    const V w35 = y[1] + y[3];

    const V w36 = w32 * w34;
    const V w37 = w32 * w35;
    const V w38 = w33 * w34;
    const V w39 = w33 * w35;

    const V w40 = x[1] + x[5];
    const V w41 = x[3] + x[7];
    const V w42 = y[4] + y[6];
    const V w43 = y[5] + y[7];

    const V w44 = w40 * w42;
    const V w45 = w40 * w43;
    const V w46 = w41 * w42;
    const V w47 = w41 * w43;

    const V w48 = w2 - w14;
    const V w49 = w3 - w15;
    const V w50 = w4 - w16;
    const V w51 = w5 - w17;
    const V w52 = w48 - w28;
    const V w53 = w49 - w29;
    const V w54 = w50 - w30;
    const V w55 = w51 - w31;
    out[0] = w52 + w44;
    out[1] = w53 + w45;
    out[4] = w54 + w46;
    out[5] = w55 + w47;
    out[2] = w20 - w2;
    out[3] = w21 - w3;
    out[6] = w22 - w4;
    out[7] = w23 - w5;
    out[8] = w8 + w14;
    out[9] = w9 + w15;
    out[12] = w10 + w16;
    out[13] = w11 + w17;
    const V w68 = w8 + w20;
    const V w69 = w9 + w21;
    const V w70 = w10 + w22;
    const V w71 = w11 + w23;
    const V w72 = w28 - w68;
    const V w73 = w29 - w69;
    const V w74 = w30 - w70;
    const V w75 = w31 - w71;
    out[10] = w72 + w36;
    out[11] = w73 + w37;
    out[14] = w74 + w38;
    out[15] = w75 + w39;
