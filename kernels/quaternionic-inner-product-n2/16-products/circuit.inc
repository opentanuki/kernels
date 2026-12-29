/* Generated from circuit C009708,
 * quaternionic-inner-product-16-products-n2.txt by tools/circuit_body.py: 16
 * products and 54 linear gates, of which 12 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 8 negations. Inputs x, y and output out. */
    const V w1 = -x[1];
    const V w2 = -x[2];
    const V w3 = -x[3];
    const V w4 = w2 - x[0];
    const V w5 = w2 + w1;
    const V w6 = w3 + x[0];
    const V w7 = w3 - w1;
    const V w8 = w4 + w7;
    const V w9 = OT_FMA(w8, x[0], 2);
    const V w10 = OT_FMA(w8, w1, 2);
    const V w11 = y[1] - y[0];
    const V w12 = y[2] + y[0];
    const V w13 = y[3] + y[1];
    const V w14 = y[3] - y[2];
    const V w15 = w11 + w14;
    const V w16 = OT_FMA(w15, y[0], 2);
    const V w17 = OT_FMA(-w15, y[3], 2);

    const V w18 = w3 * w13;
    const V w19 = w2 * w12;
    const V w20 = w7 * w11;
    const V w21 = w5 * w17;
    const V w22 = w6 * w16;
    const V w23 = w4 * w14;
    const V w24 = w9 * y[0];
    const V w25 = w10 * y[3];

    const V w26 = w19 + w18;
    const V w27 = w26 - w25;
    const V w28 = w26 - w24;
    const V w29 = w21 + w27;
    const V w30 = w29 - w20;
    const V w31 = OT_FMA(w30, w19, -2);
    const V w32 = w27 + w23;
    const V w33 = w22 + w23;
    const V w34 = w33 + w28;
    const V w35 = OT_FMA(w34, w18, -2);
    const V w36 = w20 - w28;
    const V w37 = -x[5];
    const V w38 = -x[6];
    const V w39 = -x[7];
    const V w40 = w38 - x[4];
    const V w41 = w38 + w37;
    const V w42 = w39 + x[4];
    const V w43 = w39 - w37;
    const V w44 = w40 + w43;
    const V w45 = OT_FMA(w44, x[4], 2);
    const V w46 = OT_FMA(w44, w37, 2);
    const V w47 = y[5] - y[4];
    const V w48 = y[6] + y[4];
    const V w49 = y[7] + y[5];
    const V w50 = y[7] - y[6];
    const V w51 = w47 + w50;
    const V w52 = OT_FMA(w51, y[4], 2);
    const V w53 = OT_FMA(-w51, y[7], 2);

    const V w54 = w39 * w49;
    const V w55 = w38 * w48;
    const V w56 = w43 * w47;
    const V w57 = w41 * w53;
    const V w58 = w42 * w52;
    const V w59 = w40 * w50;
    const V w60 = w45 * y[4];
    const V w61 = w46 * y[7];

    const V w62 = w55 + w54;
    const V w63 = w62 - w61;
    const V w64 = w62 - w60;
    const V w65 = w57 + w63;
    const V w66 = w65 - w56;
    const V w67 = OT_FMA(w66, w55, -2);
    const V w68 = w63 + w59;
    const V w69 = w58 + w59;
    const V w70 = w69 + w64;
    const V w71 = OT_FMA(w70, w54, -2);
    const V w72 = w56 - w64;
    out[0] = w36 + w72;
    out[1] = w35 + w71;
    out[2] = w32 + w68;
    out[3] = w31 + w67;
