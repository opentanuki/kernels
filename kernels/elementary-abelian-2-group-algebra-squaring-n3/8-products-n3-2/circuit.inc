/* Generated from circuit C009977,
 * elementary-abelian-2-group-algebra-squaring-8-products-n3-2.txt by
 * tools/circuit_body.py: 8 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = x[2] + x[3];
    const V w3 = x[2] - x[3];
    const V w4 = x[4] + x[5];
    const V w5 = x[4] - x[5];
    const V w6 = x[6] + x[7];
    const V w7 = x[6] - x[7];
    const V w8 = w0 + w2;
    const V w9 = w0 - w2;
    const V w10 = w1 + w3;
    const V w11 = w1 - w3;
    const V w12 = w4 + w6;
    const V w13 = w4 - w6;
    const V w14 = w5 + w7;
    const V w15 = w5 - w7;
    const V w16 = w8 + w12;
    const V w17 = w8 - w12;
    const V w18 = w10 + w14;
    const V w19 = w10 - w14;
    const V w20 = w9 + w13;
    const V w21 = w9 - w13;
    const V w22 = w11 + w15;
    const V w23 = w11 - w15;

    const V w24 = w16 * w16;
    const V w25 = w18 * w18;
    const V w26 = w20 * w20;
    const V w27 = w22 * w22;
    const V w28 = w17 * w17;
    const V w29 = w19 * w19;
    const V w30 = w21 * w21;
    const V w31 = w23 * w23;

    const V w32 = w24 + w25;
    const V w33 = w24 - w25;
    const V w34 = w26 + w27;
    const V w35 = w26 - w27;
    const V w36 = w28 + w29;
    const V w37 = w28 - w29;
    const V w38 = w30 + w31;
    const V w39 = w30 - w31;
    const V w40 = w32 + w34;
    const V w41 = w32 - w34;
    const V w42 = w33 + w35;
    const V w43 = w33 - w35;
    const V w44 = w36 + w38;
    const V w45 = w36 - w38;
    const V w46 = w37 + w39;
    const V w47 = w37 - w39;
    const V w48 = w40 + w44;
    const V w49 = w40 - w44;
    const V w50 = w42 + w46;
    const V w51 = w42 - w46;
    const V w52 = w41 + w45;
    const V w53 = w41 - w45;
    const V w54 = w43 + w47;
    const V w55 = w43 - w47;
    out[0] = 0.125f*w48;
    out[1] = 0.125f*w50;
    out[2] = 0.125f*w52;
    out[3] = 0.125f*w54;
    out[4] = 0.125f*w49;
    out[5] = 0.125f*w51;
    out[6] = 0.125f*w53;
    out[7] = 0.125f*w55;
